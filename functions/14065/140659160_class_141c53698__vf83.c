/* class_141c53698::vf83 @ 0x140659160
 * name: class_141c53698::vf83 (vtable); C name class_141c53698__vf83
 * 1776 bytes, 66 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * structure: 30 ifs, 0 switches, 0 loops, 8 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c53698 (slot 83, overrides sub_1402f0a60) [likely]
 * vtable slots:
 *   slot 83 of 0x141c53698 vtable_141c53698 [code]
 * interface:
 *   signature: i64@rax class_141c53698__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8acf0::vf82 at 0x1402f1992, through class_141a8acf0::vf83
 */
struct class_141c53698; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x8c_64, f0x94_32, f0x98_8, f0x9c_8, f0x9d_8, f0x9e_8, f0x9f_8 */

struct s_140659160_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659160_1) == 12, "");

// 0x140659160 class_141c53698__vf83 (1776 bytes)
// likely: the result (heuristic)
struct s_140659160_1 *class_141c53698__vf83(struct class_141c53698 *this, struct s_140659160_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    void *v2;
    float v3, v6, v8, v10, v15, v19, v21, v22, v24, v27, v29, v30, v32, v35, v37, v38, v40, v43, v45,
        v47, v49, v51, v52, v53, v55, v57, v59, v60, v61;
    uint64_t v4, v5;
    uint8_t v7, v9, v11, v17;
    uint32_t v12, v13, v14, v16, v18, v20, v23, v25, v26, v28, v31, v33, v34, v36, v39, v41, v42, v44,
        v46, v48, v50, v54, v56, v58;

    v1 = a5;
    v2 = (void *)a6;
    v3 = this->f0x88_f32;
    v4 = this->f0x8c_64;
    v5 = this->f0x80_64;
    v6 = this->f0x94_f32;
    v7 = this->f0x9d_8;
    if (v7 == 1) {
        v8 = as_f32((uint32_t)v4);
    } else if (v7 != 2) {
        v8 = as_f32((uint32_t)v5);
    } else {
        v8 = as_f32((uint32_t)v5 ^ 0x80000000);
    }
    v9 = this->f0x9e_8;
    if (v9 == 1) {
        v10 = as_f32((uint32_t)(v4 >> 32));
    } else if (v9 != 2) {
        v10 = as_f32((uint32_t)(v5 >> 32));
    } else {
        v10 = as_f32((uint32_t)(v5 >> 32) ^ 0x80000000);
    }
    v11 = this->f0x9f_8;
    if (v11 != 1) {
        if (v11 != 2) {
            v6 = v3;
        } else {
            v6 = as_f32(as_u32(v3) ^ 0x80000000);
        }
    }
    if ((this->f0x98_8 & 2) == 0) {
        v12 = 1;
        v13 = *(uint32_u *)&g_1423b0cec;
    } else if (v1 != 0) {
        v12 = v1 < 1;
        v13 = *(uint32_u *)&g_1423b0cec;
    } else {
        if (v2 != NULL) {
            v14 = *(uint32_u *)v2 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v2 = v14;
            v15 = as_f32((v14 & 0x7fffff) | 0x3f800000);
            v13 = *(uint32_u *)&g_1423b0cec;
        } else {
            v16 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v16;
            v15 = as_f32((v16 & 0x7fffff) | 0x3f800000);
            v13 = v16;
        }
        if (!(v15 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v15))) > 0.5f)) {
            v12 = 1;
        } else {
            v12 = 0;
        }
    }
    v17 = this->f0x9c_8;
    if (v17 != 0) {
        if (v17 == 1) {
            if ((this->f0x98_8 & 2) == 0) {
                if (v2 != NULL) {
                    v18 = *(uint32_u *)v2 * 0xbb38435 + 0x3619636b;
                    v19 = as_f32((v18 & 0x7fffff) | 0x3f800000);
                    v20 = v18 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)v2 = v20;
                    v21 = as_f32((v20 & 0x7fffff) | 0x3f800000);
                    v22 = v19 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v19)));
                } else {
                    v23 = v13 * 0xbb38435 + 0x3619636b;
                    v24 = as_f32((v23 & 0x7fffff) | 0x3f800000);
                    v25 = v23 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)&g_1423b0cec = v25;
                    v21 = as_f32((v25 & 0x7fffff) | 0x3f800000);
                    v22 = v24 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v24)));
                }
                v8 = v22 * (v8 - as_f32((uint32_t)v5)) + as_f32((uint32_t)v5);
                v6 = (v6 - v3) * (v21 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v21)))) + v3;
            } else if (v12 == 0) {
                v8 = as_f32((uint32_t)v5);
                v10 = as_f32((uint32_t)v5);
                goto L_b65;
            }
            v10 = v8;
            v3 = v6;
            goto L_b65;
        }
        if (v17 == 2) {
            if ((this->f0x98_8 & 2) == 0) {
                if (v2 != NULL) {
                    v26 = *(uint32_u *)v2 * 0xbb38435 + 0x3619636b;
                    v27 = as_f32((v26 & 0x7fffff) | 0x3f800000);
                    v28 = v26 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)v2 = v28;
                    v29 = as_f32((v28 & 0x7fffff) | 0x3f800000);
                    v30 = v27 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v27)));
                } else {
                    v31 = v13 * 0xbb38435 + 0x3619636b;
                    v32 = as_f32((v31 & 0x7fffff) | 0x3f800000);
                    v33 = v31 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)&g_1423b0cec = v33;
                    v29 = as_f32((v33 & 0x7fffff) | 0x3f800000);
                    v30 = v32 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v32)));
                }
                v8 = v30 * (v8 - as_f32((uint32_t)v5)) + as_f32((uint32_t)v5);
                v10 = (v10 - as_f32((uint32_t)(v5 >> 32))) * (v29 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v29)))) + as_f32((uint32_t)(v5 >> 32));
            } else if (v12 == 0) {
                v8 = as_f32((uint32_t)v5);
                v10 = as_f32((uint32_t)(v5 >> 32));
                v3 = as_f32((uint32_t)v5);
                goto L_b65;
            }
            v3 = v8;
            goto L_b65;
        }
        if (v17 == 3) {
            if ((this->f0x98_8 & 2) == 0) {
                if (v2 != NULL) {
                    v34 = *(uint32_u *)v2 * 0xbb38435 + 0x3619636b;
                    v35 = as_f32((v34 & 0x7fffff) | 0x3f800000);
                    v36 = v34 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)v2 = v36;
                    v37 = as_f32((v36 & 0x7fffff) | 0x3f800000);
                    v38 = v35 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v35)));
                } else {
                    v39 = v13 * 0xbb38435 + 0x3619636b;
                    v40 = as_f32((v39 & 0x7fffff) | 0x3f800000);
                    v41 = v39 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)&g_1423b0cec = v41;
                    v37 = as_f32((v41 & 0x7fffff) | 0x3f800000);
                    v38 = v40 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v40)));
                }
                v10 = (v10 - as_f32((uint32_t)(v5 >> 32))) * (v37 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v37)))) + as_f32((uint32_t)(v5 >> 32));
                v8 = v38 * (v8 - as_f32((uint32_t)v5)) + as_f32((uint32_t)v5);
            } else if (v12 == 0) {
                v8 = as_f32((uint32_t)v5);
                v10 = as_f32((uint32_t)(v5 >> 32));
                v3 = as_f32((uint32_t)(v5 >> 32));
                goto L_b65;
            }
            v3 = v10;
            goto L_b65;
        }
        if (v17 == 4) {
            if ((this->f0x98_8 & 2) == 0) {
                if (v2 != NULL) {
                    v42 = *(uint32_u *)v2 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)v2 = v42;
                    v43 = as_f32((v42 & 0x7fffff) | 0x3f800000);
                } else {
                    v44 = v13 * 0xbb38435 + 0x3619636b;
                    *(uint32_u *)&g_1423b0cec = v44;
                    v43 = as_f32((v44 & 0x7fffff) | 0x3f800000);
                }
                v8 = (v8 - as_f32((uint32_t)v5)) * (v43 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v43)))) + as_f32((uint32_t)v5);
            } else if (v12 == 0) {
                v8 = as_f32((uint32_t)v5);
                v10 = as_f32((uint32_t)v5);
                v3 = as_f32((uint32_t)v5);
                goto L_b65;
            }
            v10 = v8;
            v3 = v8;
            goto L_b65;
        }
    }
    if ((this->f0x98_8 & 2) == 0) {
        v45 = v8 - as_f32((uint32_t)v5);
        if (v2 != NULL) {
            v46 = *(uint32_u *)v2 * 0xbb38435 + 0x3619636b;
            v47 = as_f32((v46 & 0x7fffff) | 0x3f800000);
            v48 = v46 * 0xbb38435 + 0x3619636b;
            v49 = as_f32((v48 & 0x7fffff) | 0x3f800000);
            v50 = v48 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v2 = v50;
            v51 = as_f32((v50 & 0x7fffff) | 0x3f800000);
            v52 = (v47 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v47)))) * v45;
            v53 = v49 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v49)));
            v8 = v52 + as_f32((uint32_t)v5);
            v10 = v53 * (v10 - as_f32((uint32_t)(v5 >> 32))) + as_f32((uint32_t)(v5 >> 32));
            v3 = (v6 - v3) * (v51 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v51)))) + v3;
        } else {
            v54 = v13 * 0xbb38435 + 0x3619636b;
            v55 = as_f32((v54 & 0x7fffff) | 0x3f800000);
            v56 = v54 * 0xbb38435 + 0x3619636b;
            v57 = as_f32((v56 & 0x7fffff) | 0x3f800000);
            v58 = v56 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v58;
            v59 = as_f32((v58 & 0x7fffff) | 0x3f800000);
            v60 = (v55 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v55)))) * v45;
            v61 = v57 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v57)));
            v8 = v60 + as_f32((uint32_t)v5);
            v10 = v61 * (v10 - as_f32((uint32_t)(v5 >> 32))) + as_f32((uint32_t)(v5 >> 32));
            v3 = (v6 - v3) * (v59 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v59)))) + v3;
        }
    } else if (v12 != 0) {
        v3 = v6;
    } else {
        v8 = as_f32((uint32_t)v5);
        v10 = as_f32((uint32_t)(v5 >> 32));
    }
L_b65:
    a2->f0x0_f32 = v8;
    a2->f0x4_f32 = v10;
    a2->f0x8_f32 = v3;
    return a2;
}
