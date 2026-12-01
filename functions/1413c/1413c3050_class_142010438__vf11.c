/* class_142010438::vf11 @ 0x1413c3050
 * name: class_142010438::vf11 (vtable); C name class_142010438__vf11
 * 99 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3068 (indirect)
 *   0x1413c307d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i64@rax class_142010438__vf11(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h */

// 0x1413c3050 class_142010438__vf11 (99 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142010438__vf11(struct class_142010438 *this, int32_t a2)
{
    uint64_t v1, v2;

    v1 = this->vt->vf5(this) /* likely */;
    v2 = this->vt->vf15(this, (int64_t)a2, 1) /* likely */;
    if (v1 == -1 || v2 == -1) {
        return 0xffffffff;
    }
    return v2 - v1;
}
