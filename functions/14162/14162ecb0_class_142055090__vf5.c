/* class_142055090::vf5 @ 0x14162ecb0
 * name: class_142055090::vf5 (vtable); C name class_142055090__vf5
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162ecc1 sub_141564b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055090 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i64@rax class_142055090__vf5(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141564b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141564b90_3; /* likely: accessed elsewhere (types.h) */

// 0x14162ecb0 class_142055090__vf5 (31 bytes)
// likely: the result (heuristic)
void *class_142055090__vf5(uint64_t a1, void *a2, void *a3, struct s_141564b90_0 *a4, uint64_t a5)
{
    sub_141564b90(a4, a2, a3, a5);
    return a2;
}
