# Write your MySQL query statement below
select d.name as Department ,e.name as Employee,e.salary as salary
 from Department as d  join Employee as e 
 on e.departmentId=d.id
 join(
    select e.departmentId,max(e.salary) as m_salary from Employee as e group by e.departmentId 
 ) m
  on e.departmentId=m.departmentId and e.salary=m.m_salary;