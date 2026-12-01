/* sub_1403fa460 @ 0x1403fa460
 * 1226 bytes, 54 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fa4fd sqrt (import)
 * structure: 25 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: v128@xmm0 sub_1403fa460(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fa460_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fa460_3) == 12, "");

struct s_1403fa460_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fa460_2) == 160, "");

// 0x1403fa460 sub_1403fa460 (1226 bytes)
// likely: the result (heuristic)
uint128_t sub_1403fa460(uint64_t a1, void *a2, struct s_1403fa460_2 *a3, struct s_1403fa460_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v7, v23, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint32_t v2, v18, v32, v38, v39, v40, v43;
    int32_t v3, v12, v13, v16, v17, v22, v24, v25, v26, v27, v29, v33, v36, v37, v41, v44, v47, v48, v49;
    uint128_t v8, v9, v10, v11, v19, v20, v21, v64;
    uint64_t v14, v28, v30, v35, v46;
    bool v15;
    int64_t v31, v34, v42, v45;
    uint8_t local_88[16];

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a5;
    if (v3 == 1) {
        v4 = a4->f0x0_f32;
        v5 = a4->f0x4_f32;
        v6 = a4->f0x8_f32;
        *(float_u *)local_88 = v4;
        *(float_u *)&local_88[4] = v5;
        *(float_u *)&local_88[8] = v6;
        v7 = 1.0f - v4 * v4 - v5 * v5 - v6 * v6;
        if (!(v7 > 0.0f)) {
            *(uint32_u *)&local_88[12] = 0;
            v8 = *(uint128_u *)local_88;
            *(uint128_u *)a2 = v8;
            return v8;
        }
        v9 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v7), 0, 32));
        if (0.0 > as_f64((uint64_t)v9)) {
            *(float_u *)&local_88[12] = (float)as_f64((uint64_t)sqrt(v9, v9, v4, v5) /* likely */);
            v10 = *(uint128_u *)local_88;
            *(uint128_u *)a2 = v10;
            return v10;
        }
        *(float_u *)&local_88[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v9));
        v11 = *(uint128_u *)local_88;
        *(uint128_u *)a2 = v11;
        return v11;
    }
    v12 = v3 - 1;
    v13 = a3->f0x9c_32;
    v14 = ((uint64_t)a4 + 3) & 0xfffffffffffffffc;
    v15 = v2 == 0;
    v16 = v15 ? v13 - 1 : v13;
    v17 = v15 ? v12 : 0;
    if (v3 < 2 || 0.0f >= v1) {
        v18 = *(uint32_u *)&g_1422b4be4;
        v19 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), v18, 0, 32);
        v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
        v21 = insert128(v_shuffle32x4(v20, v20, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
        *(uint128_u *)a2 = v_shuffle32x4(v21, v21, 1, 2, 7, 4);
        return v18;
    }
    if (v1 >= 1.0f) {
        v18 = *(uint32_u *)&g_1422b4be4;
        v19 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), v18, 0, 32);
        v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
        v21 = insert128(v_shuffle32x4(v20, v20, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
        *(uint128_u *)a2 = v_shuffle32x4(v21, v21, 1, 2, 7, 4);
        return v18;
    }
    v22 = v16 - 1;
    v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16)) * v1;
    v24 = f32_to_i32_trunc(v23);
    if (v24 > -1) {
        v25 = v24 < v22 ? v24 : v22;
    } else {
        v25 = 0;
    }
    v26 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)) * v1);
    if (v26 > -1) {
        v27 = v26 < v12 ? v26 : v12;
    } else {
        v27 = 0;
    }
    v28 = v27;
    if (v13 < 256) {
        if (*(uint8_t *)(v28 + v14) > v25) {
            v29 = v27 - 1;
            if (v29 < 1) {
                v30 = 0;
            } else {
                v31 = v29;
                v32 = v29;
                while (*(uint8_t *)(v14 + v31) > v25) {
                    v31 = v31 - 1;
                    if (v31 <= 0) {
                        v30 = 0;
                        goto L_b41;
                    }
                    v32 = v32 - 1;
                }
                v30 = v32;
            }
        } else {
            v33 = v27 + 1;
            if (v33 > v12) {
                v30 = (uint32_t)v12;
            } else {
                v34 = v33;
                v35 = (uint32_t)v33;
                while (*(uint8_t *)(v14 + v34) <= v25) {
                    v34 = v34 + 1;
                    if (v34 > v12) {
                        v30 = (uint32_t)v12;
                        goto L_b41;
                    }
                    v35 = (uint32_t)v35 + 1;
                }
                v30 = (uint32_t)(v35 - 1);
            }
        }
    L_b41:
        v36 = v30 + 1;
        v37 = v36 > v12 ? v17 : v36;
        v38 = *(uint8_t *)(v37 + v14);
        v39 = *(uint8_t *)((int32_t)v30 + v14);
        v40 = v37;
    } else {
        if (*(uint16_u *)(v14 + (v28 << 1)) > v25) {
            v41 = v27 - 1;
            if (v41 < 1) {
                v30 = 0;
            } else {
                v42 = v41;
                v43 = v41;
                while (*(uint16_u *)(v14 + (v42 << 1)) > v25) {
                    v42 = v42 - 1;
                    if (v42 <= 0) {
                        v30 = 0;
                        goto L_b28;
                    }
                    v43 = v43 - 1;
                }
                v30 = v43;
            }
        } else {
            v44 = v27 + 1;
            if (v44 > v12) {
                v30 = (uint32_t)v12;
            } else {
                v45 = v44;
                v46 = (uint32_t)v44;
                while (*(uint16_u *)(v14 + (v45 << 1)) <= v25) {
                    v45 = v45 + 1;
                    if (v45 > v12) {
                        v30 = (uint32_t)v12;
                        goto L_b28;
                    }
                    v46 = (uint32_t)v46 + 1;
                }
                v30 = (uint32_t)(v46 - 1);
            }
        }
    L_b28:
        v47 = v30 + 1;
        v48 = v47 > v12 ? v17 : v47;
        v38 = *(uint16_u *)(v14 + ((int64_t)v48 << 1));
        v39 = *(uint16_u *)(v14 + ((int64_t)(int32_t)v30 << 1));
        v40 = v48;
    }
    v49 = v38 - v39;
    v50 = (v23 - as_f32((uint32_t)v_sitof32x4((uint128_t)v39))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v49 > 0 ? v49 : 1)));
    if ((uint32_t)v30 == v40) {
        v18 = *(uint32_u *)&g_1422b4be4;
        v19 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), v18, 0, 32);
        v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
        v21 = insert128(v_shuffle32x4(v20, v20, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
        *(uint128_u *)a2 = v_shuffle32x4(v21, v21, 1, 2, 7, 4);
        return v18;
    }
    v51 = *(float_u *)&g_1422b4be0;
    v52 = *(float_u *)&g_1422b4be4;
    v53 = *(float_u *)&g_1422b4be8;
    v54 = *(float_u *)&g_1422b4bec;
    if (!(v52 * v52 + v51 * v51 + v53 * v53 + v54 * v54 >= 0.0f)) {
        v55 = -1.0f;
    } else {
        v55 = 1.0f;
    }
    v56 = 1.0f - v50;
    v57 = v50 * v55;
    v58 = v51 * v56 + v57 * v51;
    v59 = v52 * v56 + v57 * v52;
    v60 = v53 * v56 + v57 * v53;
    v61 = v54 * v56 + v57 * v54;
    v62 = v59 * v59 + v58 * v58 + v60 * v60 + v61 * v61;
    if (!(v62 > 1e-8f)) {
        *(float_u *)local_88 = v51;
        *(float_u *)&local_88[4] = v52;
        *(float_u *)&local_88[8] = v53;
        *(float_u *)&local_88[12] = v54;
    } else {
        v63 = 1.0f / f32_sqrt(v62);
        *(float_u *)local_88 = v58 * v63;
        *(float_u *)&local_88[4] = v59 * v63;
        *(float_u *)&local_88[8] = v60 * v63;
        *(float_u *)&local_88[12] = v61 * v63;
    }
    v64 = *(uint128_u *)local_88;
    *(uint128_u *)a2 = v64;
    return v64;
}
