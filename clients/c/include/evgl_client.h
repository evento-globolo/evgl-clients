#ifndef EVGL_CLIENT_H
#define EVGL_CLIENT_H
#include <stdbool.h>
typedef struct { const char *base_url; const char *bearer_token; } evgl_client;
evgl_client evgl_client_new(const char *base_url, const char *bearer_token);
bool evgl_client_health(const evgl_client *client);
#endif
