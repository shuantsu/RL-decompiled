/* class_1420296e8::vf22 @ 0x141560b00
 * name: class_1420296e8::vf22 (vtable); C name class_1420296e8__vf22
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560b16 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf22(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x141560b00 class_1420296e8__vf22 (37 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_1420296e8__vf22(struct class_1420296e8 *this, uint64_t a2, uint64_t a3)
{
    this->vt->vf39(this, a2, this->f0x90_64, a3) /* likely */;
    return a2;
}
