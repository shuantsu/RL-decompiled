/* sub_14097a510 @ 0x14097a510
 * 2815 bytes, 32 blocks, 616 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097a76f sub_14097b010
 *   0x14097a9a8 sub_140375a70
 *   0x14097a9e5 sub_1404649f0
 *   0x14097abc5 sub_14038bc00
 *   0x14097ad6f sub_14097c520
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14097a510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14097a510_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097a510_3) == 12, "");

struct s_14097a510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097a510_0) == 60, "");

struct s_14097a510_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097a510_1) == 40, "");

struct s_14097a510_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097a510_32) == 12, "");

struct s_14097a510_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097a510_33) == 12, "");

// 0x14097a510 sub_14097a510 (2815 bytes)
// likely: the result (heuristic)
int8_t sub_14097a510(struct s_14097a510_0 *a1, struct s_14097a510_1 *a2, void *a3, struct s_14097a510_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v4, v21, v22, v23, v29, v30, v31, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v74, v75, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97,
        v98, v99, v100, v102;
    struct s_14097a510_32 *v2;
    struct s_14097a510_33 *v3;
    struct s_14097a510_3 *v5;
    void *v6, *v9, *v11, *v15, *v78;
    uint32_t v7, v37, v38, v39, v71, v95;
    uint64_t v8, v28, v72, v76, v79, v101;
    int32_t v10, v32, v69, v77, v103;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v24, v25, v26, v27, v33, v34, v35, v36, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v70, v73;
    uint32_t local_368;
    uint8_t local_360[8];
    uint8_t local_358[8];
    uint8_t local_350[8];
    uint8_t local_348[32];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2f8;
    uint32_t local_2e8;
    uint32_t local_2d8;
    uint32_t local_2c8;
    uint32_t local_2b8;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint8_t local_290[8];
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint8_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint64_t local_238;
    uint32_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a4->f0x4_f32;
    v2 = (struct s_14097a510_32 *)a6;
    v3 = (struct s_14097a510_33 *)a5;
    v4 = as_f32((uint32_t)((uint128_t)as_u32(a4->f0x0_f32 - v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    *(ptr_u *)local_350 = a4;
    *(ptr_u *)local_358 = a3;
    *(ptr_u *)local_360 = v2;
    local_368 = 0x7f7fc99e;
    *(ptr_u *)local_290 = (void *)a4 + 4;
    if (!(0.0001f > v4) || !(0.0001f > as_f32(as_u32(v1 - a4->f0x8_f32) & 0x7fffffff))) {
        v5 = a4;
        v6 = (void *)a4 + 4;
        v7 = 0;
    } else {
        if ((int32_t)a1->f0x18_32 < 1) {
            v5 = a4;
            v6 = (void *)a4 + 4;
            v7 = 0;
        } else {
            v8 = 0;
            v5 = a4;
            v9 = (void *)a4 + 4;
            v10 = 0;
            v7 = 0;
            do {
                v11 = (void *)a1->f0x10_64;
                v12 = *(uint128_u *)(a3 + 16);
                v13 = *(uint128_u *)a3;
                v14 = *(uint128_u *)(a3 + 32);
                v15 = v11 + v8;
                v16 = *(uint128_u *)v15;
                v17 = *(uint128_u *)(v15 + 16);
                v18 = *(uint128_u *)(v15 + 32);
                v19 = *(uint128_u *)(v15 + 48);
                v20 = *(uint128_u *)(a3 + 48);
                v21 = v5->f0x0_f32;
                *(uint128_u *)local_318 = v19;
                v22 = *(float_u *)&local_318[4] * *(float_u *)v9;
                v23 = *(float_u *)&local_318[8] * a4->f0x8_f32;
                *(uint128_u *)local_348 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v20));
                *(uint128_u *)&local_348[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v20));
                v24 = insert128(*(uint128_u *)local_318, as_u32(as_f32((uint32_t)v19) * v21), 0, 32);
                v25 = insert128(v_shuffle32x4(v24, v24, 1, 0, 6, 7), as_u32(v22), 0, 32);
                v26 = insert128(v_shuffle32x4(v25, v25, 2, 1, 4, 7), as_u32(v23), 0, 32);
                v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                *(uint128_u *)local_328 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v20));
                v28 = *(uint64_u *)local_360;
                *(uint128_u *)local_318 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v20));
                if ((uint32_t)sub_14097b010(v11 + (int64_t)v10 * 80, a2, &local_368, local_348, v21, v3, v28) == 0) {
                    v29 = as_f32(local_368);
                    v30 = v29 * a2->f0x20_f32 + v3->f0x4_f32;
                    v31 = v29 * a2->f0x24_f32 + v3->f0x8_f32;
                    a2->f0x10_f32 = v29 * a2->f0x1c_f32 + v3->f0x0_f32;
                    a2->f0x14_f32 = v30;
                    a2->f0x18_f32 = v31;
                    v7 = 1;
                }
                a3 = *(ptr_u *)local_358;
                v32 = v10 + 1;
                v5 = *(ptr_u *)local_350;
                v8 = v8 + 80;
                v9 = *(ptr_u *)local_290;
                v10 = v32;
            } while (v10 < (int32_t)a1->f0x18_32);
            v6 = (void *)v5 + 4;
        }
        v2 = *(ptr_u *)local_360;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return v7 == 0;
    }
    v33 = *(uint128_u *)(a3 + 16);
    v34 = *(uint128_u *)a3;
    v35 = *(uint128_u *)(a3 + 32);
    v36 = *(uint128_u *)(a3 + 48);
    v37 = v5->f0x0_32;
    v38 = *(uint32_u *)v6;
    v39 = a4->f0x8_32;
    *(uint64_u *)&local_348[12] = 0;
    *(uint64_u *)&local_348[4] = 0;
    v40 = insert128(*(uint128_u *)local_348, v37, 0, 32);
    *(uint64_u *)&local_348[24] = 0;
    *(uint128_u *)local_348 = v40;
    *(uint64_u *)local_328 = 0;
    *(uint32_u *)&local_328[12] = 0;
    v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v36));
    v42 = *(uint128_u *)&local_348[16];
    v43 = insert128(v_shuffle32x4(v42, v42, 1, 0, 6, 7), v38, 0, 32);
    v44 = v_shuffle32x4(v43, v43, 1, 0, 6, 7);
    *(uint128_u *)&local_348[16] = v44;
    *(uint128_u *)local_1d8 = v41;
    local_158 = v41;
    v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v36));
    v46 = *(uint128_u *)local_328;
    v47 = insert128(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v39, 0, 32);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    *(uint128_u *)local_328 = v48;
    *(uint128_u *)local_1e8 = v45;
    local_148 = v45;
    v49 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v33), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v36));
    *(uint128_u *)local_1c8 = v49;
    local_138 = v49;
    v50 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v33), v_fmul32x4(0, v34)), v_fmul32x4(0, v35)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36));
    *(uint128_u *)local_128 = v50;
    v51 = sub_140375a70(0, v45, v49, v50);
    local_228 = v51;
    local_218 = __clobbered_xmm1;
    local_208 = __clobbered_xmm2;
    local_1f8 = __clobbered_xmm3;
    sub_1404649f0(&local_158, local_348);
    v52 = v_shuffle32x4(v45, v45, 1, 1, 5, 5);
    v53 = v_shuffle32x4(v49, v49, 1, 1, 5, 5);
    v54 = v_shuffle32x4(v41, v41, 1, 1, 5, 5);
    *(uint128_u *)local_1b8 = v52;
    *(uint128_u *)local_198 = v53;
    v55 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v56 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
    *(uint128_u *)local_168 = v55;
    v57 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
    *(uint128_u *)local_188 = v56;
    *(uint128_u *)local_1a8 = v54;
    v58 = v3->f0x0_f32;
    *(uint128_u *)local_178 = v57;
    v59 = v3->f0x8_f32;
    v60 = v3->f0x4_f32;
    *(float_u *)local_360 = (as_f32((uint32_t)v52) * as_f32((uint32_t)v55) - as_f32((uint32_t)v53) * as_f32((uint32_t)v56)) * as_f32((uint32_t)v41) - (as_f32((uint32_t)v54) * as_f32((uint32_t)v55) - as_f32((uint32_t)v57) * as_f32((uint32_t)v53)) * as_f32((uint32_t)v45) + (as_f32((uint32_t)v54) * as_f32((uint32_t)v56) - as_f32((uint32_t)v57) * as_f32((uint32_t)v52)) * as_f32((uint32_t)v49);
    v61 = v60 * as_f32((uint32_t)__clobbered_xmm1) + v58 * as_f32((uint32_t)v51) + v59 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3);
    local_308 = as_u32(v61);
    local_260 = 1;
    local_288 = as_u32(v61);
    v62 = v60 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v58 * as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 5, 5)) + v59 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
    local_304 = as_u32(v62);
    local_284 = as_u32(v62);
    v63 = v58 + v2->f0x0_f32;
    v64 = v60 - v2->f0x4_f32;
    v65 = v60 + v2->f0x4_f32;
    local_278 = as_u32(v58 - v2->f0x0_f32);
    v66 = v59 - v2->f0x8_f32;
    v67 = v59 + v2->f0x8_f32;
    v68 = v60 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v58 * as_f32((uint32_t)v_shuffle32x4(v51, v51, 2, 2, 6, 6)) + v59 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    local_274 = as_u32(v64);
    local_26c = as_u32(v63);
    local_268 = as_u32(v65);
    local_270 = as_u32(v66);
    local_264 = as_u32(v67);
    local_300 = as_u32(v68);
    local_280 = as_u32(v68);
    sub_14038bc00(&local_278, &local_258, &local_228);
    v69 = a1->f0x38_32;
    v70 = local_218;
    v71 = v2->f0x8_32;
    local_118 = local_228;
    local_f8 = local_208;
    v72 = v2->f0x0_64;
    local_108 = v70;
    v73 = local_1f8;
    local_238 = v72;
    local_e8 = v73;
    local_230 = v71;
    if (v69 < 1) {
        return v7 == 0;
    }
    v74 = *(float_u *)&local_128[8];
    v75 = *(float_u *)&local_128[4];
    local_2f8 = *(uint32_u *)local_128;
    *(uint32_u *)local_350 = *(uint32_u *)&local_318[8];
    local_29c = *(uint32_u *)&local_318[4];
    local_2b8 = *(uint32_u *)local_318;
    *(uint32_u *)local_358 = *(uint32_u *)&local_328[8];
    local_2a0 = *(uint32_u *)&local_328[4];
    local_2c8 = *(uint32_u *)local_328;
    local_298 = *(uint32_u *)&local_348[24];
    local_2a8 = *(uint32_u *)&local_348[20];
    local_2e8 = *(uint32_u *)&local_348[16];
    *(uint32_u *)local_290 = *(uint32_u *)&local_348[8];
    local_2a4 = *(uint32_u *)&local_348[4];
    local_2d8 = *(uint32_u *)local_348;
    v76 = 0;
    v77 = 0;
    do {
        v78 = (void *)a1->f0x30_64;
        v79 = v76 + (uint64_t)v78;
        if (*(float_u *)(v79 + 96) > as_f32(local_24c)) goto continue_b28;
        if (as_f32(local_258) > *(float_u *)(v79 + 108)) goto continue_b28;
        if (*(float_u *)(v79 + 100) > as_f32(local_248)) goto continue_b28;
        if (as_f32(local_254) > *(float_u *)(v79 + 112)) goto continue_b28;
        if (*(float_u *)(v79 + 104) > as_f32(local_244)) goto continue_b28;
        if (as_f32(local_250) > *(float_u *)(v79 + 116)) goto continue_b28;
        if ((uint32_t)sub_14097c520(v78 + ((int64_t)v77 << 7), a2, &local_368, &local_118, &local_288, &local_238) != 0) goto continue_b28;
        v80 = *(float_u *)local_360;
        v81 = a2->f0x1c_f32;
        v82 = a2->f0x20_f32;
        v83 = a2->f0x24_f32;
        v84 = as_f32(local_368);
        v85 = v82 * v84 + as_f32(local_304);
        v86 = v83 * v84 + as_f32(local_300);
        v87 = v81 * v84 + as_f32(local_308);
        v88 = v81 * as_f32(local_2d8);
        v89 = v83 * as_f32(local_2c8);
        v90 = v85 * *(float_u *)local_188 + v87 * *(float_u *)local_178 + v86 * *(float_u *)local_168 + v74;
        v91 = v82 * as_f32(local_2a8);
        a2->f0x10_64 = ((uint64_t)as_u32(v85 * *(float_u *)local_1b8 + v87 * *(float_u *)local_1a8 + v86 * *(float_u *)local_198 + v75) << 32) | as_u32(v85 * *(float_u *)local_1e8 + v87 * *(float_u *)local_1d8 + v86 * *(float_u *)local_1c8 + as_f32(local_2f8));
        v92 = v82 * as_f32(local_298);
        v93 = v82 * as_f32(local_2e8) + v88;
        a2->f0x18_f32 = v90;
        v94 = v92 + v81 * *(float_u *)local_290 + v83 * *(float_u *)local_358 + *(float_u *)local_350 * 0.0f;
        a2->f0x1c_64 = ((uint64_t)as_u32(v91 + v81 * as_f32(local_2a4) + v83 * as_f32(local_2a0) + as_f32(local_29c) * 0.0f) << 32) | as_u32(v93 + v89 + as_f32(local_2b8) * 0.0f);
        a2->f0x24_f32 = v94;
        if (0.0f > v80) {
            v95 = a2->f0x20_32;
            a2->f0x1c_32 = a2->f0x1c_32 ^ 0x80000000;
            a2->f0x20_32 = v95 ^ 0x80000000;
            a2->f0x24_32 = as_u32(v94) ^ 0x80000000;
        }
        v96 = a2->f0x1c_f32;
        v97 = a2->f0x20_f32;
        v98 = a2->f0x24_f32;
        v99 = v97 * v97 + v96 * v96 + v98 * v98;
        if (f32_unordered(v99, 1.0f) || f32_lessgreater(v99, 1.0f)) {
            if (!(1e-8f > v99)) {
                v100 = 1.0f / f32_sqrt(v99);
                v101 = v_shuffle32x4(insert128(0x3f800000, as_u32(v100 * v96), 0, 32), insert128(0x3f800000, as_u32(v100 * v97), 0, 32), 0, 4, 1, 5);
                v102 = v100 * v98;
            } else {
                v101 = 0;
                v102 = 0.0f;
            }
        } else {
            v101 = a2->f0x1c_64;
            v102 = a2->f0x24_f32;
        }
        a2->f0x1c_64 = v101;
        a2->f0x24_f32 = v102;
        v7 = 1;
    continue_b28:
        v103 = v77 + 1;
        v76 = v76 + 128;
        v77 = v103;
    } while (v77 < (int32_t)a1->f0x38_32);
    return v7 == 0;
}
