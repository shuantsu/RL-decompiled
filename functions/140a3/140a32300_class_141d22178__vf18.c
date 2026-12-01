/* class_141d22178::vf18 @ 0x140a32300
 * name: class_141d22178::vf18 (vtable); C name class_141d22178__vf18
 * 456 bytes, 33 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a32309 sub_1403b22b0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141d22178 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d22178 vtable_141d22178 [code]
 * interface:
 *   signature: f32@xmm0 class_141d22178__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22178; /* likely: a class, its layout is in types.h; fields used here: f0x84_8, f0x98_32, f0xa4_32, f0xac_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xdc_32, f0xe0_32 */

// 0x140a32300 class_141d22178__vf18 (456 bytes)
// likely: the result (heuristic)
float class_141d22178__vf18(struct class_141d22178 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    sub_1403b22b0(this);
    v1 = this->f0x98_f32;
    this->f0x84_8 = 1;
    if (!(0.0001f > v1)) {
        v2 = f32_min_x86(v1, 50.0f);
    } else {
        v2 = 0.0001f;
    }
    this->f0x98_f32 = v2;
    v3 = this->f0xa4_f32;
    if (!(0.0f > v3)) {
        v4 = f32_min_x86(v3, 1.0f);
    } else {
        v4 = 0.0f;
    }
    this->f0xa4_f32 = v4;
    this->f0xac_f32 = f32_max_x86(0.0f, this->f0xac_f32);
    v5 = this->f0xcc_f32;
    if (!(0.0f > v5)) {
        v6 = f32_min_x86(v5, 5000.0f);
    } else {
        v6 = 0.0f;
    }
    this->f0xcc_f32 = v6;
    v7 = this->f0xd0_f32;
    if (!(0.0f > v7)) {
        v8 = f32_min_x86(v7, 1.0f);
    } else {
        v8 = 0.0f;
    }
    this->f0xd0_f32 = v8;
    v9 = this->f0xc0_f32;
    if (!(0.0f > v9)) {
        v10 = f32_min_x86(v9, 5000.0f);
    } else {
        v10 = 0.0f;
    }
    this->f0xc0_f32 = v10;
    v11 = this->f0xc8_f32;
    if (!(0.0f > v11)) {
        v12 = f32_min_x86(v11, 100.0f);
    } else {
        v12 = 0.0f;
    }
    this->f0xc8_f32 = v12;
    v13 = this->f0xc4_f32;
    if (!(0.0f > v13)) {
        v14 = f32_min_x86(v13, 1.0f);
    } else {
        v14 = 0.0f;
    }
    v15 = this->f0xbc_f32;
    this->f0xc4_f32 = v14;
    v16 = this->f0xb8_f32;
    if (!(0.0f > v16)) {
        v17 = f32_min_x86(v16, v15);
    } else {
        v17 = 0.0f;
    }
    this->f0xb8_f32 = v17;
    if (!(v17 > v15)) {
        v17 = f32_min_x86(v15, 524288.0f);
    }
    this->f0xbc_f32 = v17;
    v18 = this->f0xd4_f32;
    if (1.0f > v18) {
        v19 = 1.0f;
    } else {
        v19 = f32_min_x86(v18, 5000.0f);
    }
    v20 = this->f0xdc_f32;
    this->f0xd4_f32 = v19;
    if (0.0f > v20) {
        v21 = 0.0f;
    } else {
        v21 = f32_min_x86(v20, 30.0f);
    }
    v22 = this->f0xe0_f32;
    this->f0xdc_f32 = v21;
    if (!(0.0001f > v22)) {
        v23 = f32_min_x86(v22, 30.0f);
        this->f0xe0_f32 = v23;
        return v23;
    }
    this->f0xe0_32 = 0x38d1b717;
    return v22;
}
