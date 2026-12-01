/* class_141a61930::vf19 @ 0x140287670
 * name: class_141a61930::vf19 (vtable); C name class_141a61930__vf19
 * 716 bytes, 28 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141a61930 (slot 19, overrides sub_1402a0200) [likely]
 * vtable slots:
 *   slot 19 of 0x141a61930 vtable_141a61930 [code]
 * interface:
 *   signature: void class_141a61930__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61930; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x7c_32, f0x88_64 */

// 0x140287670 class_141a61930__vf19 (716 bytes)
// likely: that there is no result (heuristic)
void class_141a61930__vf19(struct class_141a61930 *this, void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v3, v4, v13;
    void *v2, *v5, *v14, *v17, *v23, *v27, *v30, *v33, *v36;
    float v6, v8, v9, v10, v12, v18, v20, v24, v28, v31, v34, v35;
    int32_t v7;
    bool v11, v19, v25, v29, v32;
    int64_t v15, v16, v21, v22, v26;

    if (a4 < 1) {
        return;
    }
    v1 = a4;
    v2 = a3 + 12;
    v3 = v1;
    do {
        *(uint32_u *)v2 = 0xdd5e0b6b;
        v2 = v2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = (uint64_t)a3 - (uint64_t)a2;
    v5 = a2 + 8;
    do {
        v6 = this->f0x20_f32;
        v7 = this->f0x7c_32;
        v8 = v6 * *(float_u *)(v5 - 8);
        v9 = *(float_u *)(v5 - 4) * this->f0x24_f32;
        v10 = *(float_u *)v5 * this->f0x28_f32;
        v11 = v7 < 1;
        if (v11) {
            v12 = -1e18f;
            v13 = v4 + 4 + (uint64_t)v5;
        } else {
            v14 = (void *)this->f0x88_64;
            if (v7 < 4) {
                if (v11) {
                    v15 = 0xffffffffffffffff;
                    v12 = -3.4028235e38f;
                    goto L_b22;
                }
                v16 = 0;
                v12 = -3.4028235e38f;
                v15 = 0xffffffffffffffff;
            } else {
                v16 = 0;
                v12 = -3.4028235e38f;
                v15 = 0xffffffffffffffff;
                do {
                    v17 = v14 + (v16 << 4);
                    v18 = v9 * *(float_u *)(v17 + 4) + v8 * *(float_u *)v17 + v10 * *(float_u *)(v17 + 8);
                    v19 = !(v18 > v12);
                    if (!v19) {
                        v12 = v18;
                    }
                    v20 = v9 * *(float_u *)(v17 + 20) + v8 * *(float_u *)(v17 + 16) + v10 * *(float_u *)(v17 + 24);
                    if (!(v20 > v12)) {
                        v21 = v19 ? v15 : v16;
                    } else {
                        v12 = v20;
                        v21 = v16 + 1;
                    }
                    v22 = v16 + 2;
                    v23 = v14 + (v22 << 4);
                    v24 = v9 * *(float_u *)(v23 + 4) + v8 * *(float_u *)v23 + v10 * *(float_u *)(v23 + 8);
                    v25 = !(v24 > v12);
                    if (!v25) {
                        v12 = v24;
                    }
                    v26 = v16 + 3;
                    v27 = v14 + (v26 << 4);
                    v28 = v9 * *(float_u *)(v27 + 4) + v8 * *(float_u *)v27 + v10 * *(float_u *)(v27 + 8);
                    v29 = !(v28 > v12);
                    if (!v29) {
                        v12 = v28;
                    }
                    v15 = v29 ? (v25 ? v21 : v22) : v26;
                    v16 = v16 + 4;
                } while (v16 < (int64_t)v7 - 3);
                if (v16 >= v7) goto L_b22;
            }
            do {
                v30 = v14 + (v16 << 4);
                v31 = v9 * *(float_u *)(v30 + 4) + v8 * *(float_u *)v30 + v10 * *(float_u *)(v30 + 8);
                v32 = !(v31 > v12);
                if (!v32) {
                    v12 = v31;
                }
                v15 = v32 ? v15 : v16;
                v16 = v16 + 1;
            } while (v16 < v7);
        L_b22:
            v13 = v4 + 4 + (uint64_t)v5;
            v33 = v14 + (v15 << 4);
            v34 = *(float_u *)(v33 + 4) * this->f0x24_f32;
            v35 = *(float_u *)(v33 + 8) * this->f0x28_f32;
            v36 = v5 + v4;
            *(float_u *)(v36 - 8) = v6 * *(float_u *)v33;
            *(float_u *)(v36 - 4) = v34;
            *(float_u *)v36 = v35;
            *(uint32_u *)v13 = 0;
        }
        *(float_u *)v13 = v12;
        v5 = v5 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
