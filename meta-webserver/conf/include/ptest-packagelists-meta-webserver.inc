#
# Lists of the ptest packages in meta-webserver, sorted into two sets by
# the time they take
# Please keep these sorted in alphabetical order
#
# A first pass at getting all meta-oe recipes which inherit ptest
# meta_webserver_ptest_recipes=$(bitbake-layers show-recipes --recipes-only --layer webserver --inherits ptest --bare | tr '\n' ' ' | pcregrep -o1 '^NOTE:.+===(.+)$')
#
# ptests which take less than ~30s each
PTESTS_FAST_META_WEBSERVER = "\
    caddy \
"

PTESTS_SLOW_META_WEBSERVER = "\
"

PTESTS_PROBLEMS_META_WEBSERVER = "\
"
