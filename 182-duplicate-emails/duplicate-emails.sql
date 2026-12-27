# Write your MySQL query statement below
select email As Email from Person
Group by email
having count(email)>1;