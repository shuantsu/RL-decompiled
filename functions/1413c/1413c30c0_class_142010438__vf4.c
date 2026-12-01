/* class_142010438::vf4 @ 0x1413c30c0
 * name: class_142010438::vf4 (vtable); C name class_142010438__vf4
 * 135 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c30d1 ftell (import)
 *   0x1413c30dc _errno (import)
 *   0x1413c30fb _errno (import)
 *   0x1413c3105 _errno (import)
 *   0x1413c310f _errno (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i64@rax class_142010438__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010438::vf6 at 0x1413c2de0, through class_142010438::vf4
 * virtual caller (likely): class_142010438::vf6 at 0x1413c2e04, through class_142010438::vf4
 * virtual caller (likely): class_142010438::vf14 at 0x1413c3007, through class_142010438::vf4
 * virtual caller (likely): class_142010438::vf14 at 0x1413c3048, through class_142010438::vf4
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x2c_32 */

// 0x1413c30c0 class_142010438__vf4 (135 bytes)
// likely: the result (heuristic)
uint64_t class_142010438__vf4(struct class_142010438 *this)
{
    uint64_t v1;

    v1 = ftell(this->f0x20_64) /* likely */;
    if ((int32_t)v1 > -1) {
        return v1;
    }
    if (*(uint32_u *)_errno() /* likely */ == 2) {
        this->f0x2c_32 = 4097;
        return (uint32_t)v1;
    }
    if (*(uint32_u *)_errno() /* likely */ != 13) {
        if (*(uint32_u *)_errno() /* likely */ != 1) {
            this->f0x2c_32 = (uint32_t)(*(uint32_u *)_errno() /* likely */ == 28) + 4099;
            return (uint32_t)v1;
        }
    }
    this->f0x2c_32 = 4098;
    return (uint32_t)v1;
}
