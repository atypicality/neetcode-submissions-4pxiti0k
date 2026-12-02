-- Write your query below
select
employee_id,
case when employee_id % 2 = 1 AND name not like 'M%' then salary
else 0 END as bonus

from
employees

GROUP BY 
employee_id

ORDER BY
employee_id
