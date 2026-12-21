# C++ progress

## Where to pick up

- **Background** — The learner has studied through loops; functions and later topics are new.
- **Current topic** — Decisions and loops: process several ticket orders.
- **Status** — Practicing. The learner explained the discount threshold; check independent loop use and zero orders before introducing functions.

## Practice notes

- **2026-12-21:** [Ticket total](../exercises/values/01-ticket-total.cpp): the learner wrote a multiplication and printed its result. It compiled without diagnostics and produced 2625 for three tickets; reviewer checks using temporary copies produced 875 for one and 0 for zero. The learner's prediction and assistance on the exercise are unknown. In discussion, the learner correctly traced a loop and its zero-start variation after an explanation of brace initialization. Revisit why the total is in cents and the boundary cases before moving toward functions.
- **Follow-up:** After an explanation of cents as the chosen unit, the learner predicted 5250 for a doubled ticket price and 800 cents for four tickets at 200 cents each. An independent explanation of units remains to be checked. Next, explain a discount decision and ask for a prediction before assigning a short exercise.
- **Decision introduction:** After seeing an `if` example, the learner correctly predicted that counts of 5 and 0 do and do not trigger the discount, respectively, and noticed the total was fixed in the example. Practice applying the condition independently in [ticket discount](../exercises/decisions/01-ticket-discount.cpp); check the threshold and zero cases afterward.
- **Discount review:** The learner implemented the discount after a closely related example. It compiled without diagnostics; reviewer checks with counts 3, 4, 5 and 0 produced 3000, 3500, 4500 and 0 cents. The learner's predictions and explanation of these cases remain to be checked, as does independent transfer without the example.
- **Threshold follow-up:** The learner correctly explained why 4 receives the discount and 3 does not, predicted totals of 3500 and 3000, and explained that `> 4` excludes 4. They requested moderately challenging loop practice; [ticket orders](../exercises/loops/01-ticket-orders.cpp) combines loops, decisions and totals. Independent transfer and the zero-orders boundary remain to be checked.
- **Order loop review:** After the task was clarified with examples, the learner wrote a loop that reads three orders and calculates each discounted total correctly. It compiled without diagnostics and gave 3000, 3500 and 4500 for inputs 3, 4 and 5. The daily total and discount count are not yet implemented; a zero-order temporary variation printed nothing. Prompt the learner to keep summary values across iterations and print them afterward.
- **Summary attempt:** Following a hint to initialize two summary variables outside the loop, the learner accumulated the total and counted discounts. The code compiled without diagnostics, but printed the running total before adding the current order and printed both summaries inside the loop. For 3, 4 and 5 it last displayed 6500 and 2; zero orders displayed no summary. Learner should fix placement and check the final and zero-order summaries.
