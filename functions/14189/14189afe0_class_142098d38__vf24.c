/* class_142098d38::vf24 @ 0x14189afe0
 * name: class_142098d38::vf24 (vtable); C name class_142098d38__vf24
 * 50 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189afe9 class_142093a48::vf24
 * tail calls:
 *   sub_1418615e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142098d38 (slot 24, overrides class_142093a48::vf24) [likely]
 * vtable slots:
 *   slot 24 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf24(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm0, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x64_32, f0x2c0_32 */

// 0x14189afe0 class_142098d38__vf24 (50 bytes)
void class_142098d38__vf24(struct class_142098d38 *this, uint128_t a2)
{
    uint32_t v1;

    class_142093a48__vf24((struct class_142093a48 *)this, a2);
    v1 = this->f0x2c0_32;
    if (v1 == 0) {
        return;
    }
    sub_1418615e0(v1, 18); return;
}
