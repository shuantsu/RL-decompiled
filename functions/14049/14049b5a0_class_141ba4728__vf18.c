/* class_141ba4728::vf18 @ 0x14049b5a0
 * name: class_141ba4728::vf18 (vtable); C name class_141ba4728__vf18
 * 218 bytes, 16 blocks, 43 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405fa040
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * class: class_141ba4728 (slot 18, overrides sub_1405fa040) [likely]
 * vtable slots:
 *   slot 18 of 0x141ba4728 vtable_141ba4728 [code]
 * interface:
 *   signature: void class_141ba4728__vf18(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4728; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc4_32 */

// 0x14049b5a0 class_141ba4728__vf18 (218 bytes)
// likely: that there is no result (heuristic)
void class_141ba4728__vf18(struct class_141ba4728 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = this->f0xa8_f32;
    if (!(0.0f > v1)) {
        v2 = f32_min_x86(v1, 10.0f);
    } else {
        v2 = 0.0f;
    }
    this->f0xa8_f32 = v2;
    v3 = this->f0xac_f32;
    if (!(0.0f > v3)) {
        v4 = f32_min_x86(v3, 2.0f);
    } else {
        v4 = 0.0f;
    }
    this->f0xac_f32 = v4;
    v5 = this->f0xb0_f32;
    if (!(0.0f > v5)) {
        v6 = f32_min_x86(v5, 1.0f);
    } else {
        v6 = 0.0f;
    }
    this->f0xb0_f32 = v6;
    v7 = this->f0xb4_f32;
    if (!(0.0f > v7)) {
        v8 = f32_min_x86(v7, 1048576.0f);
    } else {
        v8 = 0.0f;
    }
    this->f0xb4_f32 = v8;
    v9 = this->f0xb8_f32;
    if (!(0.0f > v9)) {
        v10 = f32_min_x86(v9, 180.0f);
    } else {
        v10 = 0.0f;
    }
    v11 = this->f0xc4_f32;
    this->f0xb8_f32 = v10;
    v12 = f32_max_x86(this->f0xbc_f32, 0.0f);
    this->f0xc4_f32 = f32_max_x86(v11, 0.0f);
    this->f0xbc_f32 = v12;
    sub_1405fa040(this); return;
}
