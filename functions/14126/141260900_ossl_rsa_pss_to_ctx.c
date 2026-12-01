/* ossl_rsa_pss_to_ctx @ 0x141260900
 * name: ossl_rsa_pss_to_ctx (string, likely)
 * source (likely, from 5 reporter calls): crypto\rsa\rsa_ameth.c:529-582
 * name from strings (likely, unique-among): "ossl_rsa_pss_to_ctx" in crypto\rsa\rsa_ameth.c:529-549
 * also contains code of (likely, inlined): rsa_pss_verify_param (crypto\rsa\rsa_ameth.c:574-582, in 4 functions)
 * 565 bytes, 19 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260912 __chkstk
 *   0x14126093b sub_1411f2410
 *   0x141260947 sub_1411f1920
 *   0x14126095f sub_1411f1a40
 *   0x14126096f sub_1411f1b40
 *   0x141260986 sub_1412557f0
 *   0x1412609b8 sub_141255850
 *   0x1412609c8 sub_1411f1920
 *   0x1412609e0 sub_1411f1a40
 *   0x1412609f2 sub_1411f1b40
 *   0x1412609f7 sub_1411f1920
 *   0x141260a0f sub_1411f1a40
 *   0x141260a20 sub_1411f1b40
 *   0x141260a28 sub_14126e6a0
 *   0x141260a46 sub_1411f1920
 *   0x141260a5e sub_1411f1a40
 *   0x141260a87 sub_14121c4b0
 *   0x141260a9a sub_14121d450
 *   0x141260aac sub_14121d5b0
 *   0x141260ac3 sub_14121d3f0
 *   0x141260ae4 sub_141218b40
 *   0x141260af9 sub_14119d490
 *   0x141260b05 sub_14119d490
 *   0x141260b0e sub_1411f1920
 *   0x141260b26 sub_1411f1a40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 *   0x141f90c18 "ossl_rsa_pss_to_ctx"
 *   0x141f90c30 "rsa_pss_verify_param"
 * interface:
 *   signature: i32@rax ossl_rsa_pss_to_ctx(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141260900_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260900_2) == 8, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412557f0_16; /* likely: accessed elsewhere (types.h) */

struct s_14121d450_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141218b40_0; /* likely: accessed elsewhere (types.h) */

// 0x141260900 ossl_rsa_pss_to_ctx (565 bytes)
// likely: the result (heuristic)
int32_t ossl_rsa_pss_to_ctx(void *a1, uint64_t a2, struct s_141260900_2 *a3, void *a4)
{
    struct s_1411f2410_0 *v1;
    struct s_1412557f0_16 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    __chkstk();
    local_28 = 0;
    v1 = (struct s_1411f2410_0 *)a3->f0x0_64;
    local_30 = 0;
    if ((uint32_t)sub_1411f2410(v1) != 912) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 529, "ossl_rsa_pss_to_ctx");
        sub_1411f1b40(4, 155, 0) /* likely */;
        return 0xffffffff;
    }
    v2 = (struct s_1412557f0_16 *)sub_1412557f0(a3);
    *(uint32_u *)shadow_2 = 0;
    if ((uint32_t)sub_141255850(v2, &local_30, &local_28, &local_38, shadow_2) != 0) {
        if ((int32_t)local_38 > -1) {
            if (*(uint32_u *)shadow_2 == 1) {
                if (a4 == NULL) {
                    if ((int32_t)sub_141218b40(shadow_1, shadow_2) < 1) {
                        v3 = 0xffffffff;
                        sub_14126e6a0(v2);
                        return v3;
                    }
                    v4 = sub_14119d490(*(uint64_u *)shadow_2);
                    if ((uint32_t)sub_14119d490(local_30) != (uint32_t)v4) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 549, "ossl_rsa_pss_to_ctx");
                        v5 = 158;
                        sub_1411f1b40(4, v5, 0) /* likely */;
                        v3 = 0xffffffff;
                        sub_14126e6a0(v2);
                        return v3;
                    }
                } else if ((uint32_t)sub_14121c4b0(a1, &shadow_1, local_30, 0, a4) == 0) {
                    v3 = 0xffffffff;
                    sub_14126e6a0(v2);
                    return v3;
                }
                if ((int32_t)sub_14121d450(shadow_1, 6) < 1) {
                    v3 = 0xffffffff;
                    sub_14126e6a0(v2);
                    return v3;
                }
                if ((int32_t)sub_14121d5b0(shadow_1, local_38) < 1) {
                    v3 = 0xffffffff;
                    sub_14126e6a0(v2);
                    return v3;
                }
                v3 = (int32_t)sub_14121d3f0(shadow_1, local_28) > 0 ? (uint32_t)1 : 0xffffffff;
                sub_14126e6a0(v2);
                return v3;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 582, "rsa_pss_verify_param");
            v6 = 139;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 574, "rsa_pss_verify_param");
            v6 = 150;
        }
        sub_1411f1b40(4, v6, 0) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 536, "ossl_rsa_pss_to_ctx");
    v7 = 149;
    sub_1411f1b40(4, v7, 0) /* likely */;
    v3 = 0xffffffff;
    sub_14126e6a0(v2);
    return v3;
}
