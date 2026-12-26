CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
     DECLARE offset_value INT;
     SET offset_value = N - 1;
  RETURN (
        select distinct salary from Employee 
        order by salary desc
        limit offset_value,1

  );
END