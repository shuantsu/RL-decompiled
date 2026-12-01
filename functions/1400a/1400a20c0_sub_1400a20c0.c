/* sub_1400a20c0 @ 0x1400a20c0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a20d1 class_141fff7e0::class_141fff7e0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400a20c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_32 */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1400a20c0 sub_1400a20c0 (38 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400a20c0(struct s_14009f190_1 *a1, struct class_141fff7e0 *a2)
{
    class_141fff7e0__ctor_2(a2, a1);
    a2->f0x28_32 = 0;
    return a2;
}
