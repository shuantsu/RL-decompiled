/* class_141c1f360::vf223 @ 0x14065f180
 * name: class_141c1f360::vf223 (vtable); C name class_141c1f360__vf223
 * 33 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f192 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1f360 (slot 223, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 223 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 223 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 223 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 223 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 223 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 223 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 223 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 223 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf223(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf254 at 0x14065e067, through class_141c1f360::vf223
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h */

// 0x14065f180 class_141c1f360__vf223 (33 bytes)
// likely: the result (heuristic)
void *class_141c1f360__vf223(struct class_141c1f360 *this, uint64_t a2, void *a3)
{
    VCALL(a3, 80)(a3, this) /* likely */;
    return a3;
}
