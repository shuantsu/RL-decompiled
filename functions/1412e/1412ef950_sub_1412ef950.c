/* sub_1412ef950 @ 0x1412ef950
 * 187 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ef96b __chkstk
 *   0x1412ef97f sub_141214c60
 *   0x1412ef98f sub_141213fa0
 *   0x1412ef99e sub_141213fa0
 *   0x1412ef9c2 sub_14126fed0
 *   0x1412ef9cb sub_141214c60
 *   0x1412ef9d6 sub_141213fa0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ef950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ef950 sub_1412ef950 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1412ef950(void *a1, uint64_t a2, struct s_141213fa0_1 *a3, struct s_141214390_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_141213fa0_0 *v2;
    struct s_141213fa0_0 *v3;

    v1 = (void *)a7;
    v2 = (struct s_141213fa0_0 *)a6;
    v3 = (struct s_141213fa0_0 *)a5;
    __chkstk();
    if ((int32_t)sub_141213fa0(v3, sub_141214c60()) < 1) {
        *(uint32_u *)v1 = *(uint32_u *)v1 | 8;
        return 0;
    }
    if ((int32_t)sub_141213fa0(v3, a3) <= -1) {
        if ((uint32_t)sub_14126fed0(v2, v3, a4, a3, a1, a2) == 0) {
            return 0;
        }
        if ((uint32_t)sub_141213fa0(v2, sub_141214c60()) == 0) {
            return 1;
        }
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 | 8;
    return 0;
}
