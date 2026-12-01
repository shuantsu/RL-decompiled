/* sub_1407a56a0 @ 0x1407a56a0
 * 2444 bytes, 86 blocks, 533 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a57b7 sqrt (import)
 *   0x1407a57ff sqrt (import)
 *   0x1407a587f atexit
 *   0x1407a58b7 sub_140324c10
 *   0x1407a58f4 sub_1402d7bd0
 *   0x1407a591b sub_140324c10
 *   0x1407a597f sub_1402d7bd0
 *   0x1407a59a9 sub_140324c10
 *   0x1407a59fa sub_1402d7bd0
 *   0x1407a5a24 sub_140324c10
 *   0x1407a5a84 sub_1402d7bd0
 *   0x1407a5aae sub_140324c10
 *   0x1407a5b0b sub_1407a6030
 *   0x1407a5b2e sub_14038f5c0
 *   0x1407a5b78 (indirect)
 *   0x1407a5bf6 sqrt (import)
 *   0x1407a5c53 atexit
 *   0x1407a5c8a sub_140324c10
 *   0x1407a5ce6 sub_1402d7bd0
 *   0x1407a5d0d sub_140324c10
 *   0x1407a5d59 sub_1402d7bd0
 *   0x1407a5d83 sub_140324c10
 *   0x1407a5dca sub_1402d7bd0
 *   0x1407a5df4 sub_140324c10
 *   0x1407a5e54 sub_1402d7bd0
 *   0x1407a5e7e sub_140324c10
 *   0x1407a5edc sub_1407a6030
 *   0x1407a5eff sub_14038f5c0
 *   0x1407a5f49 (indirect)
 *   0x1407a6018 sub_1407a4e90
 * structure: 40 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422dbfbc g_1422dbfbc read 4
 *   0x1424fe418 g_1424fe418 read|write|arg 8
 *   0x1424fe420 g_1424fe420 read|write 4,8
 *   0x1424fe424 g_1424fe424 read|write 4
 *   0x1424fe428 g_1424fe428 read|write 4
 *   0x1424fe430 g_1424fe430 read|write|arg 8
 *   0x1424fe438 g_1424fe438 read|write 4,8
 *   0x1424fe43c g_1424fe43c read|write 4
 * interface:
 *   signature: i32@rax sub_1407a56a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1407a56a0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407a56a0_3) == 12, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a56a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a56a0_2) == 12, "");

struct s_1407a56a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407a56a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a56a0_32) == 16, "");

struct s_1407a56a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64; /* struct s_1407a56a0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a56a0_33) == 48, "");

struct s_1407a56a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407a56a0_36 * */
    uint64_t f0x10_64; /* struct s_1407a56a0_36 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a56a0_34) == 28, "");

struct s_1407a56a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a56a0_35) == 12, "");

struct s_1407a56a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407a56a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a56a0_36) == 24, "");

struct s_1407a56a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a56a0_37) == 10, "");

// 0x1407a56a0 sub_1407a56a0 (2444 bytes)
// likely: the result (heuristic)
int32_t sub_1407a56a0(void *a1, struct s_1407a6370_0 *a2, struct s_1407a56a0_2 *a3, struct s_1407a56a0_3 *a4, uint16_t a5, uint16_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    struct s_1407a56a0_33 *v1, *v61;
    struct s_1407a56a0_34 *v2;
    struct s_1407a56a0_35 *v3;
    float v4, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v22, v23, v33, v35, v36, v62, v63, v64,
        v65, v66, v70, v77, v79, v80, v81, v82;
    uint32_t v5, v27, v34, v71, v78;
    uint64_t v6, v26, v29, v31, v32, v37, v38, v39, v44, v50, v56, v58, v60, v69, v73, v75, v76, v83,
        v84, v85, v90, v96, v102, v104, v106;
    uint128_t v14, v20, v21, v24, v25, v67, v68;
    double v15;
    int32_t v28, v40, v41, v42, v46, v47, v48, v52, v53, v54, v72, v86, v87, v88, v92, v93, v94, v98,
        v99, v100;
    int64_t v30, v74;
    void *v43, *v45, *v49, *v51, *v55, *v57, *v89, *v91, *v95, *v97, *v101, *v103;
    struct s_1407a56a0_36 *v59, *v105;
    struct s_1407a56a0_37 *v107;
    uint8_t local_f8[8];
    uint8_t local_e8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)(a7 + 8);
    v2 = (struct s_1407a56a0_34 *)a10;
    v3 = (struct s_1407a56a0_35 *)a8;
    v4 = as_f32(a3->f0x8_32);
    *(uint64_u *)local_f8 = a3->f0x0_64;
    if (v1 == NULL) {
        v5 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v1->f0x0_64;
            v7 = *(float_u *)local_f8;
            v8 = *(float_u *)&local_f8[4];
            v9 = as_f32((uint32_t)v6) - v7;
            v10 = as_f32(v1->f0x8_32);
            *(uint64_u *)local_e8 = v6;
            v11 = *(float_u *)&local_e8[4];
            v12 = v11 - v8;
            v13 = v9 * v9;
            v14 = v_fconvert32to64x2((uint64_t)as_u32(v12 * v12 + v13));
            if (0.0 > as_f64((uint64_t)v14)) {
                v15 = as_f64((uint64_t)sqrt(v14, insert128((uint128_t)v6, as_u32(v13), 0, 32)) /* likely */);
            } else {
                v15 = as_f64((uint64_t)v_fsqrt64x2(v14));
            }
            v16 = v1->f0xc_f32 - v7;
            v17 = (float)v15;
            v18 = v1->f0x10_f32 - v8;
            v19 = v16 * v16;
            v20 = v_fconvert32to64x2((uint64_t)as_u32(v18 * v18 + v19));
            if (0.0 > as_f64((uint64_t)v20)) {
                v21 = sqrt(v20, v19) /* likely */;
            } else {
                v21 = v_fsqrt64x2(v20);
            }
            v22 = (float)as_f64((uint64_t)v21);
            if (!(v17 > v22)) {
                v23 = v17;
                v24 = v6;
                v25 = (uint128_t)as_u32(v11);
            } else {
                v26 = v1->f0xc_64;
                v10 = as_f32(v1->f0x14_32);
                *(uint64_u *)local_e8 = v26;
                v23 = v22;
                v24 = *(uint32_u *)local_e8;
                v25 = ((uint128_t)(uint32_t)(v26 >> 32) << 96) | (((uint128_t)(uint32_t)(v26 >> 32) << 64) | (((uint64_t)(uint32_t)(v26 >> 32) << 32) | (uint32_t)(v26 >> 32)));
            }
            if (!(v23 > *(float_u *)&g_1422dbfbc)) goto continue_b43;
            v27 = *(uint32_u *)&g_1424fe428;
            if (((uint8_t)v27 & 1) == 0) {
                *(uint32_u *)&g_1424fe428 = v27 | 1;
                *(uint64_u *)&g_1424fe418 = 0;
                *(uint64_u *)&g_1424fe420 = 0;
                atexit(sub_141a11330);
            }
            v28 = *(uint32_u *)&g_1424fe424;
            if (v28 > -1) {
                v29 = 0;
                v30 = (uint32_t)v28;
            } else {
                *(uint32_u *)&g_1424fe420 = 0;
                if (v28 == 0) {
                    v29 = 0;
                    v30 = (uint32_t)v28;
                } else {
                    v31 = *(uint64_u *)&g_1424fe418;
                    *(uint32_u *)&g_1424fe424 = 0;
                    if (v31 == 0) {
                        v29 = 0;
                        v30 = 0;
                    } else {
                        v32 = sub_140324c10(v31, 0, 8) /* likely */;
                        v30 = *(uint32_u *)&g_1424fe424;
                        v29 = *(uint32_u *)&g_1424fe420;
                        *(uint64_u *)&g_1424fe418 = v32;
                    }
                }
            }
            v33 = v3->f0x0_f32;
            v34 = v29 + 1;
            v35 = v3->f0x4_f32;
            v36 = v3->f0x8_f32;
            *(uint32_u *)&g_1424fe420 = v34;
            if ((int32_t)v34 > (int32_t)v30) {
                v37 = sub_1402d7bd0(v34, v30, 12);
                v38 = *(uint64_u *)&g_1424fe418;
                *(uint32_u *)&g_1424fe424 = v37;
                if (v38 != 0 || (int32_t)v37 >= 1) {
                    *(uint64_u *)&g_1424fe418 = sub_140324c10(v38, (uint32_t)(v37 * 3) << 2, 8) /* likely */;
                }
            }
            v39 = *(uint64_u *)&g_1424fe418 + (int64_t)(int32_t)v29 * 12;
            *(float_u *)v39 = v33 + as_f32((uint32_t)v24);
            *(float_u *)(v39 + 4) = v35 + as_f32((uint32_t)v25);
            *(float_u *)(v39 + 8) = v36 + v10;
            v40 = *(uint32_u *)&g_1424fe420;
            v41 = *(uint32_u *)&g_1424fe424;
            v42 = v40 + 1;
            *(uint32_u *)&g_1424fe420 = v42;
            if (v42 <= v41) {
                v43 = *(ptr_u *)&g_1424fe418;
            } else {
                v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v41, 12);
                v43 = *(ptr_u *)&g_1424fe418;
                *(uint32_u *)&g_1424fe424 = v44;
                if (v43 != NULL || (int32_t)v44 >= 1) {
                    v43 = (void *)sub_140324c10(v43, (uint32_t)(v44 * 3) << 2, 8) /* likely */;
                    *(ptr_u *)&g_1424fe418 = v43;
                }
            }
            v45 = v43 + (int64_t)v40 * 12;
            *(uint64_u *)v45 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
            *(float_u *)(v45 + 8) = v10;
            v46 = *(uint32_u *)&g_1424fe420;
            v47 = *(uint32_u *)&g_1424fe424;
            v48 = v46 + 1;
            *(uint32_u *)&g_1424fe420 = v48;
            if (v48 <= v47) {
                v49 = *(ptr_u *)&g_1424fe418;
            } else {
                v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v47, 12);
                v49 = *(ptr_u *)&g_1424fe418;
                *(uint32_u *)&g_1424fe424 = v50;
                if (v49 != NULL || (int32_t)v50 >= 1) {
                    v49 = (void *)sub_140324c10(v49, (uint32_t)(v50 * 3) << 2, 8) /* likely */;
                    *(ptr_u *)&g_1424fe418 = v49;
                }
            }
            v51 = v49 + (int64_t)v46 * 12;
            *(float_u *)v51 = v7;
            *(float_u *)(v51 + 4) = v8;
            *(float_u *)(v51 + 8) = v4;
            v52 = *(uint32_u *)&g_1424fe420;
            v53 = *(uint32_u *)&g_1424fe424;
            v54 = v52 + 1;
            *(uint32_u *)&g_1424fe420 = v54;
            if (v54 <= v53) {
                v55 = *(ptr_u *)&g_1424fe418;
            } else {
                v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v53, 12);
                v55 = *(ptr_u *)&g_1424fe418;
                *(uint32_u *)&g_1424fe424 = v56;
                if (v55 != NULL || (int32_t)v56 >= 1) {
                    v55 = (void *)sub_140324c10(v55, (uint32_t)(v56 * 3) << 2, 8) /* likely */;
                    *(ptr_u *)&g_1424fe418 = v55;
                }
            }
            v57 = v55 + (int64_t)v52 * 12;
            *(float_u *)v57 = v33 + v7;
            *(float_u *)(v57 + 4) = v35 + v8;
            *(float_u *)(v57 + 8) = v36 + v4;
            v58 = sub_1407a6030(shadow_1, &g_1424fe418, 200.0f, a11, 0xbf800000, 0xbf800000);
            v5 = v58 != 0 ? 1 : v5;
            if (v2 == NULL || v58 == 0) goto continue_b43;
            v59 = (struct s_1407a56a0_36 *)sub_14038f5c0(24) /* likely */;
            a7 = (uint64_t)v59;
            if (v59 == NULL) goto continue_b43;
            v59->f0x0_64 = v58;
            v59->f0x8_64 = 0;
            v59->f0x10_64 = 0;
            v60 = v2->f0x8_64;
            if (v60 == 0) {
                v2->f0x10_64 = (uint64_t)v59;
            } else {
                v59->f0x8_64 = v60;
                *(ptr_u *)(v2->f0x8_64 + 16) = v59;
            }
            v2->f0x8_64 = (uint64_t)v59;
            VCALL(v2, 1)(v2, v2->f0x18_32 + 1) /* likely */;
        continue_b43:
            v61 = v17 > v22 ? v1 : (void *)v1 + 12;
            v1 = (struct s_1407a56a0_33 *)v1->f0x28_64;
            v4 = as_f32(v61->f0x8_32);
            *(uint64_u *)local_f8 = v61->f0x0_64;
        } while (v1 != NULL);
        a4 = *(ptr_u *)shadow_3;
        a2 = (struct s_1407a6370_0 *)shadow_1;
        a1 = (void *)shadow_0;
    }
    v62 = *(float_u *)local_f8;
    v63 = *(float_u *)&local_f8[4];
    v64 = v62 - a4->f0x0_f32;
    v65 = v63 - a4->f0x4_f32;
    v66 = v64 * v64 + v65 * v65;
    v67 = v_fconvert32to64x2((uint64_t)as_u32(v66));
    if (0.0 > as_f64((uint64_t)v67)) {
        v68 = sqrt(v67, v66) /* likely */;
        a4 = *(ptr_u *)shadow_3;
    } else {
        v68 = v_fsqrt64x2(v67);
    }
    if ((float)as_f64((uint64_t)v68) > *(float_u *)&g_1422dbfbc) {
        v69 = a4->f0x0_64;
        v70 = a4->f0x8_f32;
        v71 = *(uint32_u *)&g_1424fe428;
        *(uint64_u *)local_e8 = v69;
        if (((uint8_t)v71 & 2) == 0) {
            *(uint32_u *)&g_1424fe428 = v71 | 2;
            *(uint64_u *)&g_1424fe430 = 0;
            *(uint64_u *)&g_1424fe438 = 0;
            atexit(sub_141a11360);
        }
        v72 = *(uint32_u *)&g_1424fe43c;
        if (v72 > -1) {
            v73 = 0;
            v74 = (uint32_t)v72;
        } else {
            *(uint32_u *)&g_1424fe438 = 0;
            if (v72 == 0) {
                v73 = 0;
                v74 = (uint32_t)v72;
            } else {
                v75 = *(uint64_u *)&g_1424fe430;
                *(uint32_u *)&g_1424fe43c = 0;
                if (v75 == 0) {
                    v73 = 0;
                    v74 = 0;
                } else {
                    v76 = sub_140324c10(v75, 0, 8) /* likely */;
                    v74 = *(uint32_u *)&g_1424fe43c;
                    v73 = *(uint32_u *)&g_1424fe438;
                    *(uint64_u *)&g_1424fe430 = v76;
                }
            }
        }
        v77 = v3->f0x0_f32;
        v78 = v73 + 1;
        v79 = v3->f0x4_f32;
        v80 = v3->f0x8_f32;
        v81 = *(float_u *)&local_e8[4] + v79;
        *(uint32_u *)&g_1424fe438 = v78;
        v82 = v77 + *(float_u *)local_e8;
        if ((int32_t)v78 > (int32_t)v74) {
            v83 = sub_1402d7bd0(v78, v74, 12);
            v84 = *(uint64_u *)&g_1424fe430;
            *(uint32_u *)&g_1424fe43c = v83;
            if (v84 != 0 || (int32_t)v83 >= 1) {
                *(uint64_u *)&g_1424fe430 = sub_140324c10(v84, (uint32_t)(v83 * 3) << 2, 8) /* likely */;
            }
        }
        v85 = *(uint64_u *)&g_1424fe430 + (int64_t)(int32_t)v73 * 12;
        *(float_u *)v85 = v82;
        *(float_u *)(v85 + 4) = v81;
        *(float_u *)(v85 + 8) = v70 + v80;
        v86 = *(uint32_u *)&g_1424fe438;
        v87 = *(uint32_u *)&g_1424fe43c;
        v88 = v86 + 1;
        *(uint32_u *)&g_1424fe438 = v88;
        if (v88 <= v87) {
            v89 = *(ptr_u *)&g_1424fe430;
        } else {
            v90 = sub_1402d7bd0((uint32_t)v88, (uint32_t)v87, 12);
            v89 = *(ptr_u *)&g_1424fe430;
            *(uint32_u *)&g_1424fe43c = v90;
            if (v89 != NULL || (int32_t)v90 >= 1) {
                v89 = (void *)sub_140324c10(v89, (uint32_t)(v90 * 3) << 2, 8) /* likely */;
                *(ptr_u *)&g_1424fe430 = v89;
            }
        }
        v91 = v89 + (int64_t)v86 * 12;
        *(uint64_u *)v91 = v69;
        *(float_u *)(v91 + 8) = v70;
        v92 = *(uint32_u *)&g_1424fe438;
        v93 = *(uint32_u *)&g_1424fe43c;
        v94 = v92 + 1;
        *(uint32_u *)&g_1424fe438 = v94;
        if (v94 <= v93) {
            v95 = *(ptr_u *)&g_1424fe430;
        } else {
            v96 = sub_1402d7bd0((uint32_t)v94, (uint32_t)v93, 12);
            v95 = *(ptr_u *)&g_1424fe430;
            *(uint32_u *)&g_1424fe43c = v96;
            if (v95 != NULL || (int32_t)v96 >= 1) {
                v95 = (void *)sub_140324c10(v95, (uint32_t)(v96 * 3) << 2, 8) /* likely */;
                *(ptr_u *)&g_1424fe430 = v95;
            }
        }
        v97 = v95 + (int64_t)v92 * 12;
        *(float_u *)v97 = v62;
        *(float_u *)(v97 + 4) = v63;
        *(float_u *)(v97 + 8) = v4;
        v98 = *(uint32_u *)&g_1424fe438;
        v99 = *(uint32_u *)&g_1424fe43c;
        v100 = v98 + 1;
        *(uint32_u *)&g_1424fe438 = v100;
        if (v100 <= v99) {
            v101 = *(ptr_u *)&g_1424fe430;
        } else {
            v102 = sub_1402d7bd0((uint32_t)v100, (uint32_t)v99, 12);
            v101 = *(ptr_u *)&g_1424fe430;
            *(uint32_u *)&g_1424fe43c = v102;
            if (v101 != NULL || (int32_t)v102 >= 1) {
                v101 = (void *)sub_140324c10(v101, (uint32_t)(v102 * 3) << 2, 8) /* likely */;
                *(ptr_u *)&g_1424fe430 = v101;
            }
        }
        v103 = v101 + (int64_t)v98 * 12;
        *(float_u *)v103 = v77 + v62;
        *(float_u *)(v103 + 4) = v79 + v63;
        *(float_u *)(v103 + 8) = v80 + v4;
        v104 = sub_1407a6030(a2, &g_1424fe430, 200.0f, a11, 0xbf800000, 0xbf800000);
        v5 = v104 != 0 ? 1 : v5;
        if (v2 != NULL && v104 != 0) {
            v105 = (struct s_1407a56a0_36 *)sub_14038f5c0(24) /* likely */;
            *(ptr_u *)shadow_3 = v105;
            if (v105 != NULL) {
                v105->f0x0_64 = v104;
                v105->f0x8_64 = 0;
                v105->f0x10_64 = 0;
                v106 = v2->f0x8_64;
                if (v106 == 0) {
                    v2->f0x10_64 = (uint64_t)v105;
                } else {
                    v105->f0x8_64 = v106;
                    *(ptr_u *)(v2->f0x8_64 + 16) = v105;
                }
                v2->f0x8_64 = (uint64_t)v105;
                VCALL(v2, 1)(v2, v2->f0x18_32 + 1) /* likely */;
            }
        }
    }
    if (v5 != 0) {
        v107 = (struct s_1407a56a0_37 *)a9;
        if (v107 != NULL) {
            *(uint16_u *)shadow_3 = a5;
            *(uint16_u *)&shadow_3[2] = a6;
            *(uint16_u *)&shadow_3[4] = v107->f0x8_16;
            sub_1407a4e90(a1 + 416, shadow_3);
        }
    }
    return v5;
}
