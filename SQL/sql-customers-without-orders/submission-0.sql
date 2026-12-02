-- Write your query below
Select
c.name
From 
customers c
Where
c.id not in (Select customer_id from orders);