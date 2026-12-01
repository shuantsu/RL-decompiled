/* sub_1418c26a0 @ 0x1418c26a0
 * 1722 bytes, 101 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c2a48 sub_1418c2d60
 *   0x1418c2a81 sub_1418c2d60
 *   0x1418c2b3b sub_1418c2e30
 *   0x1418c2b6c sub_1418c2e30
 *   0x1418c2c1c sub_1418c2480
 *   0x1418c2cbe sub_1418c2590
 * structure: 41 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418c26a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c26a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c26a0_0) == 512, "");

struct s_1418c26a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c26a0_2) == 12, "");

struct s_1418c26a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c26a0_1) == 12, "");

// 0x1418c26a0 sub_1418c26a0 (1722 bytes)
// likely: that there is no result (heuristic)
void sub_1418c26a0(struct s_1418c26a0_0 *a1, struct s_1418c26a0_1 *a2, struct s_1418c26a0_2 *a3, uint64_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52,
        v53, v54, v56, v57, v58, v62, v63, v64, v65;
    int32_t v9, v13, v14, v18;
    bool v12, v16, v29;
    uint128_t v30, v31, v48, v55, v59, v60, v66, v67;
    uint32_t v34, v35, v61, v68;
    uint64_t v49;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x1fc_f32;
    v2 = v1 * a2->f0x8_f32;
    v3 = v1 * a3->f0x8_f32 - v2;
    v4 = a2->f0x4_f32;
    v5 = a3->f0x4_f32 - v4;
    v6 = a1->f0x1f8_f32;
    shadow_0 = as_u32(v3);
    v7 = v6 * a2->f0x0_f32;
    v8 = v6 * a3->f0x0_f32;
    shadow_1 = as_u32(v5);
    v9 = f32_to_i32_trunc(v7);
    v10 = v8 - v7;
    if (v9 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)), v7)) {
        v11 = v7;
    } else {
        v12 = (int32_t)as_u32(v7) < 0;
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v9 - ((uint32_t)(((uint8_t)v12 << 1) | v12) & 1))));
    }
    v13 = f32_to_i32_trunc(v11);
    v14 = f32_to_i32_trunc(v2);
    if (v14 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)), v2)) {
        v15 = v2;
    } else {
        v16 = (int32_t)as_u32(v2) < 0;
        v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v14 - ((uint32_t)(((uint8_t)v16 << 1) | v16) & 1))));
    }
    v17 = as_f32(as_u32(v10) & 0x7fffffff);
    local_d8 = as_u32(v17);
    v18 = f32_to_i32_trunc(v15);
    if (!(v17 > 1.1920929e-7f)) {
        v19 = 3.4028235e38f;
    } else {
        v19 = 1.0f / v17;
    }
    local_c0 = as_u32(v19);
    v20 = as_f32(as_u32(v3) & 0x7fffffff);
    local_d4 = as_u32(v20);
    if (!(v20 > 1.1920929e-7f)) {
        local_cc = 0x7f7fffff;
    } else {
        local_cc = as_u32(1.0f / v20);
    }
    v21 = v3 + v10;
    v22 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13));
    v23 = as_f32(as_u32(v21 * 0.70710677f) & 0x7fffffff);
    local_d0 = as_u32(v23);
    v24 = v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18));
    if (!(v23 > 1.1920929e-7f)) {
        local_c8 = 0x7f7fffff;
    } else {
        local_c8 = as_u32(1.0f / v23);
    }
    if (!(as_f32(as_u32(v21) & 0x7fffffff) > 1.1920929e-7f)) {
        v25 = 3.4028235e38f;
    } else {
        v25 = (1.0f - v22 - v24) * v23 / v21;
    }
    v26 = v3 - v10;
    v27 = as_f32(as_u32(v26 * 0.70710677f) & 0x7fffffff);
    shadow_2 = as_u32(v27);
    if (!(v27 > 1.1920929e-7f)) {
        local_c4 = 0x7f7fffff;
    } else {
        local_c4 = as_u32(1.0f / v27);
    }
    if (!(as_f32(as_u32(v26) & 0x7fffffff) > 1.1920929e-7f)) {
        v28 = 3.4028235e38f;
    } else {
        v28 = (v22 - v24) * v27 / v26;
    }
    v29 = !(v10 > 0.0f);
    if (v29) {
        v30 = (uint128_t)as_u32(v22);
    } else {
        v30 = insert128(0x3f800000, as_u32(1.0f - v22), 0, 32);
    }
    if (!(v3 > 0.0f)) {
        v31 = (uint128_t)as_u32(v24);
    } else {
        v31 = insert128(0x3f800000, as_u32(1.0f - v24), 0, 32);
    }
    if (!(v25 >= 0.0f)) {
        v25 = v25 + 0.70710677f;
    }
    if (!(v28 >= 0.0f)) {
        v28 = v28 + 0.70710677f;
    }
    v32 = 0.0f;
    v33 = v4;
    v34 = v13;
    v35 = v18;
    do {
        if (v19 >= 3.4028235e38f) {
            v36 = 3.4028235e38f;
        } else {
            v36 = as_f32((uint32_t)v30) * v19;
        }
        v37 = as_f32(local_cc);
        if (v37 >= 3.4028235e38f) {
            v38 = 3.4028235e38f;
        } else {
            v38 = as_f32((uint32_t)v31) * v37;
        }
        v39 = as_f32(local_c8);
        if (v39 >= 3.4028235e38f) {
            v40 = 3.4028235e38f;
        } else {
            v40 = v25 * v39;
        }
        v41 = as_f32(local_c4);
        if (v41 >= 3.4028235e38f) {
            v42 = 3.4028235e38f;
        } else {
            v42 = v28 * v41;
        }
        if (v36 > v38 || v36 > v40 || v36 > v42) {
            if (v38 > v36 || v38 > v40 || v38 > v42) {
                if (v40 > v42) {
                    v43 = v32 + v42;
                    if (v43 > 1.0f) break;
                    v44 = v33 + v42 * as_f32(shadow_1);
                    v45 = as_f32((uint32_t)v30) - as_f32(local_d8) * v42;
                    v30 = insert128(v30, as_u32(v45), 0, 32);
                    v46 = as_f32((uint32_t)v31) - as_f32(local_d4) * v42;
                    v25 = v25 - as_f32(local_d0) * v42;
                    if (!(as_f32(shadow_0) > 0.0f)) {
                        v47 = v46;
                    } else {
                        v47 = 1.0f - v46;
                    }
                    if (v29) {
                        v48 = v30;
                    } else {
                        v48 = insert128(0x3f800000, as_u32(1.0f - v45), 0, 32);
                    }
                    v49 = sub_1418c2590(a1, v34, v35, v48, v47, v44, a4);
                    v31 = insert128(v31, as_u32(v46), 0, 32);
                    v28 = 0.0f;
                    v32 = v43;
                    v33 = v44;
                } else {
                    v50 = v32 + v40;
                    if (v50 > 1.0f) break;
                    v51 = v33 + v40 * as_f32(shadow_1);
                    v52 = as_f32((uint32_t)v30) - as_f32(local_d8) * v40;
                    v30 = insert128(v30, as_u32(v52), 0, 32);
                    v53 = as_f32((uint32_t)v31) - as_f32(local_d4) * v40;
                    v28 = v28 - as_f32(shadow_2) * v40;
                    if (!(as_f32(shadow_0) > 0.0f)) {
                        v54 = v53;
                    } else {
                        v54 = 1.0f - v53;
                    }
                    if (v29) {
                        v55 = v30;
                    } else {
                        v55 = insert128(0x3f800000, as_u32(1.0f - v52), 0, 32);
                    }
                    v49 = sub_1418c2480(a1, v34, v35, v55, v54, v51, a4);
                    v31 = insert128(v31, as_u32(v53), 0, 32);
                    v25 = 0.0f;
                    v32 = v50;
                    v33 = v51;
                }
            } else {
                v56 = v32 + v38;
                v32 = v56;
                if (v56 > 1.0f) break;
                v57 = v33 + v38 * as_f32(shadow_1);
                v33 = v57;
                v58 = as_f32((uint32_t)v30) - as_f32(local_d8) * v38;
                v30 = insert128(v30, as_u32(v58), 0, 32);
                v25 = v25 - as_f32(local_d0) * v38;
                v28 = v28 - as_f32(shadow_2) * v38;
                if (!(as_f32(shadow_0) > 0.0f)) {
                    if (v29) {
                        v59 = v30;
                    } else {
                        v59 = insert128(0x3f800000, as_u32(1.0f - v58), 0, 32);
                    }
                    v49 = sub_1418c2e30(a1, v34, v35, v59, v57, a4);
                    v31 = 0;
                    v35 = v35 - 1;
                } else {
                    if (v29) {
                        v60 = v30;
                    } else {
                        v60 = insert128(0x3f800000, as_u32(1.0f - v58), 0, 32);
                    }
                    v61 = v35 + 1;
                    v49 = sub_1418c2e30(a1, v34, v61, v60, v57, a4);
                    v31 = 0;
                    v35 = v61;
                }
            }
            if ((uint8_t)v49 == 0) break;
            if (!(as_f32((uint32_t)v30) > 0.0f)) {
                v30 = 0x3f800000;
            }
        } else {
            v62 = v32 + v36;
            v32 = v62;
            if (v62 > 1.0f) break;
            v63 = v33 + v36 * as_f32(shadow_1);
            v33 = v63;
            v64 = as_f32((uint32_t)v31) - as_f32(local_d4) * v36;
            v31 = insert128(v31, as_u32(v64), 0, 32);
            v25 = v25 - as_f32(local_d0) * v36;
            v65 = as_f32(shadow_0);
            v28 = v28 - as_f32(shadow_2) * v36;
            if (v29) {
                if (!(v65 > 0.0f)) {
                    v66 = v31;
                } else {
                    v66 = insert128(0x3f800000, as_u32(1.0f - v64), 0, 32);
                }
                if ((uint8_t)sub_1418c2d60(a1, v34, v35, v66, v63, a4) == 0) break;
                v34 = v34 - 1;
                v30 = 0x3f800000;
            } else {
                if (!(v65 > 0.0f)) {
                    v67 = v31;
                } else {
                    v67 = insert128(0x3f800000, as_u32(1.0f - v64), 0, 32);
                }
                v68 = v34 + 1;
                if ((uint8_t)sub_1418c2d60(a1, v68, v35, v67, v63, a4) == 0) break;
                v34 = v68;
                v30 = 0x3f800000;
            }
        }
        if (!(as_f32((uint32_t)v31) > 0.0f)) {
            v31 = 0x3f800000;
        }
        if (!(v25 > 0.0f)) {
            v25 = 0.70710677f;
        }
        if (!(v28 > 0.0f)) {
            v28 = 0.70710677f;
        }
        v19 = as_f32(local_c0);
    } while (!(v32 - 1.0f >= 1.1920929e-7f));
    return;
}
