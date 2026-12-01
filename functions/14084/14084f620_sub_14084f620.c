/* sub_14084f620 @ 0x14084f620
 * 1193 bytes, 59 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084f6f7 sub_1405b0210
 *   0x14084f711 sub_14084c3b0
 *   0x14084f776 sub_14080b030
 *   0x14084f823 sqrt (import)
 *   0x14084f881 sqrt (import)
 *   0x14084f8aa sub_1405b8120
 *   0x14084f8b6 sub_1405bba10
 *   0x14084f9af sub_14073d160
 *   0x14084f9d1 (indirect)
 *   0x14084f9fa sub_140324820
 *   0x14084fa16 sub_14065f480
 *   0x14084fa5c sub_14080b030
 * structure: 36 ifs, 0 switches, 5 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7dd0 g_1424f7dd0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14084f620(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065f480_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14084f620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14084f620_37 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[596];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_14084f620_1 * */
    uint8_t _pad_0x308[8];
    uint64_t f0x310_64; /* struct s_14084f620_32 * */
    uint8_t _pad_0x318[40];
    uint64_t f0x340_64; /* struct s_14084f620_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_1) == 840, "");

struct s_14084f620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14084f620_33 * */
    uint8_t _pad_0x288[296];
    uint64_t f0x3b0_64; /* struct s_14084f620_39 * */
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[36];
    uint64_t f0x3e0_64; /* struct s_14084f620_1 * */
    union { uint32_t f0x3e8_32; float f0x3e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_0) == 1004, "");

struct s_14084f620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* struct s_14084f620_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_32) == 776, "");

struct s_14084f620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[680];
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_33) == 840, "");

struct s_14084f620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_34) == 448, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_14084f620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14084f620_36 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_35) == 57, "");

struct s_14084f620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* struct s_14080b030_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_36) == 136, "");

struct s_14080b030_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14084f620_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084f620_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_37) == 136, "");

struct s_14084f620_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_38) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14084f620_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14080b030_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_39) == 16, "");

struct s_14084f620_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f620_40) == 156, "");

