/* class_142010438::vf19 @ 0x1413c2bc0
 * name: class_142010438::vf19 (vtable); C name class_142010438__vf19
 * 135 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2bcd fclose (import)
 *   0x1413c2bd6 _errno (import)
 *   0x1413c2bf0 _errno (import)
 *   0x1413c2bfa _errno (import)
 *   0x1413c2c04 _errno (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i8@rax class_142010438__vf19(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x18_8, f0x20_64, f0x2c_32 */

// 0x1413c2bc0 class_142010438__vf19 (135 bytes)
// likely: the result (heuristic)
int8_t class_142010438__vf19(struct class_142010438 *this)
{
    if ((uint32_t)fclose(this->f0x20_64) /* likely */ == 0) {
        this->f0x18_8 = 0;
        this->f0x20_64 = 0;
        this->f0x2c_32 = 0;
        return 1;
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
