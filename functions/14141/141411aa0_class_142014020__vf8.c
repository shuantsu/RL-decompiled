/* class_142014020::vf8 @ 0x141411aa0
 * name: class_142014020::vf8 (vtable); C name class_142014020__vf8
 * 27 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411aaf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014020 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142014020 vtable_142014020 [code]
 * interface:
 *   signature: i64@rax class_142014020__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014020; /* likely: a class, its layout is in types.h */

// 0x141411aa0 class_142014020__vf8 (27 bytes)
// likely: the result (heuristic)
uint64_t class_142014020__vf8(struct class_142014020 *this, uint64_t a2)
{
    this->vt->vf7(this, a2) /* likely */;
    return a2;
}
