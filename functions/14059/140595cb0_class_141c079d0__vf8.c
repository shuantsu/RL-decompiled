/* class_141c079d0::vf8 @ 0x140595cb0
 * name: class_141c079d0::vf8 (vtable); C name class_141c079d0__vf8
 * 178 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595ce1 class_141c07340::vf8
 *   0x140595d41 sub_140599760
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c079d0 (slot 8, overrides class_141c076c0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c079d0 vtable_141c079d0 [code]
 * interface:
 *   signature: i32@rax class_141c079d0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c079d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x158_32, f0x26c_32, f0x290_32, f0x294_32, f0x298_32, f0x29c_32, f0x2a0_32, f0x2a8_32, f0x2ac_32 */

// 0x140595cb0 class_141c079d0__vf8 (178 bytes)
// likely: the result (heuristic)
int32_t class_141c079d0__vf8(struct class_141c079d0 *this)
{
    int32_t v1;
    float v2, v4;
    uint128_t v3;
    uint32_t v5, v6, v7;

    if ((this->f0x10_64 & 0x800000000000) == 0) {
        v1 = this->f0x158_32 - 1;
        this->f0x26c_32 = v1 < 1 ? 0 : v1;
    }
    class_141c07340__vf8((struct class_141c07340 *)this);
    v2 = this->f0x2a8_f32;
    v3 = v_sitof32x4((uint128_t)this->f0x2a0_32);
    this->f0x290_f32 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x29c_32));
    this->f0x294_f32 = 1.0f / as_f32((uint32_t)v3);
    if (!(v2 > 0.0f)) {
        v4 = 1.0f;
    } else {
        v4 = 1.0f / v2;
    }
    this->f0x2ac_f32 = v4;
    sub_140599760(this);
    v5 = this->f0x298_32;
    if (((uint8_t)v5 & 8) != 0) {
        v6 = v5;
    } else {
        v7 = (v5 & 0xfffffffd) | 1;
        this->f0x298_32 = v7;
        v6 = v7;
    }
    return v6;
}
