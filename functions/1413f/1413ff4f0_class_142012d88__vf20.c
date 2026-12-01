/* class_142012d88::vf20 @ 0x1413ff4f0
 * name: class_142012d88::vf20 (vtable); C name class_142012d88__vf20
 * 29 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ff4ff sub_1413fb6f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142012d88 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x142012d88 vtable_142012d88 [code]
 * interface:
 *   signature: i64@rax class_142012d88__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012d88; /* likely: a class, its layout is in types.h */

// 0x1413ff4f0 class_142012d88__vf20 (29 bytes)
// likely: the result (heuristic)
uint64_t class_142012d88__vf20(struct class_142012d88 *this, uint64_t a2)
{
    sub_1413fb6f0(a2, this);
    return a2;
}
