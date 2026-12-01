/* class_142071540::vf14 @ 0x141747ea0
 * name: class_142071540::vf14 (vtable); C name class_142071540__vf14
 * 106 bytes, 13 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141747ee5 sub_141762f60
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142071540 (slot 14, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 14 of 0x142071118 vtable_142071118 [code]
 *   slot 14 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i64@rax class_142071540__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x80_64 */

// 0x141747ea0 class_142071540__vf14 (106 bytes)
// likely: the result (heuristic)
uint64_t class_142071540__vf14(struct class_142071540 *this, uint32_t a2, uint32_t a3)
{
    if (a2 != 0) {
        return 0;
    }
    if (a3 == 0) {
        return this->f0x18_64;
    }
    if (a3 == 1) {
        return this->f0x10_64;
    }
    if (a3 == 2) {
        if (this->f0x20_64 == 0) {
            sub_141762f60((void *)this + 8);
        }
        return this->f0x20_64;
    }
    if (a3 == 5) {
        return this->f0x80_64;
    }
    return 0;
}
