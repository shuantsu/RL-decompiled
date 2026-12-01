/* class_141c079d0::vf18 @ 0x140595890
 * name: class_141c079d0::vf18 (vtable); C name class_141c079d0__vf18
 * 115 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595899 class_141c076c0::vf18
 * tail calls:
 *   sub_140599760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c079d0 (slot 18, overrides class_141c076c0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c079d0 vtable_141c079d0 [code]
 * interface:
 *   signature: void class_141c079d0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf22 at 0x140595b9c, through class_141c076c0::vf18
 */
struct class_141c079d0; /* likely: a class, its layout is in types.h; fields used here: f0x290_32, f0x294_32, f0x29c_32, f0x2a0_32, f0x2a8_32, f0x2ac_32 */

struct s_140594b40_1; /* likely: accessed elsewhere (types.h) */

// 0x140595890 class_141c079d0__vf18 (115 bytes)
// likely: that there is no result (heuristic)
void class_141c079d0__vf18(struct class_141c079d0 *this, struct s_140594b40_1 *a2)
{
    float v1, v3;
    uint128_t v2;

    class_141c076c0__vf18((struct class_141c076c0 *)this, a2);
    v1 = this->f0x2a8_f32;
    v2 = v_sitof32x4((uint128_t)this->f0x2a0_32);
    this->f0x290_f32 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x29c_32));
    this->f0x294_f32 = 1.0f / as_f32((uint32_t)v2);
    if (!(v1 > 0.0f)) {
        v3 = 1.0f;
    } else {
        v3 = 1.0f / v1;
    }
    this->f0x2ac_f32 = v3;
    sub_140599760(this); return;
}
