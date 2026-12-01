/* sub_1409657d0 @ 0x1409657d0
 * 2468 bytes, 27 blocks, 478 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409657fe sub_1409646d0
 *   0x140966146 sqrt (import)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409657d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409657d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409657d0_1) == 28, "");

struct s_1409657d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409657d0_3) == 12, "");

struct s_1409657d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1409657d0_32 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409657d0_0) == 60, "");

struct s_1409657d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409657d0_32) == 12, "");

// 0x1409657d0 sub_1409657d0 (2468 bytes)
// likely: that there is no result (heuristic)
void sub_1409657d0(struct s_1409657d0_0 *a1, struct s_1409657d0_1 *a2, void *a3, struct s_1409657d0_3 *a4)
{
    float v1, v2, v3, v4, v5, v23, v24, v25, v27, v28, v29, v30, v31, v32, v34, v35, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94;
    uint128_t v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v33;
    uint32_t v10, v11, v12;
    int32_t v26, v48;
    struct s_1409657d0_32 *v36;
    uint64_t v47, v51, v84;
    int64_t v49;
    void *v50, *v52, *v83;
    double v95;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1409646d0(a1, &local_108, a3, a4);
    if (a1->f0x8_32 != 0 || a1->f0x28_32 != 0 || a1->f0x18_32 != 0) {
        v1 = (as_f32(local_f8) - as_f32(local_104)) * 0.5f;
        v2 = (as_f32(local_fc) - as_f32(local_108)) * 0.5f;
        v3 = (as_f32(local_f4) - as_f32(local_100)) * 0.5f;
        v4 = v1 + as_f32(local_104);
        v5 = v3 + as_f32(local_100);
        a2->f0x0_f32 = v2 + as_f32(local_108);
        a2->f0x4_f32 = v4;
        a2->f0x8_f32 = v5;
        a2->f0xc_f32 = v2;
        a2->f0x10_f32 = v1;
        a2->f0x14_f32 = v3;
        v6 = v_fconvert32to64x2((uint64_t)as_u32(v1 * v1 + v2 * v2 + v3 * v3));
        if (!(0.0 > as_f64((uint64_t)v6))) {
            v7 = v_fsqrt64x2(v6);
            a2->f0x18_f32 = (float)as_f64((uint64_t)v7);
            return;
        }
        v8 = (uint128_t)as_u32(v4);
    } else {
        v9 = *(uint128_u *)a3;
        v10 = a4->f0x0_32;
        v11 = a4->f0x4_32;
        v12 = a4->f0x8_32;
        v13 = *(uint128_u *)(a3 + 16);
        v14 = *(uint128_u *)(a3 + 32);
        v15 = *(uint128_u *)(a3 + 48);
        *(uint64_u *)&local_e8[12] = 0;
        *(uint64_u *)&local_e8[4] = 0;
        v16 = insert128(*(uint128_u *)local_e8, v10, 0, 32);
        *(uint64_u *)&local_e8[24] = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[12] = 0;
        local_128 = 0;
        v17 = *(uint128_u *)&local_e8[16];
        v18 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), v11, 0, 32);
        v19 = v_shuffle32x4(v18, v18, 1, 0, 6, 7);
        *(uint128_u *)local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v13)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v15));
        v20 = *(uint128_u *)local_c8;
        v21 = insert128(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v12, 0, 32);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        *(uint128_u *)local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v13)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v15));
        *(uint128_u *)local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v9), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v13)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v15));
        v23 = as_f32(local_104);
        v24 = as_f32(local_fc);
        v25 = as_f32(local_f8);
        v26 = a1->f0x38_32;
        v27 = as_f32(local_100);
        v28 = as_f32(local_f4);
        v29 = (v23 + v25) * 0.5f;
        local_118 = as_u32(v24);
        local_110 = as_u32(v23);
        local_120 = as_u32(v25);
        v30 = (v27 + v28) * 0.5f;
        local_174 = as_u32(v29);
        *(uint128_u *)local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v9), v_fmul32x4(0, v13)), v_fmul32x4(0, v14)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15));
        v31 = as_f32(local_108);
        local_114 = as_u32(v31);
        local_10c = as_u32(v27);
        local_11c = as_u32(v28);
        local_178 = as_u32(v30);
        v32 = (v31 + v24) * 0.5f;
        shadow_0 = as_u32(v32);
        if (v26 < 1) {
            v33 = (uint128_t)as_u32(v24);
            v34 = v31;
            v35 = 0.0f;
        } else {
            v36 = (struct s_1409657d0_32 *)a1->f0x30_64;
            v37 = *(float_u *)local_158;
            v38 = *(float_u *)local_148;
            v39 = *(float_u *)&local_148[4];
            v40 = *(float_u *)&local_148[8];
            v41 = *(float_u *)local_138;
            v42 = *(float_u *)&local_138[4];
            v43 = *(float_u *)&local_138[8];
            v44 = *(float_u *)&local_158[8];
            v45 = *(float_u *)&local_158[4];
            v46 = 0.0f;
            v47 = v26;
            do {
                v48 = v36->f0x8_32;
                if (v48 < 4) {
                    if (v48 < 1) goto continue_b17;
                    v49 = 0;
                    v50 = (void *)v36->f0x0_64;
                } else {
                    v50 = (void *)v36->f0x0_64;
                    v51 = ((uint64_t)((int64_t)v48 - 4) >> 2) + 1;
                    v49 = v51 << 2;
                    v52 = v50 + 20;
                    for (;;) {
                        v53 = *(float_u *)(v52 - 20);
                        v54 = *(float_u *)(v52 - 16);
                        v55 = *(float_u *)(v52 - 12);
                        v56 = *(float_u *)v52;
                        v57 = *(float_u *)&local_168[4] * v53;
                        v58 = *(float_u *)&local_168[8] * v53;
                        v59 = *(float_u *)(v52 - 8);
                        v60 = *(float_u *)local_148 * v56;
                        local_124 = as_u32(*(float_u *)local_168 * v53 + v37 * v54 + v38 * v55 + v41 - v32);
                        v61 = *(float_u *)&local_158[4];
                        v62 = *(float_u *)(v52 - 4);
                        v63 = *(float_u *)&local_148[4];
                        v64 = v57 + v61 * v54 + v39 * v55 + v42 - v29;
                        v65 = v58 + *(float_u *)&local_158[8] * v54 + v40 * v55 + v43 - v30;
                        v66 = *(float_u *)(v52 + 8);
                        v67 = *(float_u *)(v52 + 4);
                        v68 = *(float_u *)local_168 * v59 + *(float_u *)local_158 * v62 + v60 + v41 - v32;
                        v69 = *(float_u *)(v52 + 12);
                        v70 = *(float_u *)&local_168[4] * v59 + v61 * v62 + v63 * v56 + v42 - v29;
                        v71 = *(float_u *)&local_168[8] * v59 + *(float_u *)&local_158[8] * v62 + *(float_u *)&local_148[8] * v56 + v43 - v30;
                        v72 = *(float_u *)local_168 * v67 + *(float_u *)local_158 * v66 + *(float_u *)local_148 * v69 + *(float_u *)local_138 - v32;
                        v73 = *(float_u *)(v52 + 20);
                        v74 = *(float_u *)(v52 + 24);
                        v75 = *(float_u *)&local_168[4] * v67 + *(float_u *)&local_158[4] * v66 + v63 * v69 + *(float_u *)&local_138[4] - v29;
                        v76 = *(float_u *)(v52 + 16);
                        v77 = *(float_u *)&local_168[8] * v67 + *(float_u *)&local_158[8] * v66 + *(float_u *)&local_148[8] * v69 + *(float_u *)&local_138[8] - v30;
                        v78 = *(float_u *)local_168 * v76 + *(float_u *)local_158 * v73 + *(float_u *)local_148 * v74 + *(float_u *)local_138 - v32;
                        v44 = *(float_u *)&local_158[8];
                        v79 = as_f32(local_124);
                        v80 = *(float_u *)&local_168[4] * v76 + *(float_u *)&local_158[4] * v73 + v63 * v74 + *(float_u *)&local_138[4] - as_f32(local_174);
                        v81 = *(float_u *)&local_168[8] * v76 + v44 * v73 + *(float_u *)&local_148[8] * v74 + *(float_u *)&local_138[8] - as_f32(local_178);
                        v82 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32(local_128), v64 * v64 + v79 * v79 + v65 * v65), v70 * v70 + v68 * v68 + v71 * v71), v75 * v75 + v72 * v72 + v77 * v77), v80 * v80 + v78 * v78 + v81 * v81);
                        v32 = as_f32(shadow_0);
                        local_128 = as_u32(v82);
                        v29 = as_f32(local_174);
                        v43 = *(float_u *)&local_138[8];
                        v42 = *(float_u *)&local_138[4];
                        v41 = *(float_u *)local_138;
                        v40 = *(float_u *)&local_148[8];
                        v39 = *(float_u *)&local_148[4];
                        v38 = *(float_u *)local_148;
                        v37 = *(float_u *)local_158;
                        if (v51 == 1) break;
                        v52 = v52 + 48;
                        v30 = as_f32(local_178);
                        v51 = v51 - 1;
                    }
                    v45 = *(float_u *)&local_158[4];
                    if (v49 >= v48) {
                        v46 = v82;
                        v30 = as_f32(local_178);
                        goto continue_b17;
                    }
                    v46 = v82;
                }
                v83 = v50 + v49 * 12;
                v84 = v48 - v49;
                do {
                    v85 = *(float_u *)v83;
                    v86 = *(float_u *)(v83 + 4);
                    v87 = *(float_u *)(v83 + 8);
                    v88 = v37 * v86 + *(float_u *)local_168 * v85 + v38 * v87 + v41 - v32;
                    v37 = *(float_u *)local_158;
                    v38 = *(float_u *)local_148;
                    v89 = v45 * v86 + *(float_u *)&local_168[4] * v85 + v39 * v87 + v42 - v29;
                    v90 = v44 * v86 + *(float_u *)&local_168[8] * v85 + v40 * v87 + v43 - as_f32(local_178);
                    v44 = *(float_u *)&local_158[8];
                    v91 = f32_max_x86(v46, v89 * v89 + v88 * v88 + v90 * v90);
                    v46 = v91;
                    v32 = as_f32(shadow_0);
                    v83 = v83 + 12;
                    v84 = v84 - 1;
                } while (v84 != 0);
                local_128 = as_u32(v91);
                v30 = as_f32(local_178);
            continue_b17:
                v36 = (void *)v36 + 128;
                v47 = v47 - 1;
            } while (v47 != 0);
            v28 = as_f32(local_11c);
            v27 = as_f32(local_10c);
            v25 = as_f32(local_120);
            v23 = as_f32(local_110);
            v33 = local_118;
            v34 = as_f32(local_114);
            v35 = v46;
        }
        v92 = (v28 - v27) * 0.5f;
        v93 = (v25 - v23) * 0.5f;
        v94 = (as_f32((uint32_t)v33) - v34) * 0.5f;
        a2->f0xc_f32 = v94;
        a2->f0x10_f32 = v93;
        a2->f0x14_f32 = v92;
        a2->f0x0_f32 = v34 + a2->f0xc_f32;
        a2->f0x4_f32 = v93 + v23;
        a2->f0x8_f32 = v92 + v27;
        v95 = (double)v35;
        if (!(0.0 > v95)) {
            v7 = v_fsqrt64x2((uint128_t)as_u64(v95));
            a2->f0x18_f32 = (float)as_f64((uint64_t)v7);
            return;
        }
        v6 = (uint128_t)as_u64(v95);
        v8 = insert128(v33, as_u32(v94), 0, 32);
    }
    v7 = sqrt(v6, v6, v8) /* likely */;
    a2->f0x18_f32 = (float)as_f64((uint64_t)v7);
    return;
}
