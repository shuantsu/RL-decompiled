/* sub_140826740 @ 0x140826740
 * 2646 bytes, 32 blocks, 587 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408267e0 (indirect)
 *   0x1408267f1 (indirect)
 *   0x140826802 (indirect)
 *   0x140826829 (indirect)
 *   0x140826846 sub_1406536a0
 *   0x14082685d sub_1406565a0
 *   0x1408268b4 sub_140437600
 *   0x140826af4 tanf (import)
 *   0x140826c1a sub_14081d070
 *   0x140826c3e sub_140375a70
 *   0x140826c64 sub_140375a70
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 25 loads from read-only memory folded
 * globals:
 *   0x1422b1448 g_1422b1448 read 4
 * interface:
 *   signature: void sub_140826740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140826740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140826740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140826740_33 * */
    uint8_t _pad_0x80[80];
    uint64_t f0xd0_64; /* struct s_140826740_32 * */
    uint8_t _pad_0xd8[8];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[848];
    uint8_t f0x438_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826740_0) == 1081, "");

struct s_140826740_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826740_3) == 12, "");

struct s_140826740_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826740_2) == 12, "");

struct s_140826740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826740_32) == 120, "");

struct s_140826740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* struct s_140826740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826740_33) == 1160, "");

struct s_140826740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[7];
    union { uint32_t f0x284_32; float f0x284_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826740_34) == 648, "");

struct s_14081d070_0; /* likely: accessed elsewhere (types.h) */

