/* class_142092a10::vf37 @ 0x141869d20
 * name: class_142092a10::vf37 (vtable); C name class_142092a10__vf37
 * 80 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141869d66 sub_14185ffa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142092a10 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf37(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142092a10::vf42 at 0x14186a0f2, through class_142092a10::vf37
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x1b8_8, f0x288_32 */

// 0x141869d20 class_142092a10__vf37 (80 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf37(struct class_142092a10 *this, float a2)
{
    int8_t v1;
    uint32_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = this->f0x1b8_8;
    this->f0x288_f32 = a2;
    if (v1 >= 0) {
        v2 = this->f0x154_32;
        shadow_0 = 0x7f7fffff;
        shadow_0_4 = as_u32(f32_sqrt(a2));
        if (v2 != 0) {
            sub_14185ffa0(v2, 5, &shadow_0);
        }
    }
    return;
}
