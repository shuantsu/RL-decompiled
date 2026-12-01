/* sub_1412a8400 @ 0x1412a8400
 * source (likely, from 4 reporter calls): crypto\dsa\dsa_sign.c:48-206
 * contains code of (likely; no name: none is this function's alone): DSA_SIG_new (crypto\dsa\dsa_sign.c, in 2 functions)
 * 381 bytes, 15 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8418 __chkstk
 *   0x1412a844b sub_1411e1a00
 *   0x1412a8458 sub_1411f1920
 *   0x1412a846e sub_1411f1a40
 *   0x1412a847e sub_1411f1b40
 *   0x1412a849c sub_1412147b0
 *   0x1412a84aa sub_1412147b0
 *   0x1412a84d1 sub_1412c9d70
 *   0x1412a84e3 sub_14127c1d0
 *   0x1412a8502 memcmp (import)
 *   0x1412a851c sub_1412f3910
 *   0x1412a8537 sub_1411e1820
 *   0x1412a853f sub_141213f20
 *   0x1412a8548 sub_141213f20
 *   0x1412a855d sub_1411e1720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba9f0 "crypto\\dsa\\dsa_sign.c"
 *   0x141fbaa08 "DSA_SIG_new"
 * interface:
 *   signature: i32@rax sub_1412a8400(i64 a0@rcx (unused), i8 a1@rdx, i8 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a8400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213be0_2 * */
    uint64_t f0x8_64; /* struct s_141213be0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8400_32) == 16, "");

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412f3910_3; /* likely: accessed elsewhere (types.h) */

// 0x1412a8400 sub_1412a8400 (381 bytes)
// likely: the result (heuristic)
int32_t sub_1412a8400(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1412a8400_32 *v1;
    uint64_t v2, v7;
    void *v3;
    uint32_t v4, v8;
    struct s_141213be0_2 *v5;
    struct s_141213be0_2 *v6;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_38 = a4;
    shadow_3 = 0;
    v1 = (struct s_1412a8400_32 *)sub_1411e1a00(16);
    if (v1 != NULL) {
        if ((int32_t)a5 < 0) {
            v2 = 0xffffffff;
            v3 = NULL;
            v4 = 0xffffffff;
        } else {
            if (v1->f0x0_64 == 0) {
                v1->f0x0_64 = sub_1412147b0();
            }
            if (v1->f0x8_64 == 0) {
                v1->f0x8_64 = sub_1412147b0();
            }
            v5 = (struct s_141213be0_2 *)v1->f0x0_64;
            if (v5 == NULL) {
                v2 = 0xffffffff;
                v3 = NULL;
                v4 = 0xffffffff;
            } else {
                v6 = (struct s_141213be0_2 *)v1->f0x8_64;
                if (v6 == NULL) {
                    v2 = 0xffffffff;
                    v3 = NULL;
                    v4 = 0xffffffff;
                } else if (sub_1412c9d70(v5, v6, &local_38, (int64_t)(int32_t)a5) == 0) {
                    v2 = 0xffffffff;
                    v3 = NULL;
                    v4 = 0xffffffff;
                } else {
                    v7 = sub_14127c1d0(v1, &shadow_3);
                    v3 = (void *)shadow_3;
                    v2 = (int32_t)v7;
                    if ((uint32_t)v7 != a5) {
                        v4 = 0xffffffff;
                    } else if ((uint32_t)memcmp(a4, v3, v2) /* likely */ != 0) {
                        v4 = 0xffffffff;
                    } else {
                        v4 = (uint32_t)sub_1412f3910(a2, (uint32_t)a3, v1, a6);
                    }
                }
            }
        }
        sub_1411e1820(v3, (int64_t)(int32_t)v2, "crypto\\dsa\\dsa_sign.c", 206) /* likely */;
        sub_141213f20(v1->f0x0_64);
        sub_141213f20(v1->f0x8_64);
        sub_1411e1720();
        v8 = v4;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dsa\\dsa_sign.c", 38, "DSA_SIG_new");
        sub_1411f1b40(10, 0xc0100, 0) /* likely */;
        v8 = 0xffffffff;
    }
    return v8;
}
