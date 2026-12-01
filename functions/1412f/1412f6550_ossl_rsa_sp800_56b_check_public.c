/* ossl_rsa_sp800_56b_check_public @ 0x1412f6550
 * name: ossl_rsa_sp800_56b_check_public (string, likely)
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_sp800_56b_check.c:303-308
 * name from strings (likely, unique): "ossl_rsa_sp800_56b_check_public" in crypto\rsa\rsa_sp800_56b_check.c:303-308
 * 447 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6558 __chkstk
 *   0x1412f6581 sub_141214820
 *   0x1412f658d sub_141214410
 *   0x1412f6596 sub_1411f1920
 *   0x1412f65ae sub_1411f1a40
 *   0x1412f65c0 sub_1411f1b40
 *   0x1412f65d7 sub_1412f63d0
 *   0x1412f65e0 sub_1411f1920
 *   0x1412f65f8 sub_1411f1a40
 *   0x1412f6615 sub_14126f2d0
 *   0x1412f661d sub_1412147b0
 *   0x1412f6637 sub_1412f2bc0
 *   0x1412f6649 sub_1412bc140
 *   0x1412f6655 sub_141214430
 *   0x1412f667c sub_1412f2bd0
 *   0x1412f66a4 sub_1411f1920
 *   0x1412f66b0 sub_1411f1920
 *   0x1412f66c8 sub_1411f1a40
 *   0x1412f66d9 sub_1411f1b40
 *   0x1412f66e1 sub_141214310
 *   0x1412f66e9 sub_14126f020
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda0f0 "ossl_rsa_sp800_56b_check_public"
 *   0x141fda110 "crypto\\rsa\\rsa_sp800_56b_check.c"
 * interface:
 *   signature: i32@rax ossl_rsa_sp800_56b_check_public(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b6e40_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412f6550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x30_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6550_0) == 56, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6550 ossl_rsa_sp800_56b_check_public (447 bytes)
// likely: the result (heuristic)
int32_t ossl_rsa_sp800_56b_check_public(struct s_1412f6550_0 *a1)
{
    struct s_1404e7ad0_0 *v1;
    int32_t v2;
    struct s_14126efa0_0 *v3;
    struct s_141214310_0 *v4;
    uint32_t v5, v8;
    struct s_1404e7ad0_0 *v6;
    uint64_t v7, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1404e7ad0_0 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x30_64 == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_141214820(v1);
    if ((uint32_t)sub_141214410(a1->f0x28_64) != 0) {
        if ((uint32_t)sub_1412f63d0(a1->f0x30_64) != 0) {
            v3 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0x8_64);
            v4 = (struct s_141214310_0 *)sub_1412147b0();
            if (v3 == NULL || v4 == NULL) {
                v5 = 0;
            } else {
                v6 = (struct s_1404e7ad0_0 *)sub_1412f2bc0();
                if ((uint32_t)sub_1412bc140(v4, a1->f0x28_64, v6, v3) == 0) {
                    sub_1411f1920();
                    v7 = 323;
                } else if ((uint32_t)sub_141214430(v4) == 0) {
                    sub_1411f1920();
                    v7 = 323;
                } else {
                    if ((uint32_t)sub_1412f2bd0(a1->f0x28_64, 0, v3, 0, 1, &shadow_0) == 1) {
                        v8 = shadow_0;
                        if (v8 == 2 || (v2 <= 511 && v8 == 1)) {
                            v5 = 1;
                            goto L_b19;
                        }
                    }
                    sub_1411f1920();
                    v7 = 335;
                }
                sub_1411f1a40("crypto\\rsa\\rsa_sp800_56b_check.c", v7, "ossl_rsa_sp800_56b_check_public");
                sub_1411f1b40(4, 174, 0) /* likely */;
                v5 = 0;
            }
        L_b19:
            sub_141214310(v4);
            sub_14126f020(v3);
            return v5;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sp800_56b_check.c", 308, "ossl_rsa_sp800_56b_check_public");
        v9 = 178;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sp800_56b_check.c", 303, "ossl_rsa_sp800_56b_check_public");
        v9 = 174;
    }
    sub_1411f1b40(4, v9, 0) /* likely */;
    return 0;
}
