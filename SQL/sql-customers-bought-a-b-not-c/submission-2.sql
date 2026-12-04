-- Write your query below

Select
c.customer_id,
c.customer_name
From
customers c
join 
orders o1
on 
o1.customer_id = c.customer_id and o1.product_name = 'A'
join
orders o2
on 
o2.customer_id = c.customer_id and o2.product_name = 'B'

EXCEPT

Select
c2.customer_id,
c2.customer_name
From
customers c2
join 
orders o
on 
o.customer_id = c2.customer_id and o.product_name = 'C'
Order By
customer_name;



