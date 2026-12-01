/* class_142010438::vf12 @ 0x1413c2b00
 * name: class_142010438::vf12 (vtable); C name class_142010438__vf12
 * 169 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2b10 (indirect)
 *   0x1413c2b1c (indirect)
 *   0x1413c2b3e _errno (import)
 *   0x1413c2b5d _errno (import)
 *   0x1413c2b67 _errno (import)
 *   0x1413c2b71 _errno (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i64@rax class_142010438__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32 */

// 0x1413c2b00 class_142010438__vf12 (169 bytes)
// likely: the result (heuristic)
uint64_t class_142010438__vf12(struct class_142010438 *this)
{
    uint64_t v1, v2;

    v1 = this->vt->vf5(this) /* likely */;
    v2 = this->vt->vf7(this) /* likely */;
    if (v1 != -1 && v2 != -1) {
        this->f0x2c_32 = 0;
        return v2 - v1;
    }
    if (*(uint32_u *)_errno() /* likely */ == 2) {
        this->f0x2c_32 = 4097;
        return 0;
    }
    if (*(uint32_u *)_errno() /* likely */ != 13) {
        if (*(uint32_u *)_errno() /* likely */ != 1) {
            this->f0x2c_32 = (uint32_t)(*(uint32_u *)_errno() /* likely */ == 28) + 4099;
            return 0;
        }
    }
    this->f0x2c_32 = 4098;
    return 0;
}
