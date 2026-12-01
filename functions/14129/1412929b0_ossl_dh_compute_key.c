/* ossl_dh_compute_key @ 0x1412929b0
 * name: ossl_dh_compute_key (string, likely)
 * source (likely, from 5 reporter calls): crypto\dh\dh_key.c:53-91
 * name from strings (likely, unique): "ossl_dh_compute_key" in crypto\dh\dh_key.c:53-91
 * 652 bytes, 23 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412929c8 __chkstk
 *   0x1412929e8 sub_141214820
 *   0x1412929f4 sub_1411f1920
 *   0x141292a0a sub_1411f1a40
 *   0x141292a18 sub_1411f1b40
 *   0x141292a26 sub_141214820
 *   0x141292a32 sub_1411f1920
 *   0x141292a4a sub_1411f1a40
 *   0x141292a59 sub_1411f1b40
 *   0x141292a6c sub_14126f2d0
 *   0x141292a85 sub_14126f3c0
 *   0x141292a8d sub_14126f0e0
 *   0x141292a98 sub_14126f0e0
 *   0x141292aaf sub_1411f1920
 *   0x141292ac7 sub_1411f1a40
 *   0x141292af1 sub_141267c70
 *   0x141292b02 sub_141214b40
 *   0x141292b37 (indirect)
 *   0x141292b3f sub_1411f1920
 *   0x141292b57 sub_1411f1a40
 *   0x141292b6d sub_1412141c0
 *   0x141292b7f sub_141247990
 *   0x141292b88 sub_141214c60
 *   0x141292b93 sub_141213fa0
 *   0x141292ba2 sub_141213fa0
 *   0x141292baf sub_141214820
 *   0x141292bc9 sub_141213e10
 *   0x141292bd3 sub_1411f1920
 *   0x141292beb sub_1411f1a40
 *   0x141292bfc sub_1411f1b40
 *   0x141292c09 sub_141213e70
 *   0x141292c11 sub_14126efa0
 *   0x141292c19 sub_14126f020
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa9ea0 "ossl_dh_compute_key"
 *   0x141fa9eb8 "crypto\\dh\\dh_key.c"
 * interface:
 *   signature: i32@rax ossl_dh_compute_key(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412929b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_141214b40_0 * */
    uint8_t f0x78_8;
    uint8_t _pad_0x79[47];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412929b0_2) == 192, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412929b0 ossl_dh_compute_key (652 bytes)
// likely: the result (heuristic)
int32_t ossl_dh_compute_key(void *a1, uint64_t a2, struct s_1412929b0_2 *a3)
{
    struct s_14126efa0_0 *v1;
    struct s_141213e70_0 *v2;
    uint32_t v3;
    struct s_141213fa0_1 *v4;
    uint64_t v5, v7;
    int32_t v6;

    __chkstk();
    if ((int32_t)sub_141214820(a3->f0x8_64) < 10001) {
        if ((int32_t)sub_141214820(a3->f0x8_64) <= 511) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dh\\dh_key.c", 53, "ossl_dh_compute_key");
            sub_1411f1b40(5, 126, 0) /* likely */;
            return 0;
        }
        v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a3->f0xa8_64);
        if (v1 == NULL) {
            v2 = NULL;
            v3 = 0xffffffff;
        } else {
            sub_14126f3c0(v1);
            v4 = (struct s_141213fa0_1 *)sub_14126f0e0(v1);
            v2 = (struct s_141213e70_0 *)sub_14126f0e0(v1);
            if (v2 == NULL) {
                v3 = 0xffffffff;
            } else {
                if (a3->f0x70_64 != 0) {
                    if ((a3->f0x78_8 & 1) == 0) {
                        v5 = 0;
                    } else {
                        v5 = sub_141267c70((void *)a3 + 128, a3->f0xb8_64, a3->f0x8_64, v1);
                        sub_141214b40(a3->f0x70_64, 4);
                        if (v5 == 0) {
                            v3 = 0xffffffff;
                            goto L_b19;
                        }
                    }
                    if ((uint32_t)VCALL(&a3->f0xb0_64, 3)(a3, v2, a2, a3->f0x70_64, a3->f0x8_64, v1, v5) /* likely */ != 0) {
                        if (sub_1412141c0(v4, a3->f0x8_64) != 0) {
                            if ((uint32_t)sub_141247990(v4, 1) != 0) {
                                if ((int32_t)sub_141213fa0(v2, sub_141214c60()) >= 1) {
                                    if ((uint32_t)sub_141213fa0(v2, v4) != 0) {
                                        v6 = (int32_t)((uint32_t)sub_141214820(a3->f0x8_64) + 7) / 8;
                                        v3 = (uint32_t)sub_141213e10(v2, a1, (uint32_t)v6);
                                        goto L_b19;
                                    }
                                }
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\dh\\dh_key.c", 91, "ossl_dh_compute_key");
                        v7 = 128;
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\dh\\dh_key.c", 82, "ossl_dh_compute_key");
                        v7 = 0x80003;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\dh\\dh_key.c", 67, "ossl_dh_compute_key");
                    v7 = 100;
                }
                sub_1411f1b40(5, v7, 0) /* likely */;
                v3 = 0xffffffff;
            }
        L_b19:;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_key.c", 48, "ossl_dh_compute_key");
        sub_1411f1b40(5, 103, 0) /* likely */;
        v2 = NULL;
        v1 = NULL;
        v3 = 0xffffffff;
    }
    sub_141213e70(v2);
    sub_14126efa0(v1);
    sub_14126f020(v1);
    return v3;
}
