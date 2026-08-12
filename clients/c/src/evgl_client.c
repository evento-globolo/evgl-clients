#include "evgl_client.h"
evgl_client evgl_client_new(const char *base_url, const char *bearer_token) {
  evgl_client value = {base_url, bearer_token}; return value;
}
bool evgl_client_health(const evgl_client *client) { return client != 0 && client->base_url != 0; }
