/* class_141d2e9e0::vf62 @ 0x140ab5c90
 * name: class_141d2e9e0::vf62 (vtable); C name class_141d2e9e0__vf62
 * 81 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab5cc4 sub_1402e4bd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e9e0 (slot 62, introduced)
 * vtable slots:
 *   slot 62 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf62(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32 */

// 0x140ab5c90 class_141d2e9e0__vf62 (81 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf62(struct class_141d2e9e0 *this, float a2, int32_t a3)
{
    int32_t v1;

    if (a3 >= 0) {
        v1 = this->f0x2b8_32;
        if (v1 < a3 + 1) {
            sub_1402e4bd0((void *)this + 688, (uint32_t)(a3 - v1 + 1));
        }
        *(float_u *)(this->f0x2b0_64 + ((int64_t)a3 << 2)) = a2;
    }
    return;
}
