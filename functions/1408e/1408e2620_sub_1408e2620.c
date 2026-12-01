/* sub_1408e2620 @ 0x1408e2620
 * 2282 bytes, 1 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e2693 sub_1408da150
 *   0x1408e2eab sub_140464500
 *   0x1408e2eba __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff840 g_1424ff840 read 16
 *   0x1424ff8e0 g_1424ff8e0 read 16
 *   0x1424ff8f0 g_1424ff8f0 read 16
 *   0x1424ff900 g_1424ff900 read 16
 *   0x1424ff910 g_1424ff910 read 16
 *   0x1424ff930 g_1424ff930 read 16
 *   0x1424ff940 g_1424ff940 read 16
 *   0x1424ff950 g_1424ff950 read 16
 * interface:
 *   signature: i64@rax sub_1408e2620(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e2620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[104];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2620_1) == 188, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1408e2620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2620_32) == 336, "");

// 0x1408e2620 sub_1408e2620 (2282 bytes)
// likely: the result (heuristic)
struct s_1408e2620_1 *sub_1408e2620(struct class_141cdf598 *a1, struct s_1408e2620_1 *a2, int32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v87,
        v89, v90, v91, v92, v93, v94, v95, v96;
    uint64_t v10;
    uint32_t v62, v63, v81, v82, v83;
    float v78, v84, v85, v86, v88;
    uint8_t local_188[16];
    uint32_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_1408da150(a1, local_168, (uint32_t)a3);
    v1 = *(uint128_u *)local_168;
    v2 = *(uint128_u *)&g_1424ff830;
    v3 = *(uint128_u *)local_158;
    v4 = *(uint128_u *)&g_1424ff940;
    v5 = *(uint128_u *)&g_1424ff900;
    v6 = *(uint128_u *)&g_1424ff8f0;
    v7 = *(uint128_u *)&g_1424ff910;
    v8 = v_shuffle32x4(v3, insert128(v2, (uint64_t)(v3 >> 64), 0, 64), 0, 1, 4, 7);
    v9 = v_fmul32x4(v1, v1);
    v10 = *(uint64_u *)(a1->f0x280_64 + 328) + ((int64_t)a3 << 5);
    v11 = *(uint128_u *)v10;
    v12 = *(uint128_u *)(v10 + 16);
    v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 3, 4, 5), v9);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 1, 2, 7, 4), v13);
    v15 = v_fdiv32x4(v2, v_fsqrt32x4(v14));
    v16 = v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff840, v12);
    v17 = v_fmul32x4(v12, v8);
    v18 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v4, v_fmul32x4(v_fmul32x4(v14, v4), v_fmul32x4(v15, v15))), v15), v15), v1) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v14)) ^ *(uint128_u *)&g_1424ff930;
    v19 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v20 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v21 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
    v22 = v_shuffle32x4(v18, v18, 0, 0, 4, 4);
    v23 = v_fmul32x4(v18, v7);
    v24 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 3, 2, 5, 4), v22), v5), v_fmul32x4(v21, v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v20), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 6), v19), *(uint128_u *)&g_1424ff8e0));
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 3, 2, 5, 4), v22), v5), v_fmul32x4(v21, v11)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 3, 4, 5), v20), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 7, 6), v19), *(uint128_u *)&g_1424ff8e0));
    v26 = *(uint128_u *)&g_1424ff8e0;
    v27 = *(uint128_u *)&g_1424ff840;
    v28 = *(uint128_u *)&g_1424ff830;
    v29 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v_shuffle32x4(v23, v23, 3, 2, 5, 4)), v5), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 2, 3, 4, 5)), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6)), v26)), v8) ^ v17) & v27) ^ v17;
    v30 = v_fmul32x4(v25, v7);
    v31 = v_fdiv32x4(v28, v_shuffle32x4(v29, v29, 3, 3, 7, 7));
    *(uint128_u *)local_168 = v30;
    v32 = v_fmul32x4(v29 & v27, v31);
    v33 = v_shuffle32x4(v30, v30, 0, 0, 4, 4);
    v34 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
    local_108 = v33;
    local_f8 = v34;
    v35 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v36 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
    local_128 = v35;
    local_118 = v36;
    local_e8 = v30;
    v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 3, 2, 5, 4), v33), v5), v_fmul32x4(v34, v32)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 2, 3, 4, 5), v35), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 6), v36), v26));
    *(uint32_u *)&local_188[12] = 0x3f800000;
    v38 = insert128(*(uint128_u *)local_188, a2->f0x1c_32, 0, 32);
    v39 = local_108;
    v40 = insert128(v_shuffle32x4(v38, v38, 1, 0, 6, 7), a2->f0x20_32, 0, 32);
    local_178 = 0x3f800000;
    v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), a2->f0x24_32, 0, 32);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    *(uint128_u *)local_188 = v42;
    v43 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v_shuffle32x4(v25, v25, 3, 2, 5, 4)), v5), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v25, v25, 2, 3, 4, 5)), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v25, v25, 1, 0, 7, 6)), v26))) ^ v31) & v27) ^ v31;
    v44 = v_fmul32x4(v30, v7);
    v45 = local_f8;
    v46 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
    v47 = v_fmul32x4(v42 & v27, v46);
    local_d8 = v43;
    v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 3, 2, 5, 4), v39), v5), v_fmul32x4(v45, v47)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 2, 3, 4, 5), local_128), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 7, 6), local_118), v26));
    *(uint32_u *)&local_188[12] = 0x3f800000;
    v49 = local_128;
    v50 = local_118;
    v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), v_shuffle32x4(v44, v44, 3, 2, 5, 4)), v5), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v44)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v44, v44, 2, 3, 4, 5)), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 1, 0, 7, 6)), v26)), v_fmul32x4(((v43 ^ v28) & v27) ^ v28, v_shuffle32x4(v42, v42, 3, 3, 7, 7)));
    a2->f0x1c_32 = v51;
    a2->f0x20_32 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
    a2->f0x24_32 = v_shuffle32x4(v51, v51, 2, 2, 6, 6);
    v52 = *(uint128_u *)local_168;
    v53 = insert128(*(uint128_u *)local_188, a2->f0x34_32, 0, 32);
    v54 = insert128(v_shuffle32x4(v53, v53, 1, 0, 6, 7), a2->f0x38_32, 0, 32);
    v55 = v_fmul32x4(v52, *(uint128_u *)&g_1424ff910);
    v56 = insert128(v_shuffle32x4(v54, v54, 2, 1, 4, 7), a2->f0x3c_32, 0, 32);
    v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
    v58 = *(uint128_u *)&g_1424ff840 & v57;
    *(uint128_u *)local_188 = v57;
    v59 = v_fmul32x4(v58, v46);
    v60 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 3, 2, 5, 4), v39), *(uint128_u *)&g_1424ff900), v_fmul32x4(v45, v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 2, 3, 4, 5), v49), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 0, 7, 6), v50), *(uint128_u *)&g_1424ff8e0));
    v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v_shuffle32x4(v55, v55, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v55)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff8e0));
    a2->f0x34_32 = v61;
    a2->f0x38_32 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
    a2->f0x3c_32 = v_shuffle32x4(v61, v61, 2, 2, 6, 6);
    v62 = a2->f0x40_32;
    v63 = a2->f0x44_32;
    v64 = v_fmul32x4(v52, *(uint128_u *)&g_1424ff910);
    *(uint32_u *)&local_188[12] = 0x3f800000;
    v65 = insert128(*(uint128_u *)local_188, v62, 0, 32);
    v66 = insert128(v_shuffle32x4(v65, v65, 1, 0, 6, 7), v63, 0, 32);
    v67 = insert128(v_shuffle32x4(v66, v66, 2, 1, 4, 7), a2->f0x48_32, 0, 32);
    v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    *(uint128_u *)local_188 = v68;
    v69 = v_fmul32x4(v68 & *(uint128_u *)&g_1424ff840, v46);
    *(uint32_u *)&local_188[12] = 0x3f800000;
    v70 = *(uint128_u *)local_188;
    v71 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v69, v69, 3, 2, 5, 4), v39), *(uint128_u *)&g_1424ff900), v_fmul32x4(v45, v69)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v69, v69, 2, 3, 4, 5), v49), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v69, v69, 1, 0, 7, 6), v50), *(uint128_u *)&g_1424ff8e0));
    v72 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 4, 4), v_shuffle32x4(v64, v64, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v64)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v64, v64, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v64, v64, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff8e0));
    a2->f0x40_32 = v72;
    a2->f0x44_32 = v_shuffle32x4(v72, v72, 1, 1, 5, 5);
    a2->f0x48_32 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
    v73 = insert128(v70, a2->f0x28_32, 0, 32);
    v74 = v_fmul32x4(v52, *(uint128_u *)&g_1424ff910);
    v75 = insert128(v_shuffle32x4(v73, v73, 1, 0, 6, 7), a2->f0x2c_32, 0, 32);
    v76 = insert128(v_shuffle32x4(v75, v75, 2, 1, 4, 7), a2->f0x30_32, 0, 32);
    v77 = v_fmul32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7) & *(uint128_u *)&g_1424ff840, v46);
    v78 = as_f32(local_178);
    v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 3, 2, 5, 4), v39), *(uint128_u *)&g_1424ff900), v_fmul32x4(v45, v77)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 2, 3, 4, 5), v49), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 1, 0, 7, 6), v50), *(uint128_u *)&g_1424ff8e0));
    v80 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_shuffle32x4(v79, v79, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v74)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 2, 3, 4, 5), v_shuffle32x4(v79, v79, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_shuffle32x4(v79, v79, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff8e0));
    a2->f0x28_32 = v80;
    v81 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
    a2->f0x2c_32 = v81;
    v82 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
    a2->f0x30_32 = v82;
    v83 = a2->f0x28_32;
    v84 = v78 / a2->f0xb4_f32;
    *(uint32_u *)&local_168[12] = 0;
    *(uint32_u *)&local_158[12] = 0;
    *(uint32_u *)&local_148[12] = 0;
    v85 = v78 / a2->f0xb8_f32;
    v86 = v84 * a2->f0x3c_f32;
    v87 = insert128(*(uint128_u *)local_168, as_u32(v84 * a2->f0x34_f32), 0, 32);
    v88 = v85 * a2->f0x48_f32;
    v89 = insert128(*(uint128_u *)local_158, as_u32(v84 * a2->f0x38_f32), 0, 32);
    v90 = insert128(v_shuffle32x4(v87, v87, 1, 0, 6, 7), as_u32(v85 * a2->f0x40_f32), 0, 32);
    v91 = insert128(v_shuffle32x4(v89, v89, 1, 0, 6, 7), as_u32(v85 * a2->f0x44_f32), 0, 32);
    v92 = insert128(v_shuffle32x4(v90, v90, 2, 1, 4, 7), v83, 0, 32);
    v93 = insert128(v_shuffle32x4(v91, v91, 2, 1, 4, 7), v81, 0, 32);
    *(uint128_u *)((void *)a2 + 256) = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
    v94 = insert128(*(uint128_u *)local_148, as_u32(v86), 0, 32);
    v95 = insert128(v_shuffle32x4(v94, v94, 1, 0, 6, 7), as_u32(v88), 0, 32);
    *(uint128_u *)((void *)a2 + 272) = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
    v96 = insert128(v_shuffle32x4(v95, v95, 2, 1, 4, 7), v82, 0, 32);
    *(uint128_u *)((void *)a2 + 288) = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
    *(uint64_u *)((void *)a2 + 304) = 0;
    *(uint64_u *)((void *)a2 + 312) = 0x3f80000000000000;
    sub_140464500(a2, &local_e8);
    return a2;
}
