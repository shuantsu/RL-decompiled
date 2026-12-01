/* sub_1419b24f0 @ 0x1419b24f0
 * 1857 bytes, 71 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * structure: 33 ifs, 0 switches, 0 loops, 15 gotos, 1 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1419b24f0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b24f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b24f0_1) == 12, "");

struct s_1419b24f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b24f0_0) == 12, "");

struct s_1419b24f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b24f0_3) == 12, "");

struct s_1419b24f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b24f0_32) == 12, "");

// 0x1419b24f0 sub_1419b24f0 (1857 bytes)
// likely: the result (heuristic)
uint128_t sub_1419b24f0(struct s_1419b24f0_0 *a1, struct s_1419b24f0_1 *a2, uint128_t a3, struct s_1419b24f0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    float v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v34, v37, v40, v52;
    struct s_1419b24f0_32 *v4;
    uint128_t v16, v17, v22, v30, v33, v35, v36, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = as_f32(a6);
    v4 = (struct s_1419b24f0_32 *)a5;
    v5 = a2->f0x4_f32;
    v6 = a1->f0x4_f32 - a4->f0x4_f32;
    v7 = a1->f0x8_f32 - a4->f0x8_f32;
    v8 = a2->f0x0_f32;
    v9 = a2->f0x8_f32;
    v10 = a1->f0x0_f32 - a4->f0x0_f32;
    v11 = v4->f0x4_f32;
    v12 = v4->f0x0_f32;
    v13 = v4->f0x8_f32;
    v14 = as_f32(as_u32(v12 * v8 + v11 * v5 + v13 * v9) ^ 0x80000000);
    v15 = v8 * v10 + v5 * v6 + v9 * v7;
    v16 = (uint128_t)as_u32(v12 * v10 + v11 * v6 + v13 * v7) ^ 0x80000000;
    v17 = insert128(0x3f800000, as_u32(1.0f - v14 * v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v17) >= 1e-6f)) {
        v18 = as_f32((uint32_t)a3) + v3;
        if (!(v14 > 0.0f)) {
            v19 = 1.0f;
        } else {
            v19 = -1.0f;
        }
        v20 = as_f32(as_u32(v15) ^ 0x80000000);
        v21 = as_f32(as_u32(v18) ^ 0x80000000);
        if (!(v20 >= v21)) {
            v3 = v19 * v15 * v3 / v18;
            v22 = (uint128_t)as_u32((v15 + v15 + v21) * v21);
            v23 = v19 * v3 + v21;
        } else {
            v24 = f32_min_x86(v20, v18);
            v3 = v19 * v15 * v3 / v18;
            v22 = (uint128_t)as_u32((v15 + v15 + v24) * v24);
            v23 = v19 * v3 + v24;
        }
    } else {
        v25 = as_f32((uint32_t)v17) * as_f32((uint32_t)a3);
        v26 = as_f32((uint32_t)v17) * v3;
        v27 = as_f32((uint32_t)v16) * v14 - v15;
        v28 = v15 * v14 - as_f32((uint32_t)v16);
        v29 = as_f32((uint32_t)(insert128(v17, as_u32(v26), 0, 32) ^ 0x80000000));
        if (!(v27 >= as_f32(as_u32(v25) ^ 0x80000000))) {
            if (!(v28 >= v29)) {
                v30 = (uint128_t)as_u32(v3) ^ 0x80000000;
                v31 = as_f32(as_u32(as_f32((uint32_t)v30) * v14 + v15) ^ 0x80000000);
                if (v31 > as_f32((uint32_t)a3)) {
                    v22 = insert128(a3, as_u32((as_f32((uint32_t)a3) - (v31 + v31)) * as_f32((uint32_t)a3) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + as_f32((uint32_t)v30)) * as_f32((uint32_t)v30)), 0, 32);
                    v23 = as_f32((uint32_t)a3);
                    v3 = as_f32((uint32_t)v30);
                    goto L_b66;
                }
                v23 = as_f32((uint32_t)a3 ^ 0x80000000);
                if (v31 >= v23) {
                    v22 = insert128(v16, as_u32((as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + as_f32((uint32_t)v30)) * as_f32((uint32_t)v30) - v31 * v31), 0, 32);
                    v23 = v31;
                    v3 = as_f32((uint32_t)v30);
                    goto L_b66;
                }
            } else {
                if (v28 > v26) {
                    v32 = as_f32(as_u32(v14 * v3 + v15) ^ 0x80000000);
                    if (v32 > as_f32((uint32_t)a3)) {
                        v33 = insert128(a3, as_u32((as_f32((uint32_t)a3) - (v32 + v32)) * as_f32((uint32_t)a3)), 0, 32);
                        v23 = as_f32((uint32_t)a3);
                        v22 = insert128(v33, as_u32(as_f32((uint32_t)v33) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3), 0, 32);
                        goto L_b66;
                    }
                    v23 = as_f32((uint32_t)a3 ^ 0x80000000);
                    if (v32 >= v23) {
                        v22 = insert128(v16, as_u32((as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3 - v32 * v32), 0, 32);
                        v23 = v32;
                        goto L_b66;
                    }
                } else {
                    v23 = as_f32((uint32_t)a3 ^ 0x80000000);
                }
                v30 = (uint128_t)as_u32(v3) ^ 0x80000000;
            }
            v34 = as_f32(as_u32(v23 * v14 + as_f32((uint32_t)v16)) ^ 0x80000000);
            if (v34 >= as_f32((uint32_t)v30)) {
                if (v34 > v3) {
                    v22 = (uint128_t)as_u32((v3 - (v34 + v34)) * v3 + (v15 + v15 + v23) * v23);
                } else {
                    v22 = (uint128_t)as_u32((v15 + v15 + v23) * v23 - v34 * v34);
                    v3 = v34;
                }
            } else {
                v22 = insert128(v30, as_u32((as_f32((uint32_t)v30) - (v34 + v34)) * as_f32((uint32_t)v30) + (v15 + v15 + v23) * v23), 0, 32);
                v3 = as_f32((uint32_t)v30);
            }
        } else if (v27 > v25) {
            if (!(v28 >= v29)) {
                v35 = a3 ^ 0x80000000;
                v36 = (uint128_t)as_u32(v3) ^ 0x80000000;
                v23 = as_f32(as_u32(as_f32((uint32_t)v36) * v14 + v15) ^ 0x80000000);
                if (!(v23 >= as_f32((uint32_t)v35))) {
                    v22 = insert128(v35, as_u32((as_f32((uint32_t)v35) - (v23 + v23)) * as_f32((uint32_t)v35) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + as_f32((uint32_t)v36)) * as_f32((uint32_t)v36)), 0, 32);
                    v23 = as_f32((uint32_t)v35);
                    v3 = as_f32((uint32_t)v36);
                    goto L_b66;
                }
                if (!(v23 > as_f32((uint32_t)a3))) {
                    v22 = insert128(v16, as_u32((as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + as_f32((uint32_t)v36)) * as_f32((uint32_t)v36) - v23 * v23), 0, 32);
                    v3 = as_f32((uint32_t)v36);
                    goto L_b66;
                }
                v37 = as_f32(as_u32(v14 * as_f32((uint32_t)a3) + as_f32((uint32_t)v16)) ^ 0x80000000);
                if (!(v37 > v3)) {
                    if (!(v37 >= as_f32((uint32_t)v36))) {
                        v38 = insert128(v36, as_u32((as_f32((uint32_t)v36) - (v37 + v37)) * as_f32((uint32_t)v36)), 0, 32);
                        v3 = as_f32((uint32_t)v36);
                        v22 = insert128(v38, as_u32(as_f32((uint32_t)v38) + (v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3)), 0, 32);
                        v23 = as_f32((uint32_t)a3);
                        goto L_b66;
                    }
                    v22 = (uint128_t)as_u32((v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3) - v37 * v37);
                    v23 = as_f32((uint32_t)a3);
                    v3 = v37;
                    goto L_b66;
                }
            } else {
                if (!(v28 > v26)) {
                    v39 = (uint128_t)as_u32(v3) ^ 0x80000000;
                    v40 = as_f32(as_u32(v14 * as_f32((uint32_t)a3) + as_f32((uint32_t)v16)) ^ 0x80000000);
                    if (!(v40 >= as_f32((uint32_t)v39))) {
                        v41 = insert128(v39, as_u32((as_f32((uint32_t)v39) - (v40 + v40)) * as_f32((uint32_t)v39)), 0, 32);
                        v3 = as_f32((uint32_t)v39);
                        v22 = insert128(v41, as_u32(as_f32((uint32_t)v41) + (v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3)), 0, 32);
                        v23 = as_f32((uint32_t)a3);
                        goto L_b66;
                    }
                    if (v40 > v3) {
                        v22 = (uint128_t)as_u32((v3 - (v40 + v40)) * v3 + (v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3));
                        v23 = as_f32((uint32_t)a3);
                        goto L_b66;
                    }
                    v22 = (uint128_t)as_u32((v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3) - v40 * v40);
                    v23 = as_f32((uint32_t)a3);
                    v3 = v40;
                    goto L_b66;
                }
                v42 = a3 ^ 0x80000000;
                v23 = as_f32(as_u32(v14 * v3 + v15) ^ 0x80000000);
                if (!(v23 >= as_f32((uint32_t)v42))) {
                    v43 = insert128(v42, as_u32(as_f32((uint32_t)v42) - (v23 + v23)), 0, 32);
                    v23 = as_f32((uint32_t)v42);
                    v44 = insert128(v43, as_u32(as_f32((uint32_t)v43) * v23), 0, 32);
                    v22 = insert128(v44, as_u32(as_f32((uint32_t)v44) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3), 0, 32);
                    goto L_b66;
                }
                if (!(v23 > as_f32((uint32_t)a3))) {
                    v22 = insert128(v16, as_u32((as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3 - v23 * v23), 0, 32);
                    goto L_b66;
                }
                v45 = (uint128_t)as_u32(v3) ^ 0x80000000;
                v37 = as_f32(as_u32(v14 * as_f32((uint32_t)a3) + as_f32((uint32_t)v16)) ^ 0x80000000);
                if (!(v37 >= as_f32((uint32_t)v45))) {
                    v46 = insert128(v45, as_u32((as_f32((uint32_t)v45) - (v37 + v37)) * as_f32((uint32_t)v45)), 0, 32);
                    v3 = as_f32((uint32_t)v45);
                    v22 = insert128(v46, as_u32(as_f32((uint32_t)v46) + (v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3)), 0, 32);
                    v23 = as_f32((uint32_t)a3);
                    goto L_b66;
                }
                if (!(v37 > v3)) {
                    v22 = (uint128_t)as_u32((v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3) - v37 * v37);
                    v23 = as_f32((uint32_t)a3);
                    v3 = v37;
                    goto L_b66;
                }
            }
            v47 = (uint128_t)as_u32((v3 - (v37 + v37)) * v3);
            v22 = insert128(v47, as_u32(as_f32((uint32_t)v47) + (v15 + v15 + as_f32((uint32_t)a3)) * as_f32((uint32_t)a3)), 0, 32);
            v23 = as_f32((uint32_t)a3);
        } else if (!(v28 >= v29)) {
            v48 = a3 ^ 0x80000000;
            v3 = as_f32(as_u32(v3) ^ 0x80000000);
            v23 = as_f32(as_u32(v3 * v14 + v15) ^ 0x80000000);
            if (v23 >= as_f32((uint32_t)v48)) {
                if (v23 > as_f32((uint32_t)a3)) {
                    v22 = insert128(a3, as_u32((as_f32((uint32_t)a3) - (v23 + v23)) * as_f32((uint32_t)a3) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3), 0, 32);
                    v23 = as_f32((uint32_t)a3);
                } else {
                    v22 = insert128(v16, as_u32((as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3 - v23 * v23), 0, 32);
                }
            } else {
                v22 = insert128(v48, as_u32((as_f32((uint32_t)v48) - (v23 + v23)) * as_f32((uint32_t)v48) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3), 0, 32);
                v23 = as_f32((uint32_t)v48);
            }
        } else if (v28 > v26) {
            v49 = a3 ^ 0x80000000;
            v23 = as_f32(as_u32(v14 * v3 + v15) ^ 0x80000000);
            if (v23 >= as_f32((uint32_t)v49)) {
                if (v23 > as_f32((uint32_t)a3)) {
                    v22 = insert128(a3, as_u32((as_f32((uint32_t)a3) - (v23 + v23)) * as_f32((uint32_t)a3) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3), 0, 32);
                    v23 = as_f32((uint32_t)a3);
                } else {
                    v22 = insert128(v16, as_u32((as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3 - v23 * v23), 0, 32);
                }
            } else {
                v50 = insert128(v49, as_u32(as_f32((uint32_t)v49) - (v23 + v23)), 0, 32);
                v23 = as_f32((uint32_t)v49);
                v51 = insert128(v50, as_u32(as_f32((uint32_t)v50) * v23), 0, 32);
                v22 = insert128(v51, as_u32(as_f32((uint32_t)v51) + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + v3) * v3), 0, 32);
            }
        } else {
            v52 = 1.0f / as_f32((uint32_t)v17);
            v23 = v27 * v52;
            v3 = v28 * v52;
            v22 = insert128(v16, as_u32((v23 * v14 + v3 + (as_f32((uint32_t)v16) + as_f32((uint32_t)v16))) * v3 + (v3 * v14 + v23 + (v15 + v15)) * v23), 0, 32);
        }
    }
L_b66:
    if (v2 != NULL) {
        *(float_u *)v2 = v23;
    }
    if (v1 != NULL) {
        *(float_u *)v1 = v3;
    }
    return insert128(v22, as_u32(as_f32((uint32_t)v22) + (v10 * v10 + v6 * v6 + v7 * v7)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}
