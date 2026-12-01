/* sub_14098db90 @ 0x14098db90
 * 3632 bytes, 54 blocks, 839 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1c60, unwind sub_1419d1c80, unwind sub_1419d1ca0, unwind sub_1419d1cc0, unwind sub_1419d1ce0, unwind sub_1419d1d00
 * calls:
 *   0x14098de8b sub_140840c50
 *   0x14098df1e sub_14083f100
 *   0x14098df57 sub_14083f100
 *   0x14098df8d sub_14083f100
 *   0x14098e181 sub_14083eaf0
 *   0x14098e1a6 sub_140990bf0
 *   0x14098e371 sub_140990170
 *   0x14098e37c sub_1409916a0
 *   0x14098e3c3 sub_14038f5c0
 *   0x14098e3e7 sub_14038f5c0
 *   0x14098e441 sub_14038f5c0
 *   0x14098e4c4 sub_14098a580
 *   0x14098e4da (indirect)
 *   0x14098e4e8 (indirect)
 *   0x14098e4f0 sub_14038f5c0
 *   0x14098e561 sub_140942d60
 *   0x14098e578 sub_140434250
 *   0x14098e58e sub_14099ab80
 *   0x14098e5ac (indirect)
 *   0x14098e7a8 sub_1404142d0
 *   0x14098e854 sub_140375a70
 *   0x14098e8a9 sub_140417690
 *   0x14098e8e3 (indirect)
 *   0x14098e8fe sub_140324820
 *   0x14098e94d sub_1409910f0
 *   0x14098e968 __security_check_cookie
 * structure: 25 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b8b9a0 g_141b8b9a0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141c4c068 g_141c4c068 stored
 *   0x141c4c0b8 g_141c4c0b8 stored
 *   0x1422de1b0 g_1422de1b0 addr|indexed
 * interface:
 *   signature: void sub_14098db90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098db90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098db90_3) == 12, "");

struct s_14098db90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14098db90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098db90_0) == 72, "");

struct s_14098db90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1124 * */
    uint64_t f0x8_64; /* struct class_1125 * */
    uint64_t f0x10_64; /* struct class_283 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098db90_32) == 24, "");

struct class_141c4c068; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x38_64 */

struct class_141c4c0b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x38_64 */

struct class_141b8bcf8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x128_32, f0x230_32, f0x238_64, f0x240_64, f0x248_64, f0x250_64, f0x258_64, f0x260_64 */

