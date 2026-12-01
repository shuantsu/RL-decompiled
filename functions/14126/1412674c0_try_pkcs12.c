/* try_pkcs12 @ 0x1412674c0
 * name: try_pkcs12 (string, likely)
 * source (likely, from 2 reporter calls): crypto\store\store_result.c:554-564
 * name from strings (likely, unique): "try_pkcs12" in crypto\store\store_result.c:554-564
 * 905 bytes, 30 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412674d5 __chkstk
 *   0x14126751d sub_1412bbaf0
 *   0x141267561 PKCS12_verify_mac
 *   0x141267576 PKCS12_verify_mac
 *   0x1412675e9 ossl_pw_get_passphrase
 *   0x1412675f2 sub_1411f1920
 *   0x14126760a sub_1411f1a40
 *   0x141267619 sub_1411f1b40
 *   0x14126763d PKCS12_verify_mac
 *   0x141267646 sub_1411f1920
 *   0x14126765e sub_1411f1a40
 *   0x141267682 sub_1411f1b40
 *   0x1412676a6 PKCS12_parse
 *   0x1412676ca sub_1411ec470
 *   0x1412676e5 sub_141212dc0
 *   0x141267701 sub_1411ec620
 *   0x141267718 sub_141212bc0
 *   0x141267730 sub_1411ec620
 *   0x14126774b sub_1411ec540
 *   0x14126775b sub_1411ec790
 *   0x141267763 sub_141212bc0
 *   0x141267775 sub_1411ec6f0
 *   0x141267785 sub_1411ec620
 *   0x141267796 sub_1411fa4c0
 *   0x1412677a0 sub_1411e7f20
 *   0x1412677b1 sub_1411ec580
 *   0x1412677b9 sub_141212ad0
 *   0x1412677c1 sub_141212ad0
 *   0x1412677c9 sub_141212ad0
 *   0x1412677e5 sub_1411ec580
 *   0x1412677ff sub_14000b700
 *   0x141267807 sub_1412bbad0
 *   0x141267818 sub_1411ec6f0
 *   0x141267835 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f7b380 "info"
 *   0x141f91300 "crypto\\store\\store_result.c"
 *   0x141f91338 "try_pkcs12"
 *   0x141f91348 "empty password"
 *   0x141f91358 "maybe wrong password"
 *   0x14239e060 "PKCS12 import pass phrase"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr|arg
 * interface:
 *   signature: i32@rax try_pkcs12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412674c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412674c0_0) == 44, "");

struct s_1412674c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412674c0_2) == 72, "");

struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_141212ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412674c0 try_pkcs12 (905 bytes)
// likely: the result (heuristic)
int32_t try_pkcs12(struct s_1412674c0_0 *a1, void *a2, struct s_1412674c0_2 *a3)
{
    uint32_t v1, v3;
    struct class_141c070c0 *v2;
    uint64_t v4, v9, v10;
    struct s_1411ec580_0 *v5, *v11;
    struct s_141212ad0_0 *v6;
    struct s_141212ad0_0 *v7;
    struct s_141212ad0_0 *v8;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint8_t local_4c0[8];
    uint64_t local_4b8;
    uint64_t local_4a8;
    uint32_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint32_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[80];
    uint8_t local_408[960];

    __chkstk();
    v1 = a1->f0x0_32;
    local_4b8 = (uint64_t)a2;
    if (v1 != 0) {
        return 1;
    }
    v2 = (struct class_141c070c0 *)sub_1412bbaf0(0, (void *)a1 + 32, a1->f0x28_32);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        a1->f0x0_32 = 0xffffffff;
        local_4d0 = 0;
        local_4c8 = 0;
        local_4d8 = 0;
        if ((uint32_t)PKCS12_verify_mac(v2, &g_141d8c2b8, 0) != 0) {
            v4 = (uint64_t)&g_141d8c2b8;
        } else if ((uint32_t)PKCS12_verify_mac(v2, 0, 0) != 0) {
            v4 = (uint64_t)&g_141d8c2b8;
        } else {
            local_4a0 = 4;
            local_4a8 = (uint64_t)"info";
            local_490 = 25;
            local_498 = (uint64_t)&g_14239e060;
            local_488 = 0xffffffffffffffff;
            local_480 = 0;
            local_478 = 0;
            local_470 = 0;
            local_468 = 0;
            local_460 = 0;
            if ((uint32_t)ossl_pw_get_passphrase(local_458, 1024, local_4c0, &local_4a8, 0, (void *)a3 + 72) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\store\\store_result.c", 554, "try_pkcs12");
                sub_1411f1b40(44, 114, 0) /* likely */;
                v3 = 0;
                goto L_b25;
            }
            *(uint8_t *)(local_408 + *(uint64_u *)local_4c0 - 80) = 0;
            if ((uint32_t)PKCS12_verify_mac(v2, local_458, *(uint32_u *)local_4c0) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\store\\store_result.c", 564, "try_pkcs12");
                sub_1411f1b40(44, 113, *(uint64_u *)local_4c0 == 0 ? (uint64_t)"empty password" : (uint64_t)"maybe wrong password") /* likely */;
                v3 = 0;
                goto L_b25;
            }
            v4 = (uint64_t)local_458;
        }
        if ((uint32_t)PKCS12_parse(v2, v4, &local_4d0, &local_4c8, &local_4d8) == 0) {
            v3 = 0;
        } else {
            v5 = (struct s_1411ec580_0 *)sub_1411ec470();
            if (v5 == NULL) {
                v6 = NULL;
                v7 = NULL;
                v8 = NULL;
                v3 = 1;
            } else {
                v9 = local_4d0;
                if (v9 != 0) {
                    v6 = (struct s_141212ad0_0 *)sub_141212dc0(v9);
                    if (v6 == NULL) {
                        v8 = NULL;
                        v7 = NULL;
                        v3 = 0;
                        goto L_b22;
                    }
                    local_4d0 = 0;
                    if ((uint32_t)sub_1411ec620(v5, v6) == 0) {
                        v8 = NULL;
                        v7 = NULL;
                        v3 = 0;
                        goto L_b22;
                    }
                }
                v10 = local_4c8;
                if (v10 != 0) {
                    v7 = (struct s_141212ad0_0 *)sub_141212bc0(v10);
                    if (v7 != NULL) {
                        local_4c8 = 0;
                        if ((uint32_t)sub_1411ec620(v5, v7) != 0) goto L_b17;
                    }
                    v6 = NULL;
                    v8 = NULL;
                    v3 = 0;
                    goto L_b22;
                }
                for (;;) {
                L_b17:
                    if ((int32_t)sub_1411ec540(local_4d8) < 1) {
                        v6 = NULL;
                        v7 = NULL;
                        v8 = NULL;
                        v3 = 1;
                        break;
                    }
                    v8 = (struct s_141212ad0_0 *)sub_141212bc0(sub_1411ec790(local_4d8, 0));
                    if (v8 == NULL) {
                        v6 = NULL;
                        v7 = NULL;
                        v3 = 0;
                        break;
                    }
                    if (sub_1411ec6f0(local_4d8) == 0) {
                        v6 = NULL;
                        v7 = NULL;
                        v3 = 0;
                        break;
                    }
                    if ((uint32_t)sub_1411ec620(v5, v8) == 0) {
                        v6 = NULL;
                        v7 = NULL;
                        v3 = 0;
                        break;
                    }
                }
            }
        L_b22:
            sub_1411fa4c0(local_4d0);
            sub_1411e7f20(local_4c8);
            sub_1411ec580(local_4d8, sub_1411e7f20);
            sub_141212ad0(v6);
            sub_141212ad0(v7);
            sub_141212ad0(v8);
            if (v3 != 0) {
                a2 = (void *)local_4b8;
                a3->f0x40_64 = (uint64_t)v5;
            } else {
                sub_1411ec580(v5, sub_141212ad0);
                v11 = NULL;
                a2 = (void *)local_4b8;
                a3->f0x40_64 = (uint64_t)v11;
            }
        }
    L_b25:
        sub_14000b700(local_458, 1025);
        sub_1412bbad0(v2);
    }
    *(uint64_u *)a2 = sub_1411ec6f0(a3->f0x40_64);
    return v3;
}
