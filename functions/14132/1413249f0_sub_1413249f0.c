/* sub_1413249f0 @ 0x1413249f0
 * source (likely, from 7 reporter calls): providers\implementations\signature\rsa_sig.c:165-473
 * contains code of (likely; no name: none is this function's alone): rsa_check_parameters (providers\implementations\signature\rsa_sig.c:165), rsa_signverify_init (providers\implementations\signature\rsa_sig.c:395-473)
 * 795 bytes, 35 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141324a09 __chkstk
 *   0x141324a1d sub_14028edf0
 *   0x141324a41 sub_1411f1920
 *   0x141324a59 sub_1411f1a40
 *   0x141324a72 ossl_rsa_check_key
 *   0x141324a82 sub_14121dc30
 *   0x141324a93 sub_14121d620
 *   0x141324ab2 sub_14121dc20
 *   0x141324ac6 sub_1411f1920
 *   0x141324ade sub_1411f1a40
 *   0x141324aff sub_14121df70
 *   0x141324b0a sub_1412a2e40
 *   0x141324b1a sub_1412a2e30
 *   0x141324b24 sub_1412a2e90
 *   0x141324b2e sub_1412a2ea0
 *   0x141324b37 sub_1412a2ff0
 *   0x141324b41 sub_1412a2ff0
 *   0x141324b4e sub_1411f1920
 *   0x141324b66 sub_1411f1a40
 *   0x141324b7c sub_1411f1b40
 *   0x141324ba1 sub_1411f1920
 *   0x141324bb9 sub_1411f1a40
 *   0x141324bd4 sub_1411ee140
 *   0x141324bdf sub_1411f1920
 *   0x141324bf7 sub_1411f1a40
 *   0x141324c15 sub_1411ee140
 *   0x141324c20 sub_1411f1920
 *   0x141324c38 sub_1411f1a40
 *   0x141324c59 rsa_setup_mgf1_md
 *   0x141324c70 rsa_setup_md
 *   0x141324c87 sub_1411f3b90
 *   0x141324c92 sub_1412b6d90
 *   0x141324c9f sub_1412b6a20
 *   0x141324cbe sub_1411f1920
 *   0x141324cd6 sub_1411f1a40
 *   0x141324cf4 rsa_set_ctx_params
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff39b0 "rsa_check_parameters"
 *   0x141ff3ab8 "rsa_signverify_init"
 *   0x141ff3ad0 "PSS restrictions lack hash algorithm"
 *   0x141ff3af8 "PSS restrictions lack MGF1 hash algorithm"
 *   0x141ff3b28 "hash algorithm name too long"
 *   0x141ff3b48 "MGF1 hash algorithm name too long"
 * interface:
 *   signature: i32@rax sub_1413249f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413239e0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

struct s_1413249f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_14121d620_0 * */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[68];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413249f0_0) == 184, "");

struct s_1412a2e40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1413249f0 sub_1413249f0 (795 bytes)
// likely: the result (heuristic)
int32_t sub_1413249f0(struct s_1413249f0_0 *a1, struct s_14121d620_0 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v12, v13;
    uint32_t v4;
    struct s_1412a2e40_0 *v6;
    void *v10, *v11;
    int32_t v14, v15;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        if ((uint32_t)ossl_rsa_check_key(a1->f0x0_64, a2, a4) == 0) {
            return 0;
        }
        if ((uint32_t)sub_14121dc30(a2) == 0) {
            return 0;
        }
        sub_14121d620(a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)a2;
    } else {
        a2 = (struct s_14121d620_0 *)a1->f0x10_64;
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 395, "rsa_signverify_init");
            v1 = (uint32_t)((uint64_t)a2 + 114);
            v2 = 0;
            v3 = 57;
            sub_1411f1b40(v3, v1, v2) /* likely */;
            return 0;
        }
    }
    a1->f0x18_32 = a4;
    a1->f0xb0_64 = 0xfffffffffffffffe;
    v4 = (uint32_t)sub_14121dc20(a2, 0xf000);
    if (v4 == 0) {
        a1->f0x68_32 = 1;
    } else {
        if (v4 != 4096) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 473, "rsa_signverify_init");
            v3 = 4;
            v1 = 178;
            v2 = 0;
            sub_1411f1b40(v3, v1, v2) /* likely */;
            return 0;
        }
        v5 = a1->f0x10_64;
        a1->f0x68_32 = 6;
        v6 = (struct s_1412a2e40_0 *)sub_14121df70(v5);
        if ((uint32_t)sub_1412a2e40(v6) == 0) {
            v7 = sub_1412a2e30(v6);
            v8 = sub_1412a2e90(v6);
            v9 = sub_1412a2ea0(v6);
            v10 = (void *)sub_1412a2ff0((uint32_t)v7);
            v11 = (void *)sub_1412a2ff0((uint32_t)v8);
            if (v10 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 437, "rsa_signverify_init");
                v2 = (uint64_t)"PSS restrictions lack hash algorithm";
                v1 = 122;
                v3 = 57;
                sub_1411f1b40(v3, v1, v2) /* likely */;
                return 0;
            }
            if (v11 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 442, "rsa_signverify_init");
                v2 = (uint64_t)"PSS restrictions lack MGF1 hash algorithm";
                v1 = 122;
                v3 = 57;
                sub_1411f1b40(v3, v1, v2) /* likely */;
                return 0;
            }
            if (sub_1411ee140((void *)a1 + 52, v10, 50) >= 50) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 450, "rsa_signverify_init");
                v2 = (uint64_t)"hash algorithm name too long";
                v1 = 122;
                v3 = 57;
                sub_1411f1b40(v3, v1, v2) /* likely */;
                return 0;
            }
            if (sub_1411ee140((void *)a1 + 124, v11, 50) >= 50) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 457, "rsa_signverify_init");
                v2 = (uint64_t)"MGF1 hash algorithm name too long";
                v1 = 122;
                v3 = 57;
                sub_1411f1b40(v3, v1, v2) /* likely */;
                return 0;
            }
            v12 = a1->f0x8_64;
            a1->f0xb0_32 = v9;
            if ((uint32_t)rsa_setup_mgf1_md(a1, v11, v12) == 0) {
                return 0;
            }
            if ((uint32_t)rsa_setup_md(a1, v10, a1->f0x8_64) == 0) {
                return 0;
            }
            if (a1->f0x68_32 == 6) {
                v13 = sub_1411f3b90(a1->f0x20_64);
                v14 = (uint32_t)sub_1412b6d90(a1->f0x10_64) - (uint32_t)v13;
                v15 = ((uint8_t)sub_1412b6a20(a1->f0x10_64) & 7) != 1 ? v14 : v14 - 1;
                if ((int32_t)v9 < 0 || (int32_t)v9 > v15) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 165, "rsa_check_parameters");
                    v1 = 112;
                    v2 = 0;
                    v3 = 57;
                    sub_1411f1b40(v3, v1, v2) /* likely */;
                    return 0;
                }
                a1->f0xb4_32 = v9;
            }
        }
    }
    if ((uint32_t)rsa_set_ctx_params(a1, a3) != 0) {
        return 1;
    }
    return 0;
}
