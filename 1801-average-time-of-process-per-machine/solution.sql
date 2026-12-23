# Write your MySQL query statement below
select 
    machine_id, 
    round((sum(case when activity_type = "end" then timestamp else 0 end) - sum(case when activity_type = "start" then timestamp else 0 end)) / count(case when activity_type = "start" then 1 end), 3)
    as processing_time
from Activity
group by machine_id
