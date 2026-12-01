/* class_142092a10::vf25 @ 0x141869970
 * name: class_142092a10::vf25 (vtable); C name class_142092a10__vf25
 * 76 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418699b2 sub_14185ffa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf25(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142092a10::vf42 at 0x14186a0ca, through class_142092a10::vf25
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x1b8_8, f0x268_32, f0x26c_32 */

// 0x141869970 class_142092a10__vf25 (76 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf25(struct class_142092a10 *this, float a2)
{
    int8_t v1;
    uint32_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = this->f0x1b8_8;
    this->f0x268_32 = as_u32(a2);
    if (v1 >= 0) {
        v2 = this->f0x26c_32;
        v3 = this->f0x154_32;
        shadow_0 = as_u32(a2);
        shadow_0_4 = v2;
        if (v3 != 0) {
            sub_14185ffa0(v3, 4, &shadow_0);
        }
    }
    return;
}