// 0x140826740 sub_140826740 (2646 bytes)
// likely: that there is no result (heuristic)
void sub_140826740(struct s_140826740_0 *a1, uint64_t a2, struct s_140826740_2 *a3, struct s_140826740_3 *a4)
{
    struct s_140826740_32 *v1;
    void *v2, *v3, *v4, *v6;
    uint64_t v5, v9, v15;
    float v7, v31, v39, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83,
        v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    uint32_t v8, v10, v12, v13, v14, v33;
    uint128_t v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v32, v35, v36,
        v37, v38, v40, v41, v42, v43, v44, v48, v80, v81, v82, v85, v97, v98;
    struct s_140826740_34 *v29;
    struct s_14081d070_0 *v34;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint128_t local_168;
    uint64_t local_154;
    uint8_t local_14c[20];
    uint8_t local_128[16];
    uint8_t local_118[64];

    v1 = (struct s_140826740_32 *)a1->f0xd0_64;
    *(uint64_u *)local_178 = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x78_64 == 0) {
        return;
    }
    VCALL(v2, 2)(v2) /* likely */;
    v3 = *(ptr_u *)(a1->f0xd0_64 + 112);
    VCALL(v3, 3)(v3) /* likely */;
    v4 = *(ptr_u *)(a1->f0xd0_64 + 112);
    v5 = VCALL(v4, 2)(v4) /* likely */;
    v6 = *(ptr_u *)(a1->f0xd0_64 + 112);
    v7 = (float)(int64_t)(uint64_t)(uint32_t)v5 * a1->f0xe0_f32;
    v8 = f32_to_i32_trunc(v7);
    v9 = VCALL(v6, 3)(v6, v7) /* likely */;
    v10 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v9 * a1->f0xe4_f32);
    sub_1406536a0(a1->f0x78_64, /*out xmm0*/ &v11);
    sub_1406565a0(a1->f0x78_64, local_198, local_188);
    v12 = *(uint32_u *)local_198;
    v13 = *(uint32_u *)&local_198[4];
    v14 = *(uint32_u *)&local_198[8];
    *(uint32_u *)&local_128[12] = 0x3f800000;
    v15 = sub_140437600(local_118, local_188);
    v16 = *(uint128_u *)v15;
    v17 = *(uint128_u *)(v15 + 16);
    v18 = *(uint128_u *)(v15 + 32);
    v19 = *(uint128_u *)(v15 + 48);
    v20 = v_fmul32x4(0, v19);
    v21 = v_fmul32x4(0, v16);
    v22 = insert128(*(uint128_u *)local_128, v12 ^ 0x80000000, 0, 32);
    v23 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), v13 ^ 0x80000000, 0, 32);
    v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), v14 ^ 0x80000000, 0, 32);
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v21, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17)), v_fmul32x4(0, v18)), v20);
    v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    *(uint128_u *)local_128 = v26;
    v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v21, v_fmul32x4(0, v17)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18)), v20);
    v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v16), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v17)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v19));
    v29 = *(ptr_u *)(a1->f0x78_64 + 1152);
    local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    if (v29 == NULL || (v29->f0x27c_8 & 2) == 0) {
        v30 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 3.1415927f / 360.0f), 0, 32);
        if ((v8 <= v10 || a1->f0x438_8 != 2) && a1->f0x438_8 != 1) {
            v31 = 1.0f;
            v32 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v10 / (float)(int64_t)(uint64_t)v8);
        } else {
            v31 = (float)(int64_t)(uint64_t)v8 / (float)(int64_t)(uint64_t)v10;
            v32 = 0x3f800000;
        }
        v33 = *(uint32_u *)&g_1422b1448;
        v34 = (struct s_14081d070_0 *)sub_14081d070(local_118, v30, v30, v32, v31, v33, v33);
        v35 = *(uint128_u *)((void *)v34 + 32);
        v36 = *(uint128_u *)((void *)v34 + 16);
        v37 = *(uint128_u *)((void *)v34 + 48);
    } else {
        v38 = tanf(insert128(v11, as_u32(as_f32((uint32_t)v11) * 3.1415927f / 360.0f), 0, 32), local_188, 1.0f, u128(0x3f800000, 0x0)) /* likely */;
        v39 = v29->f0x284_f32;
        *(uint64_u *)local_14c = 0;
        local_154 = 0;
        *(uint64_u *)&local_14c[12] = 0;
        *(uint64_u *)local_128 = 0;
        *(uint32_u *)&local_128[12] = 0;
        v40 = *(uint128_u *)local_128;
        v41 = *(uint128_u *)&local_14c[4];
        v42 = insert128(v_shuffle32x4(v41, v41, 1, 0, 6, 7), as_u32(v39 / as_f32((uint32_t)v38)), 0, 32);
        v43 = insert128(v_shuffle32x4(v40, v40, 2, 0, 5, 7), as_u32(as_f32(*(uint32_u *)&g_1422b1448 ^ 0x80000000) * 0.999f), 0, 32);
        v35 = u128(0x3f8000003f7fbe77, 0x0);
        v36 = v_shuffle32x4(v42, v42, 1, 0, 6, 7);
        v37 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    }
    v44 = sub_140375a70(0, v36, v35, v37);
    local_168 = sub_140375a70(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0))), local_168, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0))));
    *(uint128_u *)local_198 = __clobbered_xmm2;
    *(uint128_u *)local_188 = __clobbered_xmm3;
    v45 = (float)(int64_t)(uint64_t)(v8 >> 1);
    v46 = (float)(int64_t)(uint64_t)(v10 >> 1);
    v47 = ((float)(int32_t)f32_to_i32_trunc((float)(int64_t)(uint64_t)v8 * *(float_u *)local_178) - v45) / v45;
    v48 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v49 = ((float)(int32_t)f32_to_i32_trunc((float)(int64_t)(uint64_t)v10 * *(float_u *)&local_178[4]) - v46) / as_f32(as_u32(v46) ^ 0x80000000);
    v50 = as_f32((uint32_t)__clobbered_xmm1);
    v51 = v50 * v49 + as_f32((uint32_t)v44) * v47;
    v52 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v53 = as_f32((uint32_t)__clobbered_xmm2);
    v54 = as_f32((uint32_t)__clobbered_xmm3);
    local_1a8 = as_u32(v53 * 0.0f + v51 + v54);
    v55 = as_f32((uint32_t)v48) * v49 + as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 5, 5)) * v47;
    v56 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v57 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
    local_1a0 = as_u32(v56 * 0.0f + v55 + v57);
    v58 = v52 * v49 + as_f32((uint32_t)v_shuffle32x4(v44, v44, 2, 2, 6, 6)) * v47;
    v59 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    v60 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    v61 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7)) * v49 + as_f32((uint32_t)v_shuffle32x4(v44, v44, 3, 3, 7, 7)) * v47;
    v62 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7));
    local_1a4 = as_u32(v59 * 0.0f + v58 + v60);
    v63 = v53 * 0.5f + v51 + v54;
    v64 = v56 * 0.5f + v55 + v57;
    v65 = v59 * 0.5f + v58 + v60;
    v66 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7));
    v67 = v62 * 0.0f + v61 + v66;
    v68 = v62 * 0.5f + v61 + v66;
    if (f32_unordered(v67, 0.0f) || f32_lessgreater(v67, 0.0f)) {
        v69 = as_f32(local_1a0);
        v70 = 1.0f / v67;
        v71 = as_f32(local_1a8) * v70;
        v72 = as_f32(local_1a4) * v70;
        local_1a8 = as_u32(v71);
        local_1a4 = as_u32(v72);
        v73 = v69 * v70;
    } else {
        v71 = as_f32(local_1a8);
        v73 = as_f32(local_1a0);
        v72 = as_f32(local_1a4);
    }
    if (f32_unordered(v68, 0.0f) || f32_lessgreater(v68, 0.0f)) {
        v74 = 1.0f / v68;
        v63 = v63 * v74;
        v64 = v64 * v74;
        v65 = v65 * v74;
    }
    v75 = v63 - v71;
    v76 = v64 - v73;
    v77 = v65 - v72;
    v78 = v76 * v76 + v75 * v75 + v77 * v77;
    if (f32_unordered(v78, 1.0f) || f32_lessgreater(v78, 1.0f)) {
        if (!(1e-8f > v78)) {
            v79 = 1.0f / f32_sqrt(v78);
            v71 = as_f32(local_1a8);
            v76 = v79 * v76;
            v75 = v75 * v79;
            v77 = v79 * v77;
        } else {
            v76 = 0.0f;
            v75 = 0.0f;
            v77 = 0.0f;
        }
    }
    v80 = local_168;
    v81 = *(uint128_u *)local_188;
    v82 = *(uint128_u *)local_198;
    v83 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 5, 5));
    v84 = as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 5, 5));
    local_1a0 = as_u32(v50 * v73 + as_f32((uint32_t)v80) * v71 + as_f32((uint32_t)v82) * v72 + as_f32((uint32_t)v81));
    v85 = *(uint128_u *)local_188;
    v86 = as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 5, 5));
    v87 = *(float_u *)&local_188[8];
    v88 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 2, 2, 6, 6));
    v89 = *(float_u *)&local_198[8];
    v90 = as_f32((uint32_t)v48) * v76 + v83 * v75 + v84 * v77 + v86 * 0.0f;
    v91 = v52 * v73 + v88 * v71 + v89 * as_f32(local_1a4) + v87;
    v92 = v50 * v76 + as_f32((uint32_t)local_168) * v75 + as_f32((uint32_t)*(uint128_u *)local_198) * v77;
    v93 = v52 * v76 + v88 * v75 + v89 * v77 + v87 * 0.0f;
    *(uint128_u *)local_188 = insert128(v85, as_u32(as_f32((uint32_t)v85) * 0.0f), 0, 32);
    v94 = v92 + *(float_u *)local_188;
    a3->f0x0_64 = v_shuffle32x4((uint128_t)local_1a0, insert128(v48, as_u32(as_f32((uint32_t)v48) * v73 + v83 * v71 + v84 * v72 + v86), 0, 32), 0, 4, 1, 5);
    a3->f0x8_f32 = v91;
    v95 = v90 * v90 + v94 * v94 + v93 * v93;
    if (f32_unordered(v95, 1.0f) || f32_lessgreater(v95, 1.0f)) {
        if (!(1e-8f > v95)) {
            v96 = 1.0f / f32_sqrt(v95);
            v97 = insert128(0x3f800000, as_u32(v96 * v94), 0, 32);
            v98 = insert128(0x3f800000, as_u32(v96 * v90), 0, 32);
            v93 = v96 * v93;
        } else {
            v97 = 0;
            v98 = 0;
            v93 = 0.0f;
        }
    } else {
        v97 = insert128(__clobbered_xmm1, as_u32(v94), 0, 32);
        v98 = insert128(v48, as_u32(v90), 0, 32);
    }
    a4->f0x0_64 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
    a4->f0x8_f32 = v93;
    return;
}
