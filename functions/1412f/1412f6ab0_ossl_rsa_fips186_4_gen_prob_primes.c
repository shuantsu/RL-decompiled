/* ossl_rsa_fips186_4_gen_prob_primes @ 0x1412f6ab0
 * name: ossl_rsa_fips186_4_gen_prob_primes (string, likely)
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_sp800_56b_gen.c:97
 * name from strings (likely, unique): "ossl_rsa_fips186_4_gen_prob_primes" in crypto\rsa\rsa_sp800_56b_gen.c:97
 * 654 bytes, 27 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6abb __chkstk
 *   0x1412f6ad7 sub_1411f1920
 *   0x1412f6aed sub_1411f1a40
 *   0x1412f6afb sub_1411f1b40
 *   0x1412f6b0f sub_1412f63d0
 *   0x1412f6b18 sub_1411f1920
 *   0x1412f6b30 sub_1411f1a40
 *   0x1412f6b41 sub_1411f1b40
 *   0x1412f6b7a sub_14126f3c0
 *   0x1412f6b82 sub_14126f0e0
 *   0x1412f6b8d sub_14126f0e0
 *   0x1412f6b98 sub_14126f0e0
 *   0x1412f6bc3 sub_141214b40
 *   0x1412f6bd0 sub_141214b40
 *   0x1412f6bdb sub_1412149f0
 *   0x1412f6bea sub_1412149f0
 *   0x1412f6c0f sub_141214b40
 *   0x1412f6c1d sub_141214b40
 *   0x1412f6c59 sub_14133d380
 *   0x1412f6ca7 sub_14133d380
 *   0x1412f6cbc sub_1412f6340
 *   0x1412f6cd5 sub_1412f6340
 *   0x1412f6cf3 sub_141213e70
 *   0x1412f6d08 sub_141213e70
 *   0x1412f6d10 sub_141213e70
 *   0x1412f6d18 sub_14126efa0
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda180 "ossl_rsa_fips186_4_gen_prob_primes"
 *   0x141fda1a8 "crypto\\rsa\\rsa_sp800_56b_gen.c"
 * interface:
 *   signature: i32@rax ossl_rsa_fips186_4_gen_prob_primes(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f6ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x48_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x50[136];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6ab0_0) == 220, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213e70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6ab0 ossl_rsa_fips186_4_gen_prob_primes (654 bytes)
// likely: the result (heuristic)
int32_t ossl_rsa_fips186_4_gen_prob_primes(struct s_1412f6ab0_0 *a1, uint64_t a2, int32_t a3, struct s_141213fa0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_14126efa0_0 *v2;
    int64_t v3;
    struct s_1404e7ad0_0 *v4;
    struct s_141213e70_0 *v5;
    struct s_141213e70_0 *v6;
    uint32_t v7;
    struct s_1404e7ad0_0 *v8;
    int32_t v9, v10;

    v1 = a6;
    v2 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    v3 = (uint32_t)a3;
    if (a3 <= 2047) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sp800_56b_gen.c", 92, "ossl_rsa_fips186_4_gen_prob_primes");
        sub_1411f1b40(4, 120, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_1412f63d0(a4) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_sp800_56b_gen.c", 97, "ossl_rsa_fips186_4_gen_prob_primes");
        sub_1411f1b40(4, 178, 0) /* likely */;
        return 0;
    }
    sub_14126f3c0(v2);
    v4 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v2);
    v5 = (struct s_141213e70_0 *)sub_14126f0e0(v2);
    v6 = (struct s_141213e70_0 *)sub_14126f0e0(v2);
    if (v4 == NULL) {
        v7 = 0;
    } else {
        if (v5 == NULL) {
            v7 = 0;
            goto L_b23;
        }
        if (v6 == NULL) {
            v7 = 0;
        } else {
            sub_141214b40(v5, 4);
            sub_141214b40(v6, 4);
            if (a1->f0x40_64 == 0) {
                a1->f0x40_64 = sub_1412149f0();
            }
            if (a1->f0x48_64 == 0) {
                a1->f0x48_64 = sub_1412149f0();
            }
            v8 = (struct s_1404e7ad0_0 *)a1->f0x40_64;
            if (v8 == NULL || a1->f0x48_64 == 0) {
                v7 = 0;
            } else {
                sub_141214b40(v8, 4);
                sub_141214b40(a1->f0x48_64, 4);
                if ((uint32_t)sub_14133d380(a1->f0x40_64, v5, 0, 0, 0, 0, 0, a3, a4, v2, v1) == 0) {
                    v7 = 0;
                } else {
                    for (;;) {
                        if ((uint32_t)sub_14133d380(a1->f0x48_64, v6, 0, 0, 0, 0, 0, a3, a4, v2, v1) == 0) {
                            v7 = 0;
                            break;
                        }
                        v9 = (uint32_t)sub_1412f6340(v4, v5, v6, (uint32_t)a3);
                        if (v9 < 0) {
                            v7 = 0;
                            break;
                        }
                        if (v9 == 0) continue;
                        v10 = (uint32_t)sub_1412f6340(v4, a1->f0x40_64, a1->f0x48_64, (uint32_t)a3);
                        if (v10 < 0) {
                            v7 = 0;
                            break;
                        }
                        if (v10 != 0) {
                            a1->f0xd8_32 = a1->f0xd8_32 + 1;
                            v7 = 1;
                            break;
                        }
                    }
                }
            }
        }
    }
    if (v5 != NULL) {
        sub_141213e70(v5);
    }
L_b23:
    if (v6 != NULL) {
        sub_141213e70(v6);
    }
    sub_141213e70(v4);
    sub_14126efa0(v2);
    return v7;
}
