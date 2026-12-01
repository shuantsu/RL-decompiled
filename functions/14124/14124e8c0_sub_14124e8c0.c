/* sub_14124e8c0 @ 0x14124e8c0
 * 129 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e8d0 __chkstk
 *   0x14124e8f2 sub_141217b90
 *   0x14124e908 sub_14124e0c0
 *   0x14124e92a sub_141217b70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124e8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

struct s_14124e0c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124e8c0 sub_14124e8c0 (129 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_14124e8c0(struct s_14124e0c0_0 *a1, struct s_141217a70_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    __chkstk();
    v2 = sub_141217b90(a2, a3, a4, v1) /* likely */;
    if (v2 != 0) {
        if ((uint32_t)sub_14124e0c0(a1, a2, v2) != 0) {
            return v2;
        }
    }
    sub_141217b70(a2, v2) /* likely */;
    return 0;
}
