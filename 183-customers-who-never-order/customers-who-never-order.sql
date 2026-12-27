# Write your MySQL query statement below
select name as Customers 
from Customers 
where id Not In (
    select customerId from Orders 
);
