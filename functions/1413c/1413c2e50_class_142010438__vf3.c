/* class_142010438::vf3 @ 0x1413c2e50
 * name: class_142010438::vf3 (vtable); C name class_142010438__vf3
 * 41 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2e5c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i8@rax class_142010438__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x28_8 */

// 0x1413c2e50 class_142010438__vf3 (41 bytes)
// likely: the result (heuristic)
int8_t class_142010438__vf3(struct class_142010438 *this)
{
    if ((uint8_t)this->vt->vf2(this) /* likely */ == 0 || (this->f0x28_8 & 2) == 0) {
        return 0;
    }
    return 1;
}
