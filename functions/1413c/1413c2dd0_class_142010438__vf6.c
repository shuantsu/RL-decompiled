/* class_142010438::vf6 @ 0x1413c2dd0
 * name: class_142010438::vf6 (vtable); C name class_142010438__vf6
 * 104 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2de0 (indirect)
 *   0x1413c2dfa (indirect)
 *   0x1413c2e04 (indirect)
 *   0x1413c2e14 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i32@rax class_142010438__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h */

// 0x1413c2dd0 class_142010438__vf6 (104 bytes)
// likely: the result (heuristic)
int32_t class_142010438__vf6(struct class_142010438 *this)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)this->vt->vf4(this) /* likely */;
    if (v1 < 0) {
        return 0xffffffff;
    }
    this->vt->vf14(this, 0, 2) /* likely */;
    v2 = this->vt->vf4(this) /* likely */;
    this->vt->vf14(this, (uint32_t)v1, 0) /* likely */;
    return v2;
}