// 0x14084f620 sub_14084f620 (1193 bytes)
// likely: that there is no result (heuristic)
void sub_14084f620(struct s_14084f620_0 *a1, struct s_14084f620_1 *a2, float a3, float a4)
{
    struct s_14084f620_32 *v1;
    void *v2, *v4, *v15, *v36;
    struct s_14084f620_33 *v3, *v17, *v39;
    struct s_1405b0210_1 *v5;
    int32_t v6, v10, v16;
    uint64_t v7, v9, v40, v45;
    uint32_t v8;
    struct s_14084f620_35 *v11;
    struct s_14084f620_36 *v12;
    struct s_14084f620_1 *v13, *v18, *v41;
    struct s_14080b030_0 *v14;
    float v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32, v33, v37;
    uint128_t v26, v34, v35;
    double v27;
    struct s_14084f620_37 *v38;
    struct s_14084f620_39 *v42;
    struct s_14080b030_0 *v43;
    struct s_14084f620_40 *v44;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;

    a1->f0x3e0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    a1->f0x3e8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x2f0_32)) + a4;
    a2->f0x300_64 = 0;
    v1 = (struct s_14084f620_32 *)a2->f0x310_64;
    v2 = (void *)a2 + 784;
    while (v1 != NULL) {
        v1->f0x300_64 = (uint64_t)a2;
        a2 = *(ptr_u *)v2;
        v1 = (struct s_14084f620_32 *)a2->f0x310_64;
        v2 = (void *)a2 + 784;
    }
    v3 = (struct s_14084f620_33 *)a1->f0x280_64;
    if (v3 != NULL) {
        if (a3 > 0.0f) {
            if (a2->f0x300_64 == 0) goto L_b45;
            local_e8 = 0;
            *(uint64_u *)local_e0 = 0;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 440);
            v5 = (struct s_1405b0210_1 *)sub_1405b0210(v3, &local_d8);
            sub_14084c3b0(v4, a1->f0x280_64 + 144, v5, &local_e8);
            v6 = *(uint32_u *)local_e0;
            if (v6 < 1) {
                v7 = (uint32_t)v6;
            } else {
                v8 = 0;
                v9 = 0;
                v10 = 0;
                v7 = (uint32_t)v6;
                do {
                    if (v8 != 0) goto L_b42;
                    v11 = *(ptr_u *)(local_e8 + v9);
                    if ((v11->f0x38_8 & 2) == 0) goto continue_b19;
                    v12 = (struct s_14084f620_36 *)v11->f0x30_64;
                    if (v12 == NULL) goto continue_b19;
                    v13 = (struct s_14084f620_1 *)a2->f0x300_64;
                    if (v13 == NULL) goto continue_b19;
                    while (v8 == 0) {
                        v14 = (struct s_14080b030_0 *)v12->f0x80_64;
                        if ((void *)v14 != v13) {
                            v15 = (void *)v12->f0x78_64;
                            if (v15 != v13 || v14 == NULL) goto continue_b17;
                            if (sub_14080b030(v14, v15, 0) == 0) goto continue_b17;
                        }
                        v8 = 1;
                        a2 = v13;
                    continue_b17:
                        v13 = (struct s_14084f620_1 *)v13->f0x300_64;
                        if (v13 == NULL) break;
                    }
                    v7 = *(uint32_u *)local_e0;
                continue_b19:
                    v16 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v16;
                } while (v10 < (int32_t)v7);
                if (v8 != 0) goto L_b42;
            }
            v17 = (struct s_14084f620_33 *)a1->f0x280_64;
            v18 = (struct s_14084f620_1 *)a2->f0x300_64;
            v19 = v18->f0x98_f32;
            v20 = v17->f0x98_f32 - v19;
            v21 = v18->f0x94_f32;
            v22 = v17->f0x94_f32 - v21;
            v23 = v17->f0x90_f32 - v18->f0x90_f32;
            v24 = v20 * v20;
            v25 = v23 * v23 + v22 * v22 + v24;
            v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
            if (0.0 > as_f64((uint64_t)v26)) {
                v27 = as_f64((uint64_t)sqrt(v7, v25, v24) /* likely */);
            } else {
                v27 = as_f64((uint64_t)v_fsqrt64x2(v26));
            }
            v28 = (float)v27;
            v29 = a2->f0x98_f32 - v19;
            v30 = a2->f0x94_f32 - v21;
            v31 = a2->f0x90_f32 - v18->f0x90_f32;
            v32 = v29 * v29;
            v33 = v31 * v31 + v30 * v30 + v32;
            v34 = v_fconvert32to64x2((uint64_t)as_u32(v33));
            if (0.0 > as_f64((uint64_t)v34)) {
                v35 = sqrt(v34, v33, v32) /* likely */;
            } else {
                v35 = v_fsqrt64x2(v34);
            }
            v36 = *(ptr_u *)&g_1424f7dd0;
            if (v36 == NULL) {
                *(uint64_u *)&g_1424f7dd0 = sub_1405b8120(u"Engine");
                sub_1405bba10();
                v36 = *(ptr_u *)&g_1424f7dd0;
                if (v36 == NULL) {
                    v37 = f32_max_x86(900.0f, *(float_u *)(*(uint64_u *)(a2->f0x300_64 + 832) + 604));
                    goto L_b36;
                }
            }
            v38 = (struct s_14084f620_37 *)v18->f0x50_64;
            while (v38 != NULL) {
                if (v38 != v36) goto continue_14084f8d5;
                v37 = f32_max_x86(900.0f, *(float_u *)(*(uint64_u *)(a2->f0x300_64 + 832) + 604));
                goto L_b36;
            continue_14084f8d5:
                v38 = (struct s_14084f620_37 *)v38->f0x80_64;
            }
            v37 = 900.0f;
        L_b36:
            if (v37 > v28 && (float)as_f64((uint64_t)v35) > v28) {
                *(uint128_u *)local_c8 = 0;
                local_b8 = 0;
                local_a8 = 0;
                local_a0 = 0x3f800000;
                local_9c = 0xffffffff;
                local_98 = 0;
                local_88 = 0;
                local_78 = 0;
                local_70 = 0;
                local_68 = 0xffffffff;
                local_64 = 0;
                local_d8 = 0;
                local_d0 = 0;
                sub_14073d160(*(uint64_u *)&g_1424ffc98, local_c8, a1, a2->f0x300_64 + 144, a1->f0x280_64 + 144, 8838, &local_d8, 0);
                if (*(uint64_u *)&local_c8[8] == 0) {
                    v39 = (struct s_14084f620_33 *)a1->f0x280_64;
                    if ((uint32_t)VCALL(v39, 224)(v39, a2->f0x300_64, 1, 1) /* likely */ != 0) {
                        a2 = (struct s_14084f620_1 *)a2->f0x300_64;
                    }
                }
            }
        L_b42:
            *(uint64_u *)local_e0 = 0;
            v40 = local_e8;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                local_e8 = 0;
            }
            goto L_b45;
        }
    }
    v41 = (struct s_14084f620_1 *)a2->f0x300_64;
    if (v41 != NULL) {
        a2 = v41;
        goto L_b46;
    }
L_b45:
    while (a2 != NULL) {
    L_b46:
        sub_14065f480(a1, a2);
        a2 = (struct s_14084f620_1 *)a2->f0x300_64;
    }
    if (a1->f0x280_64 == 0 || (int32_t)a1->f0x3b8_32 < 2) {
        return;
    }
    v42 = (struct s_14084f620_39 *)a1->f0x3b0_64;
    v43 = (struct s_14080b030_0 *)v42->f0x0_64;
    if (v43 == NULL) {
        v44 = NULL;
    } else {
        v45 = v42->f0x8_64;
        if (v45 == 0) {
            v44 = NULL;
        } else {
            v44 = (struct s_14084f620_40 *)sub_14080b030(v43, v45, 0);
        }
    }
    if (v44 == NULL) {
        *(uint32_u *)(a1->f0x280_64 + 836) = 0;
    } else {
        *(uint32_u *)(a1->f0x280_64 + 836) = v_sitof32x4((uint128_t)v44->f0x98_32);
    }
    return;
}
