# Write your MySQL query statement below
select 
    p.product_name, 
    sum(case when month(o.order_date) = 2 and year(o.order_date) = 2020 
    then o.unit else 0 end) as unit
from Products p 
left join orders o on p.product_id = o.product_id 
group by product_name
having unit >= 100
