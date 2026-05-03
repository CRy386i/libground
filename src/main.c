#include <stdio.h>
#include <curl/curl.h>

#define BASE_URL "https://discord.com/api/"
#define VER "v10"


int main() {
    CURL *cu_easy = curl_easy_init(); // It may blow up in some architecture if we won't use curl_global_init().
    if (cu_easy) {
        curl_easy_setopt(cu_easy, CURLOPT_URL, BASE_URL VER);
        struct curl_slist *list;
        /* We need to set a User-agent like this "mobiground (github url)" for properly authorization. */
        list = curl_slist_append(nullptr, "");
        curl_easy_setopt(cu_easy, CURLOPT_HTTPHEADER, list);
        if (curl_easy_perform(cu_easy) != CURLE_OK) return 1;
        /* Clean up */
        curl_slist_free_all(list);
        curl_easy_cleanup(cu_easy);
    }

    return 0;
}
