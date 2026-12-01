/* sub_141019b90 @ 0x141019b90
 * 1399 bytes, 71 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141019d47 sub_14101bc10
 *   0x141019da8 sub_14101bc10
 *   0x141019e1a sub_14101bc10
 *   0x141019fba sub_14101bc10
 *   0x14101a086 sub_14101bc10
 * structure: 31 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141019b90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141019b90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141019b90_2) == 20, "");

struct s_141019b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141019b90_0) == 48, "");

// 0x141019b90 sub_141019b90 (1399 bytes)
// likely: the result (heuristic)
uint64_t sub_141019b90(struct s_141019b90_0 *a1, uint32_t a2, struct s_141019b90_2 *a3, void *a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v20, v21, v24, v25, v26, v27, v31,
        v32, v34, v35, v39, v40, v43, v48, v52, v53, v54, v55, v60, v62, v63, v73, v74, v77, v78;
    float v4, v11, v19, v22, v29, v37, v41, v45, v46, v47, v49, v50, v51, v56, v57, v58, v59, v69, v75;
    uint64_t v10, v18, v28, v36, v66, v68, v70, v71, v80, v81;
    uint128_t v14, v23, v30, v38, v42, v61, v76, v79;
    int64_t v33, v44, v72;
    int32_t v64, v65, v67;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    a3->f0x8_32 = 0xffffffff;
    a3->f0x10_32 = a1->f0x18_32;
    v1 = a1->f0x1c_32;
    v2 = a1->f0xc_32;
    v3 = a1->f0x4_32 & 0xfffffffc;
    v4 = a1->f0x18_f32;
    v5 = ((a1->f0x8_32 + 2) & 0xfffffffc) + v3;
    shadow_2 = (a1->f0x28_32 + 2) & 0xfffffffc;
    v6 = v2 - a2;
    v7 = (a1->f0x2c_32 + 2) & 0xfffffffc;
    local_94 = v3;
    v8 = ((v1 >> 1) + 2) & 0xfffffffc;
    shadow_1 = v7;
    if (!(v4 > 0.0f)) {
        v9 = v6;
        v10 = v5;
    } else {
        v11 = a1->f0x20_f32;
        if (v4 >= v11 || !(v11 > 0.0f)) {
            v12 = (uint32_t)f32_to_i64_trunc((v4 - v11) / (1.0f - v11) * (float)(int64_t)(uint64_t)v8) + v8;
        } else {
            v12 = f32_to_i64_trunc(v4 / v11 * (float)(int64_t)(uint64_t)v8);
        }
        v13 = (v12 + 2) & 0xfffffffc;
        v9 = v6 + v13;
        v10 = v5 + v13;
    }
    if (v9 == 0) {
        v14 = (uint128_t)as_u32(v4);
    } else {
        v14 = a1->f0x10_32;
    }
    local_90 = (uint64_t)a4;
    if (v9 >= v3) {
        v15 = a2;
    } else {
        v16 = v3 - v9;
        v17 = v16 < a2 ? v16 : a2;
        v18 = (uint64_t)a4 + ((uint64_t)v17 << 2);
        while ((uint64_t)a4 < v18) {
            *(uint128_u *)a4 = 0;
            a4 = a4 + 16;
        }
        v19 = f32_max_x86(a3->f0x10_f32, 0.0f);
        local_90 = v18;
        a3->f0x10_f32 = v19;
        v9 = v9 + v17;
        v15 = a2 - v17;
    }
    v20 = v8 + v3;
    v21 = v20 < (uint32_t)v10 ? v20 : (uint32_t)v10;
    local_98 = v21;
    if (v9 < v21) {
        v22 = (float)(int64_t)(uint64_t)v8;
        if (v22 > -0.0f) {
            v23 = (uint128_t)as_u32(a1->f0x20_f32 / v22);
        } else {
            v23 = 0;
        }
        v24 = v21 - v9;
        v25 = v15 < v24 ? v15 : v24;
        v14 = sub_14101bc10(&local_90, v25, v14, v23, (void *)a3 + 16);
        v9 = v9 + v25;
        v15 = v15 - v25;
    }
    v26 = v3 + ((uint64_t)v8 << 1);
    v27 = v26 < (uint32_t)v10 ? v26 : (uint32_t)v10;
    shadow_0 = v27;
    if (v9 >= v27) {
        v28 = v27;
    } else {
        v29 = (float)(int64_t)(uint64_t)v8;
        if (v29 > -0.0f) {
            v30 = insert128(0x3f800000, as_u32((1.0f - a1->f0x20_f32) / v29), 0, 32);
        } else {
            v30 = 0;
        }
        v31 = v27 - v9;
        v32 = v15 < v31 ? v15 : v31;
        v14 = sub_14101bc10(&local_90, v32, v14, v30, (void *)a3 + 16);
        v28 = shadow_0;
        v9 = v9 + v32;
        v15 = v15 - v32;
    }
    v33 = shadow_2;
    v34 = v28 + v33;
    v35 = v34 < (uint32_t)v10 ? v34 : (uint32_t)v10;
    shadow_3 = v35;
    if (v9 >= v35) {
        v36 = v35;
    } else {
        v37 = (float)v33;
        if (v37 > -0.0f) {
            v38 = (uint128_t)as_u32((a1->f0x24_f32 - 1.0f) / v37);
        } else {
            v38 = 0;
        }
        v39 = v35 - v9;
        v40 = v15 < v39 ? v15 : v39;
        v14 = sub_14101bc10(&local_90, v40, v14, v38, (void *)a3 + 16);
        v28 = shadow_0;
        v33 = shadow_2;
        v36 = shadow_3;
        v9 = v9 + v40;
        v15 = v15 - v40;
    }
    v41 = a1->f0x24_f32;
    if (v34 <= (uint32_t)v10) {
        v42 = (uint128_t)as_u32(v41);
        v43 = shadow_1;
        v44 = 0;
    } else {
        if (v8 == 0) {
            v42 = 0x3f800000;
        } else {
            v45 = (float)(int64_t)(uint64_t)v8;
            if (v45 > -0.0f) {
                v46 = (1.0f - a1->f0x20_f32) / v45;
                v47 = a1->f0x20_f32 / v45;
            } else {
                v46 = 0.0f;
                v47 = 0.0f;
            }
            v48 = local_98;
            v42 = (uint128_t)as_u32((float)(int64_t)(uint64_t)((uint32_t)v28 - v48) * v46 + (float)(int64_t)(uint64_t)(v48 - local_94) * v47);
        }
        v49 = as_f32((uint32_t)v42) - v41;
        if (!(v49 > 0.0f)) {
            v43 = shadow_1;
            v44 = 0;
        } else {
            v50 = (float)(int64_t)(uint64_t)(uint32_t)v33;
            if (v50 > -0.0f) {
                v51 = (v41 - 1.0f) / v50;
                if (!f32_lessgreater(v51, 0.0f)) {
                    v52 = 0;
                } else {
                    v52 = f32_to_i64_trunc(as_f32(as_u32(v49 / v51) ^ 0x80000000));
                }
            } else {
                v52 = 0;
                v51 = 0.0f;
            }
            v53 = shadow_1;
            v54 = v34 - (uint32_t)v10;
            if (v53 >= (v54 >= v52 ? v52 : v54)) {
                v55 = v54 < v52 ? v54 : v52;
            } else {
                v55 = v53;
            }
            v44 = ((v55 >> 1) + 2) & 0xfffffffc;
            v56 = (float)(int64_t)(uint64_t)v53;
            if (v56 > -0.0f) {
                v57 = as_f32((uint32_t)((uint128_t)as_u32(v41 / v56) ^ u128(0x8000000080000000, 0x8000000080000000)));
            } else {
                v57 = 0.0f;
            }
            v58 = (float)v44;
            v59 = v58 * v57;
            v42 = (uint128_t)as_u32(v41 - v59);
            v60 = v44 + v36;
            if (v9 >= v60) {
                v43 = v53;
            } else {
                if (v58 > -0.0f) {
                    v61 = (uint128_t)as_u32((v59 - (((float)(int64_t)(uint64_t)(uint32_t)v36 - (float)(int64_t)(uint64_t)(uint32_t)v28) * v51 + v49)) / v58);
                } else {
                    v61 = 0;
                }
                v62 = v60 - v9;
                v63 = v15 < v62 ? v15 : v62;
                v14 = sub_14101bc10(&local_90, v63, v14, v61, (void *)a3 + 16);
                v15 = v15 - v63;
                v9 = v9 + v63;
                v43 = v53;
            }
        }
    }
    v64 = (uint32_t)v10 - v9;
    v65 = (int32_t)v15 >= v64 ? (uint32_t)v64 : v15;
    if (v65 < 0) {
        v66 = (uint32_t)v65;
    } else {
        v67 = (int32_t)v15 < v64 ? v15 : (uint32_t)v64;
        if (v67 == 0) {
            v66 = (uint32_t)v65;
        } else {
            v68 = local_90;
            v69 = a1->f0x24_f32;
            v70 = (uint64_t)(uint32_t)v67 << 2;
            v71 = v68 + v70;
            while (v68 < v71) {
                *(uint128_u *)v68 = ((uint128_t)as_u32(v69) << 96) | (((uint128_t)as_u32(v69) << 64) | (((uint64_t)as_u32(v69) << 32) | as_u32(v69)));
                v68 = v68 + 16;
            }
            v66 = local_90;
            a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, v69);
            local_90 = v66 + v70;
            v9 = v9 + v67;
            v15 = v15 - v67;
            v14 = (uint128_t)as_u32(v69);
        }
    }
    v72 = v43 - (uint32_t)v44;
    v73 = v72 + v10;
    if (v9 >= v73) {
        v74 = v14;
    } else {
        v75 = (float)v72;
        if (v75 > -0.0f) {
            v76 = insert128(v42, as_u32(as_f32((uint32_t)v42) / v75), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v76 = 0;
        }
        v77 = v73 - v9;
        v78 = v15 < v77 ? v15 : v77;
        v79 = sub_14101bc10(&local_90, v78, v14, v76, (void *)a3 + 16, /*out rax*/ &v66);
        v15 = v15 - v78;
        v9 = v9 + v78;
        v74 = v79;
    }
    if (v15 == 0 || v9 < v73) {
        a3->f0xc_32 = v74;
    } else {
        v80 = local_90;
        v66 = v15;
        v81 = v80 + (v66 << 2);
        while (v80 < v81) {
            *(uint128_u *)v80 = 0;
            v80 = v80 + 16;
        }
        a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, 0.0f);
        a3->f0xc_32 = 0;
        a3->f0x8_32 = 3;
    }
    return v66;
}
