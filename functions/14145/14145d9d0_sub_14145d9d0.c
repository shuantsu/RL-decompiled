/* sub_14145d9d0 @ 0x14145d9d0
 * 1232 bytes, 62 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145ddcf sub_141459dd0
 *   0x14145de1f sub_14145d220
 *   0x14145de4a sub_14145d220
 *   0x14145de6e sub_14145d220
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14145d9d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14145a620_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14145d9d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d9d0_1) == 896, "");

// 0x14145d9d0 sub_14145d9d0 (1232 bytes)
// likely: that there is no result (heuristic)
void sub_14145d9d0(void *a1, struct s_14145d9d0_1 *a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;
    bool v2;
    float v3, v4, v7, v22, v23, v24, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45,
        v46, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v64, v69, v70, v71, v72, v73,
        v75;
    uint32_t v5, v6, v21, v25, v76, v80;
    void *v8, *v10, *v11, *v13, *v14, *v15, *v16, *v18, *v20, *v30, *v39, *v48, *v57, *v68, *v77;
    uint64_t v9, v12, v17, v19, v26, v27, v28, v29, v38, v47, v56, v65, v66, v67, v78, v79;
    uint128_t v63, v74;
    uint16_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3;
    if (a3 + 3 > a4) {
        return;
    }
    v2 = a3 >= a4;
    if (v2) {
        v3 = 0.0f;
        v4 = 0.0f;
    } else {
        v5 = a4 - a3;
        if (v5 < 4) {
            v6 = v1;
            v3 = 0.0f;
            v7 = 0.0f;
        } else {
            v8 = (void *)a2->f0x378_64;
            v9 = ((v5 - 4) >> 2) + 1;
            v10 = v8 + 4 + v1 * 12;
            v3 = 0.0f;
            v7 = 0.0f;
            v11 = v8 + ((v1 * 3 + 7) << 2);
            v12 = v9;
            do {
                v13 = a1 + ((uint64_t)*(uint32_u *)v10 << 4);
                v14 = a1 + ((uint64_t)*(uint32_u *)(v11 - 12) << 4);
                v15 = a1 + ((uint64_t)*(uint32_u *)v11 << 4);
                v16 = a1 + ((uint64_t)*(uint32_u *)(v11 + 12) << 4);
                v3 = v3 + *(float_u *)v13 + *(float_u *)v14 + *(float_u *)v15 + *(float_u *)v16;
                v7 = v7 + *(float_u *)(v13 + 4) + *(float_u *)(v14 + 4) + *(float_u *)(v15 + 4) + *(float_u *)(v16 + 4);
                v10 = v10 + 48;
                v11 = v11 + 48;
                v12 = v12 - 1;
            } while (v12 != 0);
            v6 = v1 + (v9 << 2);
        }
        if (v6 >= a4) {
            v4 = v7;
        } else {
            v17 = v6;
            v18 = (void *)(a2->f0x378_64 + (((v17 << 1) + 1 + v17) << 2));
            v19 = a4 - v6;
            do {
                v20 = a1 + ((uint64_t)*(uint32_u *)v18 << 4);
                v3 = v3 + *(float_u *)v20;
                v4 = v7 + *(float_u *)(v20 + 4);
                v18 = v18 + 12;
                v7 = v4;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
    }
    v21 = a4 - a3;
    v22 = (float)(int64_t)(uint64_t)v21;
    v23 = v3 / v22;
    v24 = v4 / v22;
    if (!v2) {
        if (v21 < 4) {
            v25 = v1;
        } else {
            v26 = ((v21 - 4) >> 2) + 1;
            v27 = v1 * 12;
            v28 = v26;
            do {
                v29 = v27 + a2->f0x378_64;
                v30 = a1 + ((uint64_t)*(uint32_u *)(v29 + 4) << 4);
                v31 = *(float_u *)v30 - v23;
                v32 = *(float_u *)(v30 + 4) - v24;
                v33 = v31 * v31;
                v34 = v32 * v32 + v33;
                v35 = v34 + v34;
                if (f32_unordered(v35, 0.0f) || f32_lessgreater(v35, 0.0f)) {
                    v36 = v33 / v35;
                    if (0.0f > v31) {
                        v36 = as_f32(as_u32(v36) ^ 0x80000000);
                    }
                    if (v32 > 0.0f) {
                        v36 = 1.0f - v36;
                    }
                    v37 = v36 - 0.5f;
                } else {
                    v37 = 0.0f;
                }
                *(float_u *)(v29 + 8) = v37;
                v38 = v27 + a2->f0x378_64;
                v39 = a1 + ((uint64_t)*(uint32_u *)(v38 + 16) << 4);
                v40 = *(float_u *)v39 - v23;
                v41 = *(float_u *)(v39 + 4) - v24;
                v42 = v40 * v40;
                v43 = v41 * v41 + v42;
                v44 = v43 + v43;
                if (f32_unordered(v44, 0.0f) || f32_lessgreater(v44, 0.0f)) {
                    v45 = v42 / v44;
                    if (0.0f > v40) {
                        v45 = as_f32(as_u32(v45) ^ 0x80000000);
                    }
                    if (v41 > 0.0f) {
                        v45 = 1.0f - v45;
                    }
                    v46 = v45 - 0.5f;
                } else {
                    v46 = 0.0f;
                }
                *(float_u *)(v38 + 20) = v46;
                v47 = v27 + a2->f0x378_64;
                v48 = a1 + ((uint64_t)*(uint32_u *)(v47 + 28) << 4);
                v49 = *(float_u *)v48 - v23;
                v50 = *(float_u *)(v48 + 4) - v24;
                v51 = v49 * v49;
                v52 = v50 * v50 + v51;
                v53 = v52 + v52;
                if (f32_unordered(v53, 0.0f) || f32_lessgreater(v53, 0.0f)) {
                    v54 = v51 / v53;
                    if (0.0f > v49) {
                        v54 = as_f32(as_u32(v54) ^ 0x80000000);
                    }
                    if (v50 > 0.0f) {
                        v54 = 1.0f - v54;
                    }
                    v55 = v54 - 0.5f;
                } else {
                    v55 = 0.0f;
                }
                *(float_u *)(v47 + 32) = v55;
                v56 = v27 + a2->f0x378_64;
                v57 = a1 + ((uint64_t)*(uint32_u *)(v56 + 40) << 4);
                v58 = *(float_u *)v57 - v23;
                v59 = *(float_u *)(v57 + 4) - v24;
                v60 = v58 * v58;
                v61 = v59 * v59 + v60;
                v62 = v61 + v61;
                if (f32_unordered(v62, 0.0f) || f32_lessgreater(v62, 0.0f)) {
                    v63 = (uint128_t)as_u32(v60 / v62);
                    if (0.0f > v58) {
                        v63 = v63 ^ 0x80000000;
                    }
                    if (v59 > 0.0f) {
                        v63 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v63)), 0, 32);
                    }
                    v64 = as_f32((uint32_t)v63) - 0.5f;
                } else {
                    v64 = 0.0f;
                }
                *(float_u *)(v56 + 44) = v64;
                v27 = v27 + 48;
                v28 = v28 - 1;
            } while (v28 != 0);
            v25 = v1 + (v26 << 2);
        }
        if (v25 < a4) {
            v65 = (uint64_t)v25 * 12;
            v66 = a4 - v25;
            do {
                v67 = v65 + a2->f0x378_64;
                v68 = a1 + ((uint64_t)*(uint32_u *)(v67 + 4) << 4);
                v69 = *(float_u *)v68 - v23;
                v70 = *(float_u *)(v68 + 4) - v24;
                v71 = v69 * v69;
                v72 = v70 * v70 + v71;
                v73 = v72 + v72;
                if (f32_unordered(v73, 0.0f) || f32_lessgreater(v73, 0.0f)) {
                    v74 = (uint128_t)as_u32(v71 / v73);
                    if (0.0f > v69) {
                        v74 = v74 ^ 0x80000000;
                    }
                    if (v70 > 0.0f) {
                        v74 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v74)), 0, 32);
                    }
                    v75 = as_f32((uint32_t)v74) - 0.5f;
                } else {
                    v75 = 0.0f;
                }
                *(float_u *)(v67 + 8) = v75;
                v65 = v65 + 12;
                v66 = v66 - 1;
            } while (v66 != 0);
        }
    }
    sub_141459dd0(a2, v1, a4, sub_141422590);
    v76 = a3 + 2;
    if (v76 < a4) {
        v77 = a1 + 392;
        v78 = v76;
        v79 = (uint64_t)v76 * 12;
        do {
            shadow_2 = *(uint16_u *)(a2->f0x378_64 + v1 * 12 + 4);
            sub_14145d220(v77, &shadow_2);
            shadow_2 = *(uint16_u *)(a2->f0x378_64 + (uint64_t)(uint32_t)(v78 - 1) * 12 + 4);
            sub_14145d220(v77, &shadow_2);
            shadow_2 = *(uint16_u *)(v79 + a2->f0x378_64 + 4);
            sub_14145d220(v77, &shadow_2);
            v80 = (uint32_t)v78 + 1;
            v78 = v80;
            v79 = v79 + 12;
        } while (v80 < a4);
    }
    return;
}
