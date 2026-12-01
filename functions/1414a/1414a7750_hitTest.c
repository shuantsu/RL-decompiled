/* hitTest @ 0x1414a7750
 * name: hitTest (registration table, likely)
 * registered (likely) as "hitTest" in the table at 0x1420177e0 (28 entries)
 * 1964 bytes, 66 blocks, 451 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a7794 (indirect)
 *   0x1414a77bd sub_1414e77a0
 *   0x1414a77ee (indirect)
 *   0x1414a788e sub_141532de0
 *   0x1414a78dc sub_141532de0
 *   0x1414a790a sub_1414e0020
 *   0x1414a7916 sub_141532a70
 *   0x1414a792f sub_1414e0020
 *   0x1414a793b sub_141532a70
 *   0x1414a7960 sub_1413ccfa0
 *   0x1414a7a67 (indirect)
 *   0x1414a7a9b (indirect)
 *   0x1414a7af0 sub_1413cc810
 *   0x1414a7b1d sub_1414616d0
 *   0x1414a7b53 sub_1413cbc50
 *   0x1414a7be9 sub_1413646c0
 *   0x1414a7c88 sub_1414e77a0
 *   0x1414a7cc5 __security_check_cookie
 *   0x1414a7ced (indirect)
 *   0x1414a7cfd sub_1414e77a0
 *   0x1414a7d12 sub_1414e77a0
 *   0x1414a7d2d sub_1414e0020
 *   0x1414a7d3e sub_141532bf0
 *   0x1414a7d5d sub_141533860
 *   0x1414a7d84 sub_1414ff7c0
 *   0x1414a7db4 sub_1413cda30
 *   0x1414a7dd6 sub_1414e77a0
 *   0x1414a7de6 sub_1413c5580
 *   0x1414a7e18 (indirect)
 *   0x1414a7e5c (indirect)
 *   0x1414a7e70 sub_141360210
 *   0x1414a7e95 (indirect)
 *   0x1414a7ea7 sub_141360210
 *   0x1414a7eeb sub_1414e77a0
 * structure: 33 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * interface:
 *   signature: void hitTest(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414a7750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a7750_35 * */
    uint64_t f0x10_64; /* struct s_1414a7750_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a7750_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_0) == 64, "");

struct s_1414a7750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414a7750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_32) == 32, "");

struct s_1414a7750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a7750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_33) == 232, "");

struct s_1414a7750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414a7750_36 * */
    uint8_t _pad_0x28[66];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_34) == 107, "");

struct s_1414a7750_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_35) == 9, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a7750_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a7750_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_36) == 24, "");

struct s_1414a7750_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[48];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_37) == 312, "");

struct s_1414a7750_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_38) == 1, "");

struct s_1414a7750_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_39) == 107, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a7750_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7750_40) == 28, "");