// 0x14098db90 sub_14098db90 (3632 bytes)
// likely: that there is no result (heuristic)
void sub_14098db90(struct s_14098db90_0 *a1, void *a2, void *a3, struct s_14098db90_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v5, v8, v32, v35, v53, v56, v76, v90, v111, v112, v113, v114, v116;
    float v2, v13, v14, v15, v28, v29, v40, v41, v42, v61, v62, v63;
    uint32_t v3, v4, v74, v92, v93, v94;
    int32_t v6, v31, v33, v51, v54, v73, v75, v77, v78, v80, v84, v86;
    void *v7, *v34, *v52, *v55, *v72, *v79, *v96;
    uint128_t v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v36,
        v37, v38, v39, v43, v44, v45, v46, v47, v48, v49, v50, v57, v58, v59, v60, v64, v65, v66, v67,
        v68, v69, v70, v71, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v115;
    struct s_14098db90_32 *v81, *v85;
    struct class_141c4c068 *v82, *v87;
    struct class_141c4c0b8 *v83, *v88;
    struct class_141b8bcf8 *v89, *v91;
    uint32_t local_358;
    uint64_t local_338;
    uint8_t local_328[32];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[192];
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_148;
    uint32_t local_140;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8;
    uint64_t local_f0;

    local_338 = (uint64_t)a3;
    v1 = a6;
    local_2e8 = v1;
    v2 = a4->f0x4_f32;
    v3 = a8;
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a4->f0x0_f32 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v2 - a4->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v4 = a5;
            if ((int32_t)a1->f0x8_32 >= 1) {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = (void *)a1->f0x0_64;
                    local_2e0 = (uint64_t)v7;
                    v8 = v5 + (uint64_t)v7;
                    v9 = *(uint128_u *)v8;
                    v10 = *(uint128_u *)(v8 + 16);
                    v11 = *(uint128_u *)(v8 + 32);
                    v12 = *(uint128_u *)(v8 + 48);
                    *(uint128_u *)local_2f8 = v12;
                    v13 = a4->f0x0_f32;
                    local_2cc = as_u32(v13);
                    v14 = *(float_u *)&local_2f8[4] * a4->f0x4_f32;
                    v15 = *(float_u *)&local_2f8[8] * a4->f0x8_f32;
                    v16 = *(uint128_u *)(a3 + 16);
                    v17 = *(uint128_u *)a3;
                    local_268 = v_shuffle32x4(v10, v10, 0, 0, 4, 4);
                    local_258 = v_shuffle32x4(v11, v11, 0, 0, 4, 4);
                    local_248 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
                    v18 = insert128(*(uint128_u *)local_2f8, as_u32(as_f32((uint32_t)v12) * v13), 0, 32);
                    v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), as_u32(v14), 0, 32);
                    v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), as_u32(v15), 0, 32);
                    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    *(uint128_u *)local_2f8 = v21;
                    local_238 = v_shuffle32x4(v21, v21, 0, 0, 4, 4);
                    local_278 = v_fadd32x4(v_fmul32x4(v17, v_shuffle32x4(v9, v9, 0, 0, 4, 4)), v_fmul32x4(v16, v_shuffle32x4(v9, v9, 1, 1, 5, 5)));
                    v22 = *(uint128_u *)(a3 + 32);
                    local_278 = v_fadd32x4(local_278, v_fmul32x4(v22, v_shuffle32x4(v9, v9, 2, 2, 6, 6)));
                    v23 = *(uint128_u *)(a3 + 48);
                    v24 = v_fadd32x4(local_278, v_fmul32x4(v23, v_shuffle32x4(v9, v9, 3, 3, 7, 7)));
                    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_268, v17), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v23));
                    v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_258, v17), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v22)), v_fmul32x4(local_248, v23));
                    v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_238, v17), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v16)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v23));
                    v28 = as_f32(local_2cc);
                    v29 = v28 * *(float_u *)(v8 + 64);
                    v30 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
                    if (v3 == 0) {
                        local_2c8 = v27;
                        local_2c4 = v30;
                        local_2c0 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                        local_2b8 = v24;
                        local_2b4 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
                        local_2b0 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
                        local_298 = v25;
                        local_294 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
                        local_290 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                        local_2a8 = v26;
                        local_2a4 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
                        local_2a0 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                        sub_14083f100(a2, &local_2c8, &local_2b8, &local_298, v4, v29, 16, 1);
                        sub_14083f100(a2, &local_2c8, &local_2b8, &local_2a8, v4, v28 * *(float_u *)(v5 + local_2e0 + 64), 16, 1);
                        sub_14083f100(a2, &local_2c8, &local_298, &local_2a8, v4, v28 * *(float_u *)(v5 + local_2e0 + 64), 16, 1);
                    } else {
                        local_288 = as_u32(v29);
                        local_284 = as_u32(v29);
                        local_280 = as_u32(v29);
                        local_2d8 = v27;
                        local_2d4 = v30;
                        local_2d0 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                        sub_140840c50(a2, &local_2d8, &local_288, 16, 8, v1, 1, 0);
                    }
                    v31 = v6 + 1;
                    a3 = (void *)local_338;
                    v1 = local_2e8;
                    v3 = a8;
                    v5 = v5 + 80;
                    v6 = v31;
                } while (v6 < (int32_t)a1->f0x8_32);
            }
            if ((int32_t)a1->f0x18_32 >= 1) {
                v32 = 0;
                v33 = 0;
                do {
                    v34 = (void *)a1->f0x10_64;
                    v35 = v32 + (uint64_t)v34;
                    v36 = *(uint128_u *)v35;
                    *(uint128_u *)local_328 = v36;
                    v37 = *(uint128_u *)(v35 + 16);
                    *(uint128_u *)&local_328[16] = v37;
                    v38 = *(uint128_u *)(v35 + 32);
                    *(uint128_u *)local_308 = v38;
                    v39 = *(uint128_u *)(v35 + 48);
                    *(uint128_u *)local_2f8 = v39;
                    v40 = a4->f0x0_f32;
                    v41 = *(float_u *)&local_2f8[4] * a4->f0x4_f32;
                    v42 = *(float_u *)&local_2f8[8] * a4->f0x8_f32;
                    v43 = *(uint128_u *)(a3 + 16);
                    v44 = *(uint128_u *)(a3 + 32);
                    v45 = *(uint128_u *)(a3 + 48);
                    v46 = *(uint128_u *)a3;
                    *(uint128_u *)local_328 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v43)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v45));
                    *(uint128_u *)&local_328[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v43)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v45));
                    *(uint128_u *)local_308 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v43)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v45));
                    v47 = insert128(*(uint128_u *)local_2f8, as_u32(as_f32((uint32_t)v39) * v40), 0, 32);
                    v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), as_u32(v41), 0, 32);
                    v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), as_u32(v42), 0, 32);
                    v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                    *(uint128_u *)local_2f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v43)), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v45));
                    if (v3 == 0) {
                        local_358 = v4;
                        sub_140990bf0(v34 + (int64_t)v33 * 80, a2, local_328, v40);
                    } else {
                        local_2d8 = as_u32(*(float_u *)(v35 + 64) * 0.5f);
                        local_2d4 = as_u32(*(float_u *)(v35 + 68) * 0.5f);
                        local_2d0 = as_u32(*(float_u *)(v35 + 72) * 0.5f);
                        sub_14083eaf0(a2, local_328, &local_2d8, v1, 1);
                    }
                    v51 = v33 + 1;
                    v32 = v32 + 80;
                    a3 = (void *)local_338;
                    v3 = a8;
                    v1 = local_2e8;
                    v33 = v51;
                } while (v33 < (int32_t)a1->f0x18_32);
            }
            if ((int32_t)a1->f0x28_32 >= 1) {
                v52 = (void *)local_338;
                v53 = 0;
                v54 = 0;
                do {
                    v55 = (void *)a1->f0x20_64;
                    v56 = v53 + (uint64_t)v55;
                    v57 = *(uint128_u *)v56;
                    *(uint128_u *)local_328 = v57;
                    v58 = *(uint128_u *)(v56 + 16);
                    *(uint128_u *)&local_328[16] = v58;
                    v59 = *(uint128_u *)(v56 + 32);
                    *(uint128_u *)local_308 = v59;
                    v60 = *(uint128_u *)(v56 + 48);
                    *(uint128_u *)local_2f8 = v60;
                    v61 = a4->f0x0_f32;
                    v62 = *(float_u *)&local_2f8[4] * a4->f0x4_f32;
                    v63 = *(float_u *)&local_2f8[8] * a4->f0x8_f32;
                    v64 = *(uint128_u *)(v52 + 16);
                    v65 = *(uint128_u *)(v52 + 32);
                    v66 = *(uint128_u *)(v52 + 48);
                    v67 = *(uint128_u *)v52;
                    *(uint128_u *)local_328 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v67), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v64)), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v66));
                    *(uint128_u *)&local_328[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v67), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v64)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v66));
                    *(uint128_u *)local_308 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 4, 4), v67), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v64)), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v66));
                    v68 = insert128(*(uint128_u *)local_2f8, as_u32(as_f32((uint32_t)v60) * v61), 0, 32);
                    v69 = insert128(v_shuffle32x4(v68, v68, 1, 0, 6, 7), as_u32(v62), 0, 32);
                    v70 = insert128(v_shuffle32x4(v69, v69, 2, 1, 4, 7), as_u32(v63), 0, 32);
                    v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                    *(uint128_u *)local_2f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 4, 4), v67), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v64)), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v66));
                    v72 = v55 + (int64_t)v54 * 80;
                    if (a8 == 0) {
                        sub_1409916a0(v72, a2, local_328, v61, v4);
                    } else {
                        sub_140990170(v72, a2, local_328, v61, local_2e8);
                    }
                    v73 = v54 + 1;
                    v53 = v53 + 80;
                    v54 = v73;
                } while (v54 < (int32_t)a1->f0x28_32);
            }
            v3 = a8;
            a3 = (void *)local_338;
        }
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    if (v3 == 0) {
        v74 = a7;
        v75 = 0;
        for (;;) {
            if (v74 == 0) {
                v76 = (uint64_t)&a5;
            } else {
                v77 = (uint32_t)v75 & 0x8000001f;
                if (v77 > -1) {
                    v78 = v77;
                } else {
                    v78 = ((uint32_t)(v77 - 1) | 0xffffffe0) + 1;
                }
                v76 = ((int64_t)v78 << 2) + (uint64_t)g_1422de1b0;
            }
            v79 = (void *)(((int64_t)v75 << 7) + a1->f0x30_64);
            local_358 = *(uint32_u *)v76;
            sub_1409910f0(v79, a2, a3, a4);
            v80 = v75 + 1;
            if (v80 >= (int32_t)a1->f0x38_32) {
                return;
            }
            v75 = v80;
            a3 = (void *)local_338;
        }
    }
    if (a1->f0x40_64 == 0) {
        v81 = (struct s_14098db90_32 *)sub_14038f5c0(24) /* likely */;
        if (v81 != NULL) {
            *(uint128_u *)v81 = 0;
            v81->f0x10_64 = 0;
        }
        a1->f0x40_64 = (uint64_t)v81;
        v82 = (struct class_141c4c068 *)sub_14038f5c0(64) /* likely */;
        local_2e0 = (uint64_t)v82;
        if (v82 != NULL) {
            *(uint128_u *)v82 = 0;
            *(uint128_u *)&v82->f0x10_64 = 0;
            *(uint128_u *)&v82->f0x20_32 = 0;
            *(uint128_u *)&v82->f0x30_64 = 0;
            v82->f0x10_64 = 0;
            v82->f0x18_64 = 0;
            v82->f0x20_32 = v82->f0x20_32 & 0xfffffffe;
            v82->f0x28_64 = 0;
            v82->vt = (void *)&g_141c4c068;
            v82->f0x30_64 = 0;
            v82->f0x38_64 = 0;
        }
        *(ptr_u *)a1->f0x40_64 = v82;
        v83 = (struct class_141c4c0b8 *)sub_14038f5c0(64) /* likely */;
        local_2e0 = (uint64_t)v83;
        if (v83 != NULL) {
            *(uint128_u *)v83 = 0;
            *(uint128_u *)&v83->f0x10_64 = 0;
            *(uint128_u *)&v83->f0x20_32 = 0;
            *(uint128_u *)&v83->f0x30_64 = 0;
            v83->f0x10_64 = 0;
            v83->f0x18_64 = 0;
            v83->f0x20_32 = v83->f0x20_32 & 0xfffffffe;
            v83->f0x28_64 = 0;
            v83->vt = (void *)&g_141c4c0b8;
            v83->f0x30_64 = 0;
            v83->f0x38_64 = 0;
        }
        *(ptr_u *)(a1->f0x40_64 + 8) = v83;
        if ((int32_t)a1->f0x38_32 >= 1) {
            v84 = 0;
            do {
                v85 = (struct s_14098db90_32 *)a1->f0x40_64;
                sub_14098a580(((int64_t)v84 << 7) + a1->f0x30_64, v85->f0x0_64 + 48, v85->f0x8_64 + 48, 0xffffffff);
                v86 = v84 + 1;
                v84 = v86;
            } while (v84 < (int32_t)a1->f0x38_32);
        }
        v87 = *(ptr_u *)a1->f0x40_64;
        v87->vt->vf6(v87) /* likely */;
        v88 = *(ptr_u *)(a1->f0x40_64 + 8);
        v88->vt->vf6(v88) /* likely */;
        v89 = (struct class_141b8bcf8 *)sub_14038f5c0(800) /* likely */;
        local_2e0 = (uint64_t)v89;
        if (v89 != NULL) {
            v90 = *(uint64_u *)a1->f0x40_64;
            v89->f0x10_64 = 0;
            v89->f0x18_64 = 0;
            v89->f0x20_32 = v89->f0x20_32 & 0xfffffffe;
            v89->vt = (void *)&g_141b8b9a0;
            v89->f0x128_32 = 0;
            v89->f0x230_32 = 0;
            v89->f0x238_64 = 0;
            v89->f0x240_64 = 0;
            v89->f0x248_64 = 0;
            v89->f0x250_64 = 0;
            v89->f0x258_64 = 0;
            v89->f0x260_64 = 0;
            sub_140942d60((void *)v89 + 616);
            v89->vt = (void *)&g_141b8bcf8;
            sub_140434250((void *)v89 + 632);
            v89->vt = (void *)&g_141b8bcf8;
            sub_14099ab80(v89, v90);
        }
        *(ptr_u *)(a1->f0x40_64 + 16) = v89;
        v91 = *(ptr_u *)(a1->f0x40_64 + 16);
        v91->vt->vf6(v91) /* likely */;
    }
    v92 = a4->f0x0_32;
    *(uint64_u *)&local_328[4] = 0;
    *(uint64_u *)&local_328[12] = 0;
    v93 = a4->f0x4_32;
    *(uint64_u *)&local_328[24] = 0;
    *(uint64_u *)local_308 = 0;
    v94 = a4->f0x8_32;
    *(uint32_u *)&local_308[12] = 0;
    v95 = insert128(*(uint128_u *)local_328, v92, 0, 32);
    *(uint128_u *)local_328 = v95;
    v96 = (void *)local_338;
    v97 = *(uint128_u *)(v96 + 16);
    v98 = *(uint128_u *)(v96 + 32);
    v99 = *(uint128_u *)(v96 + 48);
    v100 = *(uint128_u *)v96;
    v101 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 4, 4), v100), v_fmul32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v97)), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), v98)), v_fmul32x4(v_shuffle32x4(v95, v95, 3, 3, 7, 7), v99));
    v102 = *(uint128_u *)&local_328[16];
    v103 = insert128(v_shuffle32x4(v102, v102, 1, 0, 6, 7), v93, 0, 32);
    v104 = v_shuffle32x4(v103, v103, 1, 0, 6, 7);
    *(uint128_u *)&local_328[16] = v104;
    v105 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 4, 4), v100), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v97)), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v98)), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v99));
    v106 = *(uint128_u *)local_308;
    v107 = insert128(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v94, 0, 32);
    v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    *(uint128_u *)local_308 = v108;
    v109 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 4, 4), v100), v_fmul32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v97)), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v98)), v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7), v99));
    v110 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v100), v_fmul32x4(0, v97)), v_fmul32x4(0, v98)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99));
    *(uint128_u *)local_328 = v101;
    *(uint128_u *)&local_328[16] = v105;
    *(uint128_u *)local_308 = v109;
    *(uint128_u *)local_2f8 = v110;
    local_168 = 0;
    local_158 = 0;
    local_148 = 0;
    local_140 = (local_140 & 0xff83c008) | 0x20008;
    local_138 = 0;
    local_128 = 0;
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)local_108 = 0;
    local_f8 = 255;
    local_f0 = 0;
    v111 = sub_1404142d0(local_228, 1);
    v112 = local_168;
    v113 = (int64_t)(int32_t)v111 * 192 + ((v112 != 0 ? 0 : (uint64_t)local_228) | v112);
    if (v113 != 0) {
        *(uint64_u *)(v113 + 128) = 0;
        *(uint64_u *)(v113 + 140) = 0;
        *(uint64_u *)(v113 + 160) = 0;
        *(uint64_u *)(v113 + 168) = 0;
        v112 = local_168;
    }
    v114 = (v112 != 0 ? 0 : (uint64_t)local_228) | v112;
    *(uint64_u *)(v114 + 128) = *(uint64_u *)(a1->f0x40_64 + 8);
    *(uint64_u *)&local_118[8] = *(uint64_u *)(a1->f0x40_64 + 16);
    *(uint64_u *)local_108 = local_2e8;
    *(uint128_u *)v114 = v101;
    *(uint128_u *)(v114 + 16) = v105;
    *(uint128_u *)(v114 + 32) = v109;
    *(uint128_u *)(v114 + 48) = v110;
    *(uint128_u *)(v114 + 64) = sub_140375a70(0, v105, v109, v110);
    *(uint128_u *)(v114 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v114 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v114 + 112) = __clobbered_xmm3;
    *(uint32_u *)(v114 + 136) = 0;
    *(uint32_u *)(v114 + 140) = *(int32_u *)(*(uint64_u *)(a1->f0x40_64 + 8) + 56) / 3;
    *(uint32_u *)(v114 + 148) = 0;
    *(uint32_u *)(v114 + 152) = *(uint32_u *)(*(uint64_u *)a1->f0x40_64 + 56) - 1;
    v115 = sub_140417690(local_328);
    local_140 = (0.0f > as_f32((uint32_t)v115) ? (uint32_t)0x4002 : 0x4000) | (local_140 & 0xffbe781d);
    *(uint64_u *)&local_108[8] = 0;
    VCALL(a2, 10)(a2, local_228, v112) /* likely */;
    local_158 = 0;
    v116 = local_168;
    if (v116 != 0) {
        sub_140324820(v116) /* likely */;
    }
    return;
}
