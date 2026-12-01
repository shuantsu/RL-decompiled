/* sub_1412be2d0 @ 0x1412be2d0
 * 261 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412be2ed __chkstk
 *   0x1412be30b sub_141214b70
 *   0x1412be33e sub_14126fed0
 *   0x1412be350 sub_141214c60
 *   0x1412be35b sub_141213fa0
 *   0x1412be36c sub_141247480
 *   0x1412be37b sub_141213fa0
 *   0x1412be39c sub_14126fed0
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412be2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_3; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x1412be2d0 sub_1412be2d0 (261 bytes)
// likely: the result (heuristic)
int32_t sub_1412be2d0(void *a1, uint64_t a2, struct s_141213fa0_0 *a3, struct s_141213fa0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    struct s_141213fa0_1 *v2;
    struct s_141214390_0 *v3;
    struct s_14126fed0_3 *v4;
    uint32_t v5, v6;

    v1 = (void *)a8;
    v2 = (struct s_141213fa0_1 *)a7;
    v3 = (struct s_141214390_0 *)a6;
    v4 = (struct s_14126fed0_3 *)a5;
    __chkstk();
    if ((uint32_t)sub_141214b70(a4, 2) == 0) {
        v5 = 0;
    L_b8:
        return v5;
    }
    if ((uint32_t)sub_14126fed0(a3, a4, v3, v4, a1, a2) == 0) {
        return 0;
    }
    v6 = 2;
    for (;;) {
        if ((int32_t)sub_141213fa0(a3, sub_141214c60()) > 0) break;
        if ((uint32_t)sub_141247480(a4, 1) == 0) {
            return 0;
        }
        if ((int32_t)sub_141213fa0(a4, v2) > -1) {
            return 0;
        }
        if ((uint32_t)sub_14126fed0(a3, a4, v3, v4, a1, a2) == 0) {
            return 0;
        }
        v6 = v6 + 1;
    }
    *(uint32_u *)v1 = v6;
    v5 = 1;
    goto L_b8;
}
