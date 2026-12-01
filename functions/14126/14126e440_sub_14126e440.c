/* sub_14126e440 @ 0x14126e440
 * 120 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e455 __chkstk
 *   0x14126e476 sub_14126c1b0
 *   0x14126e47d sub_14126c960
 *   0x14126e492 sub_14126c1b0
 *   0x14126e49c sub_14126c9a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14126e440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, r12, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126c1b0_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c1b0_2; /* likely: accessed elsewhere (types.h) */

// 0x14126e440 sub_14126e440 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14126e440(struct s_14126c1b0_2 *a1, struct s_141214fd0_0 *a2, struct s_1412141c0_0 *a3, struct s_14126efa0_0 *a4)
{
    uint64_t v1, v2;

    __chkstk();
    if (a3 != NULL) {
        v1 = sub_14126c960(a1);
        if ((uint32_t)v1 != 0) {
            v2 = sub_14126c1b0(a2, a3, a1, a4);
            sub_14126c9a0(a1);
            v1 = (uint32_t)v2;
        }
    } else {
        v1 = sub_14126c1b0(a2, 0, a1, a4);
    }
    return v1;
}