// 0x1414a7750 hitTest (1964 bytes)
// likely: that there is no result (heuristic)
void hitTest(struct s_1414a7750_0 *a1)
{
    struct s_1414a7750_32 *v1;
    struct s_1414a7750_34 *v2;
    struct s_1414a7750_35 *v3, *v49, *v50, *v52, *v69;
    void *v4, *v61, *v66, *v67;
    float v5, v6, v7, v8, v18, v19, v24, v25, v26, v27, v28, v46, v47, v48, v62, v63, v64, v65;
    int32_t v9;
    struct s_1414a7750_33 *v10, *v14, *v54, *v56;
    uint32_t v11, v15, v37, v38, v39, v40, v41, v42, v43, v44, v60;
    struct s_141532de0_0 *v12;
    uint128_t v13, v17, v29, v30, v31, v32, v33, v34, v35;
    struct s_141532de0_0 *v16;
    uint8_t v20, v45, v68;
    struct s_141532a70_0 *v21;
    struct s_141532a70_0 *v22;
    struct s_1414a7750_37 *v23;
    uint64_t v36, v51;
    struct s_1414a7750_38 *v53;
    struct s_1414a7750_39 *v55, *v58;
    struct s_1413cda30_0 *v57;
    struct s_1414a7750_40 *v59;
    uint8_t local_158[8];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_1414a7750_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414a7750_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414a7750_35 *)a1->f0x8_64;
    sub_1414e77a0(v3);
    v3->f0x0_8 = 2;
    v3->f0x8_8 = 0;
    v4 = (void *)v2->f0x0_64;
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)local_c8 = 0x3f80000000000000;
    *(uint64_u *)&local_c8[8] = 0;
    VTCALL(v4, 62)(v2, &local_128, local_d8) /* likely */;
    v5 = as_f32(local_120);
    v6 = as_f32(local_128);
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = as_f32(local_11c);
        v8 = as_f32(local_124);
        if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
            return;
        }
    }
    v9 = a1->f0x38_32;
    if (v9 >= 2) {
        v10 = (struct s_1414a7750_33 *)a1->f0x30_64;
        v11 = a1->f0x3c_32 - 1;
        if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141532de0_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
        }
        sub_141532de0(v12, v10, /*out xmm0*/ &v13);
        v14 = (struct s_1414a7750_33 *)a1->f0x30_64;
        v15 = a1->f0x3c_32;
        if (v15 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
            v16 = NULL;
        } else {
            v16 = (struct s_141532de0_0 *)(((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3)));
        }
        sub_141532de0(v16, v14, /*out xmm0*/ &v17);
        v18 = (float)as_f64((uint64_t)v13) * 20.0f;
        v19 = (float)as_f64((uint64_t)v17) * 20.0f;
        if ((int32_t)a1->f0x38_32 < 3) {
            v20 = 0;
        } else {
            v21 = (struct s_141532a70_0 *)sub_1414e0020(a1, 2);
            v20 = (uint8_t)sub_141532a70(v21, a1->f0x30_64) != 0;
        }
        if ((int32_t)a1->f0x38_32 >= 4) {
            v22 = (struct s_141532a70_0 *)sub_1414e0020(a1, 3);
            v20 = v20 | (-(int32_t)((uint8_t)sub_141532a70(v22, a1->f0x30_64) != 0) & 2);
        }
        v23 = *(ptr_u *)(v2->f0x20_64 + 16);
        if (v23 != NULL) {
            if ((uint8_t)sub_1413ccfa0(v2, 1) != 0) {
                v24 = v23->f0xfc_f32 - v23->f0xf4_f32;
                v25 = v23->f0xe4_f32 * 20.0f;
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)local_c8 = 0;
                *(uint64_u *)&local_b8[8] = 0;
                *(uint64_u *)local_118 = 0;
                v26 = v23->f0xe0_f32 * 20.0f;
                *(uint64_u *)local_108 = 0;
                *(uint64_u *)&local_f8[8] = 0;
                v27 = (v18 - v25) / v24;
                *(uint64_u *)&local_e8[8] = 0;
                *(uint64_u *)&local_d8[8] = 0;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)local_b8 = 0;
                *(uint64_u *)&local_118[8] = 0;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)local_f8 = 0;
                *(uint64_u *)local_e8 = 0;
                *(uint32_u *)local_d8 = 0x3f800000;
                *(uint32_u *)&local_c8[4] = 0x3f800000;
                *(uint32_u *)&local_b8[8] = 0x3f800000;
                *(uint32_u *)local_118 = 0x3f800000;
                *(uint32_u *)&local_108[4] = 0x3f800000;
                *(uint32_u *)&local_f8[8] = 0x3f800000;
                *(uint32_u *)&local_e8[12] = 0x3f800000;
                v28 = (v19 - v26) / (v23->f0xf8_f32 - v23->f0xf0_f32);
                v23->f0x134_32 = as_u32(v27 + v27 - 1.0f) ^ 0x80000000;
                v23->f0x130_f32 = v28 + v28 - 1.0f;
                if ((uint8_t)VCALL(v2, 6)(v2, local_118, 0) /* likely */ != 0) {
                    v29 = *(uint128_u *)local_108;
                    *(uint128_u *)((void *)v23 + 320) = *(uint128_u *)local_118;
                    v30 = *(uint128_u *)local_f8;
                    *(uint128_u *)((void *)v23 + 336) = v29;
                    v31 = *(uint128_u *)local_e8;
                    *(uint128_u *)((void *)v23 + 352) = v30;
                    *(uint128_u *)((void *)v23 + 368) = v31;
                }
                if ((uint8_t)VCALL(v2, 9)(v2, local_d8, 0) /* likely */ != 0) {
                    v32 = *(uint128_u *)local_c8;
                    *(uint128_u *)((void *)v23 + 384) = *(uint128_u *)local_d8;
                    v33 = *(uint128_u *)local_b8;
                    *(uint128_u *)((void *)v23 + 400) = v32;
                    *(uint128_u *)((void *)v23 + 416) = v33;
                }
                *(uint64_u *)local_98 = 0;
                *(uint64_u *)local_88 = 0;
                *(uint64_u *)&local_78[8] = 0;
                *(uint32_u *)local_98 = 0x3f800000;
                *(uint32_u *)&local_88[4] = 0x3f800000;
                *(uint32_u *)&local_78[8] = 0x3f800000;
                *(uint64_u *)&local_98[8] = 0;
                *(uint64_u *)&local_88[8] = 0;
                *(uint64_u *)local_78 = 0;
                sub_1413cc810(v2, local_98);
                v34 = *(uint128_u *)local_88;
                *(uint128_u *)((void *)v23 + 432) = *(uint128_u *)local_98;
                v35 = *(uint128_u *)local_78;
                *(uint128_u *)((void *)v23 + 448) = v34;
                *(uint128_u *)((void *)v23 + 464) = v35;
                sub_1414616d0((void *)v23 + 304, &local_a8);
                v36 = (uint64_t)&local_a8;
                goto L_b37;
            }
        }
        *(uint64_u *)local_148 = 0x3f800000;
        *(uint64_u *)&local_148[8] = 0;
        *(uint64_u *)local_138 = 0x3f80000000000000;
        *(uint64_u *)&local_138[8] = 0;
        sub_1413cbc50(v2, local_148);
        v37 = *(uint32_u *)&local_148[8];
        v38 = *(uint32_u *)&local_148[12];
        v39 = *(uint32_u *)local_138;
        v40 = *(uint32_u *)&local_138[4];
        v41 = *(uint32_u *)&local_138[8];
        v42 = *(uint32_u *)&local_138[12];
        v43 = *(uint32_u *)local_148;
        v44 = *(uint32_u *)&local_148[4];
        *(uint32_u *)&local_118[8] = v37;
        *(uint32_u *)&local_118[12] = v38;
        *(uint32_u *)local_108 = v39;
        *(uint32_u *)&local_108[4] = v40;
        *(uint32_u *)&local_108[8] = v41;
        *(uint32_u *)&local_108[12] = v42;
        *(uint32_u *)&local_148[8] = v37;
        *(uint32_u *)&local_148[12] = v38;
        *(uint32_u *)local_138 = v39;
        *(uint32_u *)&local_138[4] = v40;
        *(uint32_u *)&local_138[8] = v41;
        *(uint32_u *)&local_138[12] = v42;
        *(uint32_u *)local_118 = v43;
        *(uint32_u *)&local_118[4] = v44;
        *(uint32_u *)local_148 = v43;
        *(uint32_u *)&local_148[4] = v44;
        sub_1413646c0(local_118, local_148);
        v45 = v2->f0x6a_8 & 1;
        v46 = *(float_u *)&local_118[4] * v18 + *(float_u *)local_118 * v19 + *(float_u *)&local_118[12];
        v47 = *(float_u *)&local_108[4] * v18 + *(float_u *)local_108 * v19;
        *(float_u *)local_158 = v46;
        v48 = v47 + *(float_u *)&local_108[12];
        *(float_u *)&local_158[4] = v48;
        if (v45 == 0) {
            if (as_f32(local_120) >= v46 && v46 >= as_f32(local_128)) {
                if (as_f32(local_11c) >= v48 && v48 >= as_f32(local_124)) {
                    if ((v20 & 1) != 0) {
                        v36 = (uint64_t)local_158;
                        goto L_b37;
                    }
                    v49 = (struct s_1414a7750_35 *)a1->f0x8_64;
                    sub_1414e77a0(v49);
                    v49->f0x0_8 = 2;
                    v49->f0x8_8 = 1;
                    return;
                }
            }
            v50 = (struct s_1414a7750_35 *)a1->f0x8_64;
            sub_1414e77a0(v50);
            v50->f0x0_8 = 2;
            v50->f0x8_8 = 0;
            return;
        }
        v36 = (uint64_t)local_158;
    L_b37:
        v51 = VCALL(v2, 64)(v2, v36, v20) /* likely */;
        v52 = (struct s_1414a7750_35 *)a1->f0x8_64;
        sub_1414e77a0(v52);
        v52->f0x0_8 = 2;
        v52->f0x8_8 = v51;
        return;
    }
    if (v9 == 1) {
        v53 = (struct s_1414a7750_38 *)sub_1414e0020(a1, 0);
        if (v53->f0x0_8 != 7) {
            sub_141533860(v53, local_158, a1->f0x30_64, 0xffffffff, 0);
            v54 = (struct s_1414a7750_33 *)a1->f0x30_64;
            *(uint8_t *)local_98 = 0;
            if ((uint8_t)sub_1414ff7c0(v54, local_158, local_98, 0, 0, 0, 0) == 0) {
                v55 = NULL;
            } else {
                v56 = (struct s_1414a7750_33 *)a1->f0x30_64;
                if (*(uint8_t *)local_98 != 7 || v56 == NULL) {
                    v55 = NULL;
                } else {
                    v57 = *(ptr_u *)&local_98[8];
                    if (v57 == NULL) {
                        v55 = NULL;
                    } else {
                        v58 = (struct s_1414a7750_39 *)sub_1413cda30(v57, *(uint64_u *)(*(uint64_u *)(v56->f0xe0_64 + 32) + 16));
                        if (v58 == NULL) {
                            v55 = NULL;
                        } else {
                            v55 = v58->f0x6a_8 >> 7 != 0 ? v58 : NULL;
                        }
                    }
                }
            }
            if (*(uint8_t *)local_98 >= 5) {
                sub_1414e77a0(local_98);
            }
            v59 = *(ptr_u *)local_158;
            v60 = v59->f0x18_32;
            v59->f0x18_32 = v60 - 1;
            if (v60 == 1) {
                sub_1413c5580(v59);
            }
        } else {
            v55 = (struct s_1414a7750_39 *)sub_141532bf0(v53, a1->f0x30_64);
        }
        if (v55 == NULL) {
            return;
        }
        v61 = (void *)v55->f0x0_64;
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)local_c8 = 0x3f80000000000000;
        *(uint64_u *)&local_c8[8] = 0;
        VTCALL(v61, 62)(v55, &local_a8, local_d8) /* likely */;
        v62 = as_f32(local_a0);
        v63 = as_f32(local_a8);
        if (!f32_unordered(v62, v63) && !f32_lessgreater(v62, v63)) {
            v64 = as_f32(local_9c);
            v65 = as_f32(local_a4);
            if (!f32_unordered(v64, v65) && !f32_lessgreater(v64, v65)) {
                return;
            }
        }
        v66 = (void *)v2->f0x0_64;
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)local_c8 = 0x3f80000000000000;
        *(uint64_u *)&local_c8[8] = 0;
        VTCALL(v66, 61)(v2, local_d8) /* likely */;
        sub_141360210(local_d8, local_148, &local_128);
        v67 = (void *)v55->f0x0_64;
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)local_c8 = 0x3f80000000000000;
        *(uint64_u *)&local_c8[8] = 0;
        VTCALL(v67, 61)(v55, local_d8, &local_128) /* likely */;
        sub_141360210(local_d8, local_118, &local_a8);
        if (!(*(float_u *)&local_148[12] >= *(float_u *)&local_118[4])) {
            v68 = 0;
        } else if (!(*(float_u *)&local_118[12] >= *(float_u *)&local_148[4])) {
            v68 = 0;
        } else if (!(*(float_u *)&local_118[8] >= *(float_u *)local_148)) {
            v68 = 0;
        } else if (!(*(float_u *)&local_148[8] >= *(float_u *)local_118)) {
            v68 = 0;
        } else {
            v68 = 1;
        }
        v69 = (struct s_1414a7750_35 *)a1->f0x8_64;
        sub_1414e77a0(v69);
        v69->f0x0_8 = 2;
        v69->f0x8_8 = v68;
    }
    return;
}
