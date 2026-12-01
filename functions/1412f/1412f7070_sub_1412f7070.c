/* sub_1412f7070 @ 0x1412f7070
 * source (likely, from 1 reporter call): crypto\rsa\rsa_sp800_56b_gen.c:436
 * contains code of (likely; no name: none is this function's alone): ossl_rsa_sp800_56b_pairwise_test (crypto\rsa\rsa_sp800_56b_gen.c:436)
 * 512 bytes, 26 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f708a __chkstk
 *   0x1412f70a2 sub_14121dc50
 *   0x1412f70ab sub_1412040e0
 *   0x1412f70bd sub_14126f2d0
 *   0x1412f70d8 sub_1412147b0
 *   0x1412f70f1 sub_141214b70
 *   0x1412f7117 ossl_rsa_fips186_4_gen_prob_primes
 *   0x1412f713b sub_1412f6d40
 *   0x1412f715f ossl_rsa_fips186_4_gen_prob_primes
 *   0x1412f7170 sub_14126f3c0
 *   0x1412f7178 sub_14126f0e0
 *   0x1412f7183 sub_14126f0e0
 *   0x1412f719c sub_141214b40
 *   0x1412f71a9 sub_141214b70
 *   0x1412f71c5 sub_14126fdd0
 *   0x1412f71e1 sub_14126fdd0
 *   0x1412f71f0 sub_141213fa0
 *   0x1412f71ff sub_1411f1920
 *   0x1412f7217 sub_1411f1a40
 *   0x1412f7228 sub_1411f1b40
 *   0x1412f7230 sub_14126efa0
 *   0x1412f723d sub_141214310
 *   0x1412f7245 sub_14126f020
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda1a8 "crypto\\rsa\\rsa_sp800_56b_gen.c"
 *   0x141fda1c8 "ossl_rsa_sp800_56b_pairwise_test"
 * interface:
 *   signature: i32@rax sub_1412f7070(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412f6d40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412f7070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_141214390_0 * */
    uint64_t f0x30_64; /* struct s_141214390_0 * */
    uint64_t f0x38_64; /* struct s_141214390_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7070_0) == 64, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f7070 sub_1412f7070 (512 bytes)
// likely: the result (heuristic)
int32_t sub_1412f7070(struct s_1412f7070_0 *a1, uint32_t a2, struct s_141213fa0_0 *a3, uint64_t a4)
{
    int64_t v1;
    struct s_14126efa0_0 *v2;
    bool v3;
    uint32_t v4;
    uint64_t v5, v8;
    struct s_141213fa0_1 *v6;
    struct s_141213fa0_0 *v7;

    __chkstk();
    v1 = a2;
    sub_14121dc50(a2);
    if (sub_1412040e0(a1->f0x8_64) == 0) {
        return 0;
    }
    v2 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0x8_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a3 != NULL;
    if (!v3) {
        a3 = (struct s_141213fa0_0 *)sub_1412147b0();
        if (a3 == NULL) {
            v4 = 0;
            sub_141214310(a3);
            sub_14126f020(v2);
            return v4;
        }
        if ((uint32_t)sub_141214b70(a3, 0x10001) == 0) {
            v4 = 0;
            sub_141214310(a3);
            sub_14126f020(v2);
            return v4;
        }
    }
    if ((uint32_t)ossl_rsa_fips186_4_gen_prob_primes(a1, 0, v1, a3, v2, a4) == 0) {
        v4 = 0;
    } else {
        for (;;) {
            v5 = sub_1412f6d40(a1, a2, a3, v2);
            if ((int32_t)v5 < 0) {
                v4 = 0;
                break;
            }
            if (((uint32_t)v5 == 0) | ((v5 >> 31) & 1)) goto continue_1412f714a;
            sub_14126f3c0(v2);
            v6 = (struct s_141213fa0_1 *)sub_14126f0e0(v2);
            v7 = (struct s_141213fa0_0 *)sub_14126f0e0(v2);
            if (v7 == NULL) {
                v4 = 0;
                sub_14126efa0(v2);
                break;
            }
            sub_141214b40(v7, 4);
            if ((uint32_t)sub_141214b70(v7, 2) != 0) {
                if ((uint32_t)sub_14126fdd0(v6, v7, a1->f0x30_64, a1->f0x28_64, v2) != 0) {
                    if ((uint32_t)sub_14126fdd0(v6, v6, a1->f0x38_64, a1->f0x28_64, v2) != 0) {
                        v8 = sub_141213fa0(v7, v6);
                        if ((uint32_t)v8 == 0) {
                            v4 = v8 + 1;
                            sub_14126efa0(v2);
                            break;
                        }
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_sp800_56b_gen.c", 436, "ossl_rsa_sp800_56b_pairwise_test");
            sub_1411f1b40(4, 177, 0) /* likely */;
            v4 = 0;
            sub_14126efa0(v2);
            break;
        continue_1412f714a:
            if ((uint32_t)ossl_rsa_fips186_4_gen_prob_primes(a1, 0, v1, a3, v2, a4) == 0) {
                v4 = 0;
                break;
            }
        }
    }
    if (v3) {
        sub_14126f020(v2);
        return v4;
    }
    sub_141214310(a3);
    sub_14126f020(v2);
    return v4;
}
