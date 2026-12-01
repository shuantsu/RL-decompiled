/* sub_14198de80 @ 0x14198de80
 * 1532 bytes, 36 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198e437 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198de80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198de80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198de80_3) == 28, "");

struct s_14198de80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198de80_2) == 12, "");

struct s_14198de80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    union { uint32_t f0x5_32; float f0x5_f32; };
    union { uint32_t f0x9_32; float f0x9_f32; };
    union { uint32_t f0xd_32; float f0xd_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198de80_1) == 17, "");

struct s_14198de80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198de80_0) == 12, "");

// 0x14198de80 sub_14198de80 (1532 bytes)
// likely: the result (heuristic)
int8_t sub_14198de80(struct s_14198de80_0 *a1, struct s_14198de80_1 *a2, struct s_14198de80_2 *a3, struct s_14198de80_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54;
    uint8_t v15;
    uint128_t v23, v28, v33;
    uint32_t v31, v32;
    void *v55;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a4->f0x14_f32;
    v2 = a4->f0x10_f32;
    v3 = a4->f0xc_f32;
    v4 = a3->f0x0_f32 - a4->f0x0_f32;
    v5 = a3->f0x4_f32 - a4->f0x4_f32;
    v6 = a3->f0x8_f32 - a4->f0x8_f32;
    v7 = v3 * v4 + v2 * v5 + v1 * v6;
    shadow_0 = as_u32(v5);
    shadow_1 = as_u32(v6);
    v8 = a4->f0x18_f32;
    v9 = (v8 + v8) * v8 - 1.0f;
    v10 = a2->f0x5_f32;
    v11 = v3 * v7 * 2.0f + (v9 * v4 - (v2 * v6 - v1 * v5) * v8 * 2.0f);
    v12 = v2 * v7 * 2.0f + (v9 * v5 - (v1 * v4 - v3 * v6) * v8 * 2.0f);
    v13 = v1 * v7 * 2.0f + (v9 * v6 - (v3 * v5 - v2 * v4) * v8 * 2.0f);
    v14 = as_f32(as_u32(v10) ^ 0x80000000);
    if (v11 >= v14) {
        if (!(v11 > v10)) {
            v15 = 0;
        } else {
            v11 = v10;
            v15 = 1;
        }
    } else {
        v15 = 1;
        v11 = v14;
    }
    v16 = a2->f0x9_f32;
    v17 = as_f32(as_u32(v16) ^ 0x80000000);
    if (v12 >= v17) {
        if (v12 > v16) {
            v12 = v16;
            v15 = 1;
        }
    } else {
        v15 = 1;
        v12 = v17;
    }
    v18 = a2->f0xd_f32;
    v19 = as_f32(as_u32(v18) ^ 0x80000000);
    if (v13 >= v19) {
        if (!(v13 > v18)) {
            if (v15 == 0) {
                v20 = v10 - as_f32(as_u32(v11) & 0x7fffffff);
                v21 = v16 - as_f32(as_u32(v12) & 0x7fffffff);
                v22 = v18 - as_f32(as_u32(v13) & 0x7fffffff);
                if (v21 >= v20) {
                    if (!(v20 >= v22)) {
                        if (!(v11 > 0.0f)) {
                            v23 = (uint128_t)as_u32(v20);
                            v24 = -1.0f;
                            v25 = 0.0f;
                            v26 = 0.0f;
                            goto L_b32;
                        }
                        v23 = (uint128_t)as_u32(v20);
                        v24 = 1.0f;
                        v25 = 0.0f;
                        v26 = 0.0f;
                        goto L_b32;
                    }
                    v24 = 0.0f;
                } else {
                    if (!(v21 >= v22)) {
                        if (!(v12 > 0.0f)) {
                            v23 = (uint128_t)as_u32(v21);
                            v24 = 0.0f;
                            v25 = -1.0f;
                            v26 = 0.0f;
                            goto L_b32;
                        }
                        v23 = (uint128_t)as_u32(v21);
                        v24 = 0.0f;
                        v25 = 1.0f;
                        v26 = 0.0f;
                        goto L_b32;
                    }
                    v24 = 0.0f;
                }
                if (!(v13 > v24)) {
                    v26 = -1.0f;
                    v23 = (uint128_t)as_u32(v22);
                    v25 = v24;
                } else {
                    v26 = 1.0f;
                    v23 = (uint128_t)as_u32(v22);
                    v25 = v24;
                }
            L_b32:
                v27 = a4->f0x10_f32;
                v28 = v23 ^ 0x80000000;
                v29 = a4->f0xc_f32;
                v30 = a4->f0x14_f32;
                v31 = a3->f0x0_32;
                v32 = a3->f0x4_32;
                v33 = insert128(v28, as_u32(as_f32((uint32_t)v28) - a1->f0x8_f32), 0, 32);
                local_b0 = a3->f0x8_32;
                local_b8 = v31;
                local_b4 = v32;
                v34 = v29 * v24 + v27 * v25 + v30 * v26;
                v35 = a4->f0x18_f32;
                v36 = (v35 + v35) * v35 - 1.0f;
                local_c8 = as_u32((v27 * v26 - v30 * v25) * v35 * 2.0f + v24 * v36 + v29 * v34 * 2.0f);
                local_c4 = as_u32((v30 * v24 - v29 * v26) * v35 * 2.0f + v25 * v36 + v27 * v34 * 2.0f);
                local_c0 = as_u32((v29 * v25 - v27 * v24) * v35 * 2.0f + v26 * v36 + v30 * v34 * 2.0f);
                goto L_b33;
            }
            v19 = v13;
        } else {
            v19 = v18;
        }
    }
    v37 = a4->f0x10_f32;
    v38 = a4->f0xc_f32;
    v39 = a4->f0x14_f32;
    v40 = v38 * v11 + v37 * v12 + v39 * v19;
    v41 = a4->f0x18_f32;
    v42 = (v41 + v41) * v41 - 1.0f;
    v43 = (v37 * v19 - v39 * v12) * v41 * 2.0f + v42 * v11 + v38 * v40 * 2.0f;
    v44 = (v39 * v11 - v38 * v19) * v41 * 2.0f + v42 * v12 + v37 * v40 * 2.0f;
    v45 = (v38 * v12 - v37 * v11) * v41 * 2.0f + v42 * v19 + v39 * v40 * 2.0f;
    v46 = v4 - v43;
    v47 = as_f32(shadow_0) - v44;
    v48 = as_f32(shadow_1) - v45;
    local_c8 = as_u32(v46);
    local_c4 = as_u32(v47);
    local_c0 = as_u32(v48);
    v49 = v47 * v47 + v46 * v46 + v48 * v48;
    v50 = a1->f0x8_f32;
    if (v49 > v50 * v50) {
        return 0;
    }
    v51 = v44 + a4->f0x4_f32;
    v52 = v45 + a4->f0x8_f32;
    v53 = f32_sqrt(v49);
    local_b8 = as_u32(v43 + a4->f0x0_f32);
    v54 = 1.0f / v53;
    local_b4 = as_u32(v51);
    local_c8 = as_u32(v46 * v54);
    local_c4 = as_u32(v47 * v54);
    local_c0 = as_u32(v48 * v54);
    local_b0 = as_u32(v52);
    v33 = (uint128_t)as_u32(v53 - v50);
L_b33:
    v55 = (void *)a5;
    VCALL(v55, 0)(v55, &local_b8, &local_c8, v33, 0, 0) /* likely */;
    return 1;
}
