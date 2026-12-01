/* sub_1419a05a0 @ 0x1419a05a0
 * 1611 bytes, 85 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a0932 sub_1419a0bf0
 *   0x1419a093e sub_1419a0bf0
 *   0x1419a09ea sub_1419a0cc0
 *   0x1419a09f7 sub_1419a0cc0
 *   0x1419a0ac7 sub_1419a03d0
 *   0x1419a0b81 sub_1419a04c0
 * structure: 35 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419a05a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419a05a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a05a0_0) == 32, "");

struct s_1419a05a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a05a0_2) == 12, "");

struct s_1419a05a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a05a0_1) == 12, "");

// 0x1419a05a0 sub_1419a05a0 (1611 bytes)
// likely: that there is no result (heuristic)
void sub_1419a05a0(struct s_1419a05a0_0 *a1, struct s_1419a05a0_1 *a2, struct s_1419a05a0_2 *a3, uint64_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52,
        v53, v54, v55, v57, v58, v59, v62, v63, v64;
    int32_t v9, v13, v14, v17;
    bool v12, v16, v33;
    uint128_t v32, v34, v50, v56, v60, v65;
    uint32_t v37, v38, v61, v66;
    uint64_t v51;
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

    v1 = a1->f0x18_f32;
    v2 = v1 * a2->f0x0_f32;
    v3 = v1 * a3->f0x0_f32 - v2;
    v4 = a2->f0x4_f32;
    v5 = a3->f0x4_f32 - v4;
    v6 = a1->f0x1c_f32;
    shadow_1 = as_u32(v3);
    v7 = v6 * a2->f0x8_f32;
    v8 = v6 * a3->f0x8_f32;
    v9 = f32_to_i32_trunc(v2);
    shadow_0 = as_u32(v5);
    v10 = v8 - v7;
    if (v9 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)), v2)) {
        v11 = v2;
    } else {
        v12 = (int32_t)as_u32(v2) < 0;
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v9 - ((uint32_t)(((uint8_t)v12 << 1) | v12) & 1))));
    }
    v13 = f32_to_i32_trunc(v11);
    v14 = f32_to_i32_trunc(v7);
    if (v14 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)), v7)) {
        v15 = v7;
    } else {
        v16 = (int32_t)as_u32(v7) < 0;
        v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v14 - ((uint32_t)(((uint8_t)v16 << 1) | v16) & 1))));
    }
    v17 = f32_to_i32_trunc(v15);
    v18 = as_f32(as_u32(v10) & 0x7fffffff);
    local_d4 = as_u32(v18);
    v19 = as_f32(as_u32(v3) & 0x7fffffff);
    local_d8 = as_u32(v19);
    if (!(v19 > 1.1920929e-7f)) {
        v20 = 3.4028235e38f;
    } else {
        v20 = 1.0f / v19;
    }
    local_c0 = as_u32(v20);
    if (!(v18 > 1.1920929e-7f)) {
        local_cc = 0x7f7fffff;
    } else {
        local_cc = as_u32(1.0f / v18);
    }
    v21 = (v10 + v3) * 0.70710677f;
    v22 = v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13));
    v23 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17));
    v24 = as_f32(as_u32(v21) & 0x7fffffff);
    local_d0 = as_u32(v24);
    if (!(v24 > 1.1920929e-7f)) {
        local_c8 = 0x7f7fffff;
    } else {
        local_c8 = as_u32(1.0f / v24);
    }
    v25 = 1.0f - v22;
    v26 = (v25 - v23) * 0.70710677f;
    if (v26 >= 0.0f) {
        v27 = v26;
    } else {
        v27 = v26 + 0.70710677f;
    }
    v28 = (v10 - v3) * 0.70710677f;
    v29 = as_f32(as_u32(v28) & 0x7fffffff);
    shadow_2 = as_u32(v29);
    if (!(v29 > 1.1920929e-7f)) {
        local_c4 = 0x7f7fffff;
    } else {
        local_c4 = as_u32(1.0f / v29);
    }
    v30 = (v22 - v23) * 0.70710677f;
    if (v30 >= 0.0f) {
        v31 = v30;
    } else {
        v31 = v30 + 0.70710677f;
    }
    if (!(v3 > 0.0f)) {
        v32 = (uint128_t)as_u32(v22);
    } else {
        v32 = insert128(0x3f800000, as_u32(v25), 0, 32);
    }
    v33 = !(v10 > 0.0f);
    if (v33) {
        v34 = (uint128_t)as_u32(v23);
    } else {
        v34 = insert128(0x3f800000, as_u32(1.0f - v23), 0, 32);
    }
    if (!(v21 >= 0.0f)) {
        v27 = 0.70710677f - v27;
    }
    if (!(v28 >= 0.0f)) {
        v31 = 0.70710677f - v31;
    }
    v35 = 0.0f;
    v36 = v4;
    v37 = v17;
    v38 = v13;
    do {
        if (v20 >= 3.4028235e38f) {
            v39 = 3.4028235e38f;
        } else {
            v39 = as_f32((uint32_t)v32) * v20;
        }
        v40 = as_f32(local_cc);
        if (v40 >= 3.4028235e38f) {
            v41 = 3.4028235e38f;
        } else {
            v41 = as_f32((uint32_t)v34) * v40;
        }
        v42 = as_f32(local_c8);
        if (v42 >= 3.4028235e38f) {
            v43 = 3.4028235e38f;
        } else {
            v43 = v27 * v42;
        }
        v44 = as_f32(local_c4);
        if (v44 >= 3.4028235e38f) {
            v45 = 3.4028235e38f;
        } else {
            v45 = v31 * v44;
        }
        if (v39 > v41 || v39 > v43 || v39 > v45) {
            if (v41 > v39 || v41 > v43 || v41 > v45) {
                if (v43 > v45) {
                    v46 = v35 + v45;
                    v35 = v46;
                    if (v46 > 1.0f) break;
                    v47 = v36 + v45 * as_f32(shadow_0);
                    v36 = v47;
                    v48 = as_f32((uint32_t)v32) - v45 * as_f32(local_d8);
                    v32 = insert128(v32, as_u32(v48), 0, 32);
                    v49 = as_f32((uint32_t)v34) - v45 * as_f32(local_d4);
                    v34 = insert128(v34, as_u32(v49), 0, 32);
                    v27 = v27 - v45 * as_f32(local_d0);
                    if (!(as_f32(shadow_1) > 0.0f)) {
                        v50 = v32;
                    } else {
                        v50 = insert128(0x3f800000, as_u32(1.0f - v48), 0, 32);
                    }
                    if (!v33) {
                        v49 = 1.0f - v49;
                    }
                    if (as_f32(as_u32(as_f32((uint32_t)v50) - v49) & 0x7fffffff) >= 0.5f) {
                        v31 = 0.70710677f;
                        goto continue_b83;
                    }
                    v51 = sub_1419a04c0(a1, v38, v37, v50, v49, v47, a4);
                    v31 = 0.70710677f;
                } else {
                    v52 = v35 + v43;
                    v35 = v52;
                    if (v52 > 1.0f) break;
                    v53 = v36 + v43 * as_f32(shadow_0);
                    v36 = v53;
                    v54 = as_f32((uint32_t)v32) - v43 * as_f32(local_d8);
                    v32 = insert128(v32, as_u32(v54), 0, 32);
                    v55 = as_f32((uint32_t)v34) - v43 * as_f32(local_d4);
                    v34 = insert128(v34, as_u32(v55), 0, 32);
                    v31 = v31 - v43 * as_f32(shadow_2);
                    if (!(as_f32(shadow_1) > 0.0f)) {
                        v56 = v32;
                    } else {
                        v56 = insert128(0x3f800000, as_u32(1.0f - v54), 0, 32);
                    }
                    if (!v33) {
                        v55 = 1.0f - v55;
                    }
                    if (as_f32(as_u32(v55 + as_f32((uint32_t)v56) - 1.0f) & 0x7fffffff) >= 0.5f) {
                        v27 = 0.70710677f;
                        goto continue_b83;
                    }
                    v51 = sub_1419a03d0(a1, v38, v37, v56, v55, v53, a4);
                    v27 = 0.70710677f;
                }
            } else {
                v57 = v35 + v41;
                v35 = v57;
                if (v57 > 1.0f) break;
                v58 = v36 + v41 * as_f32(shadow_0);
                v36 = v58;
                v59 = as_f32((uint32_t)v32) - v41 * as_f32(local_d8);
                v32 = insert128(v32, as_u32(v59), 0, 32);
                v27 = v27 - v41 * as_f32(local_d0);
                v31 = v31 - v41 * as_f32(shadow_2);
                if (!(as_f32(shadow_1) > 0.0f)) {
                    v60 = v32;
                } else {
                    v60 = insert128(0x3f800000, as_u32(1.0f - v59), 0, 32);
                }
                if (v33) {
                    v51 = sub_1419a0cc0(a1, v38, v37, v60, v58, a4);
                    v34 = 0x3f800000;
                    v37 = v37 - 1;
                } else {
                    v61 = v37 + 1;
                    v51 = sub_1419a0cc0(a1, v38, v61, v60, v58, a4);
                    v34 = 0x3f800000;
                    v37 = v61;
                }
            }
        } else {
            v62 = v35 + v39;
            v35 = v62;
            if (v62 > 1.0f) break;
            v63 = v36 + v39 * as_f32(shadow_0);
            v36 = v63;
            v64 = as_f32((uint32_t)v34) - v39 * as_f32(local_d4);
            v34 = insert128(v34, as_u32(v64), 0, 32);
            v27 = v27 - v39 * as_f32(local_d0);
            v31 = v31 - v39 * as_f32(shadow_2);
            if (v33) {
                v65 = v34;
            } else {
                v65 = insert128(0x3f800000, as_u32(1.0f - v64), 0, 32);
            }
            if (!(as_f32(shadow_1) > 0.0f)) {
                v51 = sub_1419a0bf0(a1, v38, v37, v65, v63, a4);
                v32 = 0x3f800000;
                v38 = v38 - 1;
            } else {
                v66 = v38 + 1;
                v51 = sub_1419a0bf0(a1, v66, v37, v65, v63, a4);
                v32 = 0x3f800000;
                v38 = v66;
            }
        }
        if ((uint8_t)v51 == 0) break;
    continue_b83:
        v20 = as_f32(local_c0);
    } while (!(v35 - 1.0f >= 1.1920929e-7f));
    return;
}
