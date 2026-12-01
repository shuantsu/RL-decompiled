/* class_142010438::vf14 @ 0x1413c2fd0
 * name: class_142010438::vf14 (vtable); C name class_142010438__vf14
 * 124 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3007 (indirect)
 *   0x1413c3017 fseek (import)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i64@rax class_142010438__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010438::vf6 at 0x1413c2dfa, through class_142010438::vf14
 * virtual caller (likely): class_142010438::vf6 at 0x1413c2e14, through class_142010438::vf14
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1413c2fd0 class_142010438__vf14 (124 bytes)
// likely: the result (heuristic)
uint64_t class_142010438__vf14(struct class_142010438 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        if (a3 == 1) {
            v1 = 1;
            goto L_b6;
        }
        if (a3 == 2) {
            v1 = a3;
            goto L_b6;
        }
    }
    if (a2 == (uint32_t)this->vt->vf4(this) /* likely */) {
        return this->vt->vf4(this) /* likely */;
    }
    v1 = 0;
L_b6:
    if ((uint32_t)fseek(this->f0x20_64, a2, v1) /* likely */ == 0) {
        return this->vt->vf4(this) /* likely */;
    }
    return 0xffffffff;
}
