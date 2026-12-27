# Write your MySQL query statement below
select e.name AS Employee from Employee e
where e.salary > (
    select salary from Employee
    where id=e.managerId
);