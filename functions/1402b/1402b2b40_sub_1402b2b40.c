/* sub_1402b2b40 @ 0x1402b2b40
 * 997 bytes, 19 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1402b2b40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x310_32, f0x314_32, f0x318_32, f0x320_32, f0x324_32, f0x328_32, f0x3b0_32, f0x3b4_32, f0x3b8_32, f0x3c0_32, f0x3c4_32, f0x3c8_32, f0x3d0_32, f0x3d4_32, f0x3d8_32, f0x4b0_32, … (34 in all) */

// 0x1402b2b40 sub_1402b2b40 (997 bytes)
// likely: the result (heuristic)
int32_t sub_1402b2b40(struct class_141a62520 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;

    v1 = this->f0x524_f32 - this->f0x4e4_f32;
    v2 = this->f0x528_f32 - this->f0x4e8_f32;
    this->f0x570_f32 = this->f0x520_f32 - this->f0x4e0_f32;
    this->f0x574_f32 = v1;
    this->f0x578_f32 = v2;
    this->f0x57c_32 = 0;
    v3 = this->f0x4c4_f32;
    v4 = this->f0x4d8_f32;
    v5 = this->f0x4c8_f32;
    v6 = this->f0x4d4_f32;
    v7 = this->f0x4b4_f32;
    v8 = this->f0x4b8_f32;
    v9 = this->f0x4d0_f32;
    v10 = this->f0x4c0_f32;
    v11 = this->f0x4b0_f32;
    v12 = this->f0x570_f32;
    v13 = v3 * v4 - v5 * v6;
    v14 = v9 * v5 - v10 * v4;
    v15 = v10 * v6 - v9 * v3;
    v16 = 1.0f / (v7 * v14 + v11 * v13 + v8 * v15);
    this->f0x570_f32 = (v8 * v6 - v7 * v4) * v16 * v1 + v16 * v13 * v12 + (v7 * v5 - v8 * v3) * v16 * v2;
    this->f0x574_f32 = (v11 * v4 - v8 * v9) * v16 * v1 + v16 * v14 * v12 + (v8 * v10 - v11 * v5) * v16 * v2;
    this->f0x578_f32 = (v7 * v9 - v11 * v6) * v16 * v1 + v16 * v15 * v12 + (v11 * v3 - v7 * v10) * v16 * v2;
    this->f0x57c_32 = 0;
    v17 = this->f0x570_f32;
    this->f0x3c0_f32 = v17;
    v18 = this->f0x310_f32;
    v19 = this->f0x320_f32;
    if (v18 > v19) {
        this->f0x3d0_32 = 0;
        v20 = 0.0f;
    } else if (!(v18 > v17)) {
        if (!(v17 > v19)) {
            this->f0x3d0_32 = 0;
            v20 = 0.0f;
        } else {
            this->f0x3d0_32 = 1;
            v20 = v17 - v19;
        }
    } else {
        this->f0x3d0_32 = 2;
        v20 = v17 - v18;
    }
    this->f0x3b0_f32 = v20;
    v21 = this->f0x574_f32;
    this->f0x3c4_f32 = v21;
    v22 = this->f0x314_f32;
    v23 = this->f0x324_f32;
    if (v22 > v23) {
        this->f0x3d4_32 = 0;
        v24 = 0.0f;
    } else if (!(v22 > v21)) {
        if (!(v21 > v23)) {
            this->f0x3d4_32 = 0;
            v24 = 0.0f;
        } else {
            this->f0x3d4_32 = 1;
            v24 = v21 - v23;
        }
    } else {
        this->f0x3d4_32 = 2;
        v24 = v21 - v22;
    }
    this->f0x3b4_f32 = v24;
    v25 = this->f0x578_f32;
    this->f0x3c8_f32 = v25;
    v26 = this->f0x318_f32;
    v27 = this->f0x328_f32;
    if (!(v26 > v27)) {
        if (v26 > v25) {
            this->f0x3d8_32 = 2;
            this->f0x3b8_f32 = v25 - v26;
            return 0;
        }
        if (v25 > v27) {
            this->f0x3d8_32 = 1;
            this->f0x3b8_f32 = v25 - v27;
            return 0;
        }
    }
    this->f0x3d8_32 = 0;
    this->f0x3b8_32 = 0;
    return 0;
}
