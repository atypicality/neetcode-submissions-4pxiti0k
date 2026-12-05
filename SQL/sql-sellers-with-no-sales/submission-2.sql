-- Write your query below
Select 
s.seller_name
from 
seller s
where
s.seller_id not in 
(Select
s2.seller_id
from
seller s2
join
orders o
on
s2.seller_id = o.seller_id and o.sale_date < '2021-01-01' and o.sale_date >= '2020-01-01')
order by 
s.seller_name asc;