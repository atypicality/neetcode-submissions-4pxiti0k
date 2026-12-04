-- Write your query below
Select 
a.student_id,
(select e.exam_id from exam_results e where e.student_id = a.student_id and e.score = max(a.score) order by e.exam_id limit(1)) as exam_id,
max(a.score) as score

From
exam_results a

Group By
a.student_id

Order By 
student_id;
