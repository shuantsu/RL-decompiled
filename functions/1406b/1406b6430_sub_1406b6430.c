/* sub_1406b6430 @ 0x1406b6430
 * 2212 bytes, 25 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b698d sub_1402d2e70
 *   0x1406b69d5 sub_1409d1320
 *   0x1406b6a18 sub_14098d940
 *   0x1406b6a28 sub_1402d2e70
 *   0x1406b6a7e sub_1409cc620
 *   0x1406b6abe sub_14098d940
 *   0x1406b6ace sub_1402d2e70
 *   0x1406b6b24 sub_1409cc620
 *   0x1406b6b67 sub_14098d940
 *   0x1406b6b77 sub_1402d2e70
 *   0x1406b6bcd sub_1409cc620
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406b6430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1406b6430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1406b6430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6430_0) == 648, "");

struct s_1409cc620_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b6430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6430_32) == 668, "");

struct s_1406b6430_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6430_33) == 8, "");

struct s_1406b6430_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6430_34) == 8, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b6430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1406b6430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6430_35) == 648, "");

// 0x1406b6430 sub_1406b6430 (2212 bytes)
// likely: that there is no result (heuristic)
void sub_1406b6430(struct s_1406b6430_0 *a1, struct s_1409cc620_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1406b6430_32 *v1;
    uint128_t v2, v3, v4, v5;
    void *v6, *v15, *v18, *v22, *v27, *v33, *v72, *v73, *v74, *v80, *v81, *v82, *v88, *v89, *v90;
    float v7, v8, v9, v10, v11, v12, v19, v23, v24, v25, v28, v29, v30, v31, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v63, v64, v65, v68, v75, v76, v83, v84, v91, v92;
    uint64_t v13, v17, v20, v21, v26, v32, v58, v59, v60, v70, v96;
    int32_t v14, v16, v97;
    struct s_1406b6430_33 *v61;
    struct s_1406b6430_34 *v62;
    uint32_t v66, v67, v77, v78, v79, v85, v86, v87, v93, v94, v95;
    double v69;
    struct s_1402d2e70_0 *v71;
    struct s_1406b6430_35 *v98;
    uint8_t local_208[8];
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_124[16];
    uint8_t local_114[16];
    uint8_t local_104[16];
    uint8_t local_f4[28];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1 == NULL) {
        return;
    }
    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1406b6430_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_u *)((void *)v1 + 208);
    v3 = *(uint128_u *)((void *)v1 + 224);
    local_1f0 = 0;
    *(uint128_u *)local_1e8 = v2;
    v4 = *(uint128_u *)((void *)v1 + 240);
    *(uint128_u *)local_1d8 = v3;
    v5 = *(uint128_u *)((void *)v1 + 256);
    *(uint128_u *)local_1c8 = v4;
    *(uint128_u *)local_1b8 = v5;
    if ((int32_t)v1->f0x298_32 < 1) {
        return;
    }
    v6 = (void *)a7;
    v7 = *(float_u *)&local_1c8[4];
    v8 = *(float_u *)local_1c8;
    v9 = *(float_u *)&local_1b8[4];
    v10 = *(float_u *)&local_1d8[4];
    v11 = *(float_u *)local_1d8;
    v12 = *(float_u *)local_1b8;
    local_198 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = (void *)(v1->f0x290_64 + v13);
        v16 = *(int32_u *)(v15 + 40) / 3;
        local_1a0 = v16;
        if (v16 < 1) goto continue_b21;
        v17 = 0;
        do {
            v18 = *(ptr_u *)v15;
            v19 = *(float_u *)&local_1d8[8];
            v20 = *(uint64_u *)(v15 + 32) + v17;
            v21 = (int64_t)*(int32_u *)v20 * 12;
            v22 = v18 + v21;
            v23 = *(float_u *)v22;
            v24 = *(float_u *)(v22 + 4);
            v25 = *(float_u *)(v22 + 8);
            v26 = (int64_t)*(int32_u *)(v20 + 4) * 12;
            v27 = v18 + v26;
            v28 = *(float_u *)(v27 + 8);
            v29 = *(float_u *)v27;
            v30 = *(float_u *)local_1e8 * v29;
            v31 = v10 * v24 + *(float_u *)&local_1e8[4] * v23 + v7 * v25;
            v32 = (int64_t)*(int32_u *)(v20 + 8) * 12;
            v33 = v18 + v32;
            v34 = *(float_u *)(v33 + 8);
            *(float_u *)local_200 = v11 * v24 + *(float_u *)local_1e8 * v23 + v8 * v25 + v12;
            v35 = *(float_u *)(v27 + 4);
            v36 = v31 + v9;
            v37 = *(float_u *)v33;
            v38 = v11 * v35 + v30 + v8 * v28 + v12;
            v39 = *(float_u *)(v33 + 4);
            v40 = v10 * v35 + *(float_u *)&local_1e8[4] * v29 + v7 * v28 + v9;
            v41 = v19 * v35 + *(float_u *)&local_1e8[8] * v29 + *(float_u *)&local_1c8[8] * v28 + *(float_u *)&local_1b8[8];
            v42 = *(float_u *)&local_1c8[4] * v34;
            v43 = *(float_u *)&local_1d8[4] * v39 + *(float_u *)&local_1e8[4] * v37;
            *(float_u *)local_208 = *(float_u *)local_1d8 * v39 + *(float_u *)local_1e8 * v37 + *(float_u *)local_1c8 * v34 + v12;
            v44 = *(float_u *)&local_1d8[8];
            v45 = v43 + v42 + v9;
            v46 = *(float_u *)local_200;
            v47 = v45 - v40;
            v48 = *(float_u *)local_208;
            v49 = v48 - v38;
            v50 = v38 - v46;
            v51 = v41 - (v44 * v24 + *(float_u *)&local_1e8[8] * v23 + *(float_u *)&local_1c8[8] * v25 + *(float_u *)&local_1b8[8]);
            v52 = v40 - v36;
            v53 = v44 * v39 + *(float_u *)&local_1e8[8] * v37 + *(float_u *)&local_1c8[8] * v34 + *(float_u *)&local_1b8[8] - v41;
            v54 = v47 * v51 - v52 * v53;
            v55 = v50 * v53 - v49 * v51;
            v56 = v49 * v52 - v50 * v47;
            v57 = v55 * v55 + v54 * v54 + v56 * v56;
            if (!f32_unordered(v57, 1.0f)) {
                if (!f32_lessgreater(v57, 1.0f)) {
                    v58 = (uint64_t)as_u32(v56);
                    goto L_b11;
                }
            }
            if (!(1e-8f > v57)) {
                v58 = insert128(0x3f800000, as_u32(1.0f / f32_sqrt(v57) * v56), 0, 32);
            } else {
                v58 = 0;
            }
        L_b11:
            if (!(as_f64((uint64_t)v_fconvert32to64x2(v58)) > 0.01)) goto continue_b19;
            v59 = *(uint64_u *)a4;
            v60 = *(uint64_u *)a3;
            v61 = (struct s_1406b6430_33 *)a6;
            v62 = (struct s_1406b6430_34 *)a5;
            *(uint64_u *)local_208 = v60;
            v63 = v61->f0x0_f32;
            v64 = *(float_u *)local_208 - as_f32((uint32_t)v59);
            v65 = v62->f0x0_f32;
            v66 = v61->f0x4_32;
            v67 = v62->f0x4_32;
            v68 = as_f32((uint32_t)(v59 >> 32)) - as_f32((uint32_t)(v60 >> 32));
            *(uint64_u *)local_208 = v59;
            local_1a8 = 0;
            local_1f8 = as_u32(v65 + (v36 - as_f32((uint32_t)(v60 >> 32))) / v68 * v63);
            v69 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v66));
            local_1f4 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v46 - as_f32((uint32_t)v59)) / v64)))) * v69 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v67))), 0, 64));
            v70 = ((uint64_t)v67 << 32) | as_u32(v65);
            *(uint64_u *)local_208 = v70;
            *(uint64_u *)local_200 = v70;
            *(float_u *)local_208 = v65 + (v40 - as_f32((uint32_t)(v60 >> 32))) / v68 * v63;
            *(float_u *)local_200 = v65 + (v45 - as_f32((uint32_t)(v60 >> 32))) / v68 * v63;
            *(uint32_u *)&local_208[4] = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - (double)((v38 - as_f32((uint32_t)v59)) / v64)) * v69 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_208[4]))), 0, 64));
            *(uint32_u *)&local_200[4] = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v48 - as_f32((uint32_t)v59)) / v64)))) * v69 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_200[4]))), 0, 64));
            v71 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_f4, v6);
            sub_1409d1320(a2, &local_1f8, &local_1a8, local_208, &local_1a8, local_200, &local_1a8, v71, 0, 1);
            v72 = *(ptr_u *)v15;
            v73 = v72 + v21;
            v74 = v72 + v26;
            v75 = *(float_u *)(v73 + 4) - *(float_u *)(v74 + 4);
            v76 = *(float_u *)v73 - *(float_u *)v74;
            local_188 = as_u32(*(float_u *)(v73 + 8) - *(float_u *)(v74 + 8));
            local_18c = as_u32(v75);
            local_190 = as_u32(v76);
            if ((uint32_t)sub_14098d940(v15, &local_190) != 0) {
                sub_1402d2e70(local_124, v6);
                v77 = *(uint32_u *)&local_208[4];
                local_184 = *(uint32_u *)local_208;
                v78 = local_1f8;
                local_180 = v77;
                v79 = local_1f4;
                local_178 = v78;
                local_174 = v79;
                local_17c = 0;
                local_170 = 0;
                sub_1409cc620(a2, &local_178, &local_184, local_124, 1);
            }
            v80 = *(ptr_u *)v15;
            v81 = v80 + v26;
            v82 = v80 + v32;
            v83 = *(float_u *)(v81 + 4) - *(float_u *)(v82 + 4);
            v84 = *(float_u *)v81 - *(float_u *)v82;
            local_164 = as_u32(*(float_u *)(v81 + 8) - *(float_u *)(v82 + 8));
            local_168 = as_u32(v83);
            local_16c = as_u32(v84);
            if ((uint32_t)sub_14098d940(v15, &local_16c) != 0) {
                sub_1402d2e70(local_114, v6);
                v85 = *(uint32_u *)&local_200[4];
                local_160 = *(uint32_u *)local_200;
                v86 = *(uint32_u *)local_208;
                local_15c = v85;
                v87 = *(uint32_u *)&local_208[4];
                local_154 = v86;
                local_150 = v87;
                local_158 = 0;
                local_14c = 0;
                sub_1409cc620(a2, &local_154, &local_160, local_114, 1);
            }
            v88 = *(ptr_u *)v15;
            v89 = v88 + v32;
            v90 = v88 + v21;
            v91 = *(float_u *)(v89 + 4) - *(float_u *)(v90 + 4);
            v92 = *(float_u *)v89 - *(float_u *)v90;
            local_140 = as_u32(*(float_u *)(v89 + 8) - *(float_u *)(v90 + 8));
            local_144 = as_u32(v91);
            local_148 = as_u32(v92);
            if ((uint32_t)sub_14098d940(v15, &local_148) != 0) {
                sub_1402d2e70(local_104, v6);
                v93 = local_1f4;
                local_13c = local_1f8;
                v94 = *(uint32_u *)local_200;
                local_138 = v93;
                v95 = *(uint32_u *)&local_200[4];
                local_130 = v94;
                local_12c = v95;
                local_134 = 0;
                local_128 = 0;
                sub_1409cc620(a2, &local_130, &local_13c, local_104, 1);
            }
            a4 = (void *)shadow_3;
            a3 = (void *)shadow_2;
        continue_b19:
            v9 = *(float_u *)&local_1b8[4];
            v96 = local_1a0;
            local_1a0 = v96 - 1;
            v12 = *(float_u *)local_1b8;
            v7 = *(float_u *)&local_1c8[4];
            v8 = *(float_u *)local_1c8;
            v10 = *(float_u *)&local_1d8[4];
            v11 = *(float_u *)local_1d8;
            v17 = v17 + 12;
        } while (v96 != 1);
        v14 = local_1f0;
    continue_b21:
        v97 = v14 + 1;
        v98 = (struct s_1406b6430_35 *)shadow_0;
        v13 = local_198 + 128;
        local_1f0 = v97;
        local_198 = v13;
        v1 = (struct s_1406b6430_32 *)v98->f0x280_64;
        v14 = v97;
    } while (v14 < (int32_t)v1->f0x298_32);
    return;
}
