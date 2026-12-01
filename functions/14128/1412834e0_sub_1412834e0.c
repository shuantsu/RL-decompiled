/* sub_1412834e0 @ 0x1412834e0
 * source (likely, from 4 reporter calls): crypto\evp\evp_pkey.c:41-55
 * contains code of (likely; no name: none is this function's alone): evp_pkcs82pkey_legacy (crypto\evp\evp_pkey.c:41-55, in 2 functions)
 * 436 bytes, 18 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412834e9 __chkstk
 *   0x14128351e sub_1412830e0
 *   0x141283536 EVP_PKEY_new
 *   0x141283543 sub_1411f1920
 *   0x141283559 sub_1411f1a40
 *   0x141283569 sub_1411f1b40
 *   0x141283578 sub_1411f2410
 *   0x141283582 sub_1411fb800
 *   0x141283598 sub_1412373c0
 *   0x14128359d sub_1411f1920
 *   0x1412835b5 sub_1411f1a40
 *   0x1412835ce sub_1411f1b40
 *   0x1412835f4 (indirect)
 *   0x14128360f (indirect)
 *   0x141283615 sub_1411f1920
 *   0x14128362d sub_1411f1a40
 *   0x141283639 sub_1411f1920
 *   0x141283651 sub_1411f1a40
 *   0x141283662 sub_1411f1b40
 *   0x14128366a sub_1411fa4c0
 *   0x141283684 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8ab30 "TYPE=%s"
 *   0x141f9d978 "evp_pkcs82pkey_legacy"
 *   0x141f9d990 "crypto\\evp\\evp_pkey.c"
 * interface:
 *   signature: i64@rax sub_1412834e0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412834e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412834e0_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412834e0 sub_1412834e0 (436 bytes)
// likely: the result; parameter a2, a3 (heuristic)
void *sub_1412834e0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1412834e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3;
    uint64_t local_88;
    uint8_t local_78[80];

    __chkstk();
    if ((uint32_t)sub_1412830e0(&local_88, 0, 0, 0, a1) != 0) {
        v1 = (struct s_1412834e0_32 *)EVP_PKEY_new();
        if (v1 != NULL) {
            v2 = sub_1411fb800(v1, (uint32_t)sub_1411f2410(local_88));
            if ((uint32_t)v2 != 0) {
                v3 = (void *)v1->f0x8_64;
                v4 = *(uint64_u *)(v3 + 312);
                if (v4 == 0) {
                    v5 = *(uint64_u *)(v3 + 64);
                    if (v5 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\evp_pkey.c", 55, "evp_pkcs82pkey_legacy");
                        v6 = 144;
                    } else {
                        if ((uint32_t)((fn_t)v5)(v1, a1) /* likely */ != 0) {
                            return (void *)v1;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\evp_pkey.c", 51, "evp_pkcs82pkey_legacy");
                        v6 = 145;
                    }
                    sub_1411f1b40(6, v6, 0) /* likely */;
                    sub_1411fa4c0(v1);
                    return NULL;
                }
                if ((uint32_t)((fn_t)v4)(v1, a1, a2, a3) /* likely */ == 0) {
                    sub_1411fa4c0(v1);
                    return NULL;
                }
                return (void *)v1;
            }
            sub_1412373c0(local_78, (uint32_t)(v2 + 80), local_88);
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_pkey.c", 41, "evp_pkcs82pkey_legacy");
            sub_1411f1b40(6, 118, "TYPE=%s", local_78) /* likely */;
            sub_1411fa4c0(v1);
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_pkey.c", (uint32_t)((uint64_t)v1 + 35), "evp_pkcs82pkey_legacy");
            sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 0xc0100, 0) /* likely */;
        }
        return NULL;
    }
    return NULL;
}
