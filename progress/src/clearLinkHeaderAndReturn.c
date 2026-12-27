void clearLinkHeader(void *link);

/* Clears the link's header words and returns the same link. */
void *clearLinkHeaderAndReturn(void *link)
{
    clearLinkHeader(link);
    return link;
}
