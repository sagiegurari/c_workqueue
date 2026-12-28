#include "test.h"
#include "workqueue.h"
#include <stdlib.h>


void test_impl(void)
{
  struct WorkQueue *queue = workqueue_new_with_options(15, NULL);

  assert_true(queue != NULL);
  assert_size_equal(workqueue_get_queue_size(queue), 15);

  workqueue_release(queue);
}


int main(void)
{
  test_run(test_impl);
}

