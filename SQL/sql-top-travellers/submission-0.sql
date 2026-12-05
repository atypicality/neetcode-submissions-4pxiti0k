-- Write your query below
Select
u.name,
case when sum(r.distance) is null then 0 else sum(r.distance) end as travelled_distance
from
users u 
left join
rides r
on u.id = r.user_id
Group By
u.name
Order by 
case when sum(r.distance) is null then 0 else sum(r.distance) end desc,
u.name asc;