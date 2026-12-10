-- Write your query below

Select
e.left_operand,
e.operator,
e.right_operand,
CASE
    When v.value > v2.value and e.operator = '>' then TRUE
    When v.value < v2.value and e.operator = '<' then TRUE
    When v.value = v2.value and e.operator = '=' then TRUE
    Else False
End as value
From
expressions e
left join
variables v
on e.left_operand = v.name
left join
variables v2
on e.right_operand = v2.name
