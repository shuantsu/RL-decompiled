/* sub_140852160 @ 0x140852160
 * 2052 bytes, 89 blocks, 480 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408521e3 sub_140324c10
 *   0x140852204 memcpy (import)
 *   0x140852213 sub_1403c4d50
 *   0x14085223c sub_140396550
 *   0x14085224f sub_140324820
 *   0x140852275 sub_14094bd30
 *   0x140852295 sub_14094ce20
 *   0x1408522d7 (indirect)
 *   0x140852307 (indirect)
 *   0x14085232d (indirect)
 *   0x1408523a3 sqrt (import)
 *   0x1408523c0 sub_140851860
 *   0x1408523ce sub_140816550
 *   0x1408523fb (indirect)
 *   0x140852408 sub_14094bd30
 *   0x140852448 (indirect)
 *   0x140852472 (indirect)
 *   0x14085249c sub_140730370
 *   0x140852507 sub_140851b40
 *   0x140852541 (indirect)
 *   0x140852556 sub_14065f510
 *   0x14085258d sub_14083b680
 *   0x1408525c2 sub_140843d00
 *   0x1408525cd sub_140816550
 *   0x1408525fb sub_14094ce20
 *   0x140852640 sub_140843d00
 *   0x140852659 (indirect)
 *   0x14085268a sub_14065f510
 *   0x1408526b1 (indirect)
 *   0x140852809 sub_14040eac0
 *   0x14085281d sub_14065f480
 *   0x140852874 sqrt (import)
 *   0x1408528aa sub_14083cff0
 *   0x1408528c5 sub_14084f620
 *   0x14085290f (indirect)
 * structure: 43 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca99c0 u"findPathToward() called during an existing path find! %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424feee8 g_1424feee8 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140852160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140852160_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140852160_2) == 12, "");

struct s_140852160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_1) == 8, "");

struct s_140852160_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[84];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[45];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[102];
            uint64_t f0x130_64; /* struct s_140852160_37 * */
            uint8_t _pad_0x138[360];
            uint64_t f0x2a0_64; /* struct s_140852160_35 * */
            uint8_t _pad_0x2a8[32];
            uint32_t f0x2c8_32;
            uint8_t _pad_0x2cc[5];
            uint8_t f0x2d1_8;
            uint8_t _pad_0x2d2[78];
            uint64_t f0x320_64; /* struct s_140852160_36 * */
            uint8_t _pad_0x328[8];
            uint64_t f0x330_64;
            union { uint32_t f0x338_32; float f0x338_f32; };
            uint32_t f0x33c_32;
            uint8_t _pad_0x340[4];
            uint32_t f0x344_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_0) == 840, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd30_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140852160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[724];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_32) == 884, "");

struct s_140852160_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_33) == 12, "");

struct s_140852160_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[140];
    uint64_t f0x2f8_64; /* struct s_140852160_34 * */
    uint8_t _pad_0x300[32];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_34) == 804, "");

struct s_140852160_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_35) == 8, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140852160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[596];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[124];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_36) == 884, "");

struct s_140852160_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852160_37) == 1364, "");

struct s_14084f620_1; /* likely: accessed elsewhere (types.h) */

// 0x140852160 sub_140852160 (2052 bytes)
// likely: the result (heuristic)
__regs_t sub_140852160(struct s_140852160_0 *a1, struct s_140852160_1 *a2, struct s_140852160_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    struct s_140852160_37 *v1;
    uint128_t v2, v4, v9, v15, v16, v30, v36, v37;
    float v3, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v34, v35;
    bool v5, v39, v41;
    struct s_140852160_32 *v6;
    uint32_t v7, v44, v45, v46, v47, v50, v52;
    struct s_140852160_33 *v8;
    struct s_140852160_36 *v17, *v43;
    struct s_140852160_34 *v38;
    struct s_140852160_35 *v40, *v48;
    uint64_t v42, v53, v55;
    uint8_t v49;
    struct s_14084f620_1 *v51;
    int32_t v54;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];

    if (*(uint32_u *)&g_1424feee8 == 0) {
        *(uint32_u *)&g_1424feee8 = 1;
        a1->f0x344_32 = 0;
        v1 = (struct s_140852160_37 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
        if (v1 == NULL) {
            v2 = 0;
            *(uint32_u *)&g_1424feee8 = 0;
            return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
        }
        v3 = a1->f0x338_f32;
        v4 = sub_14094ce20(*(uint64_u *)&g_1424ffc98, /*out rax*/ &v1);
        if (!f32_unordered(v3, as_f32((uint32_t)v4)) && !f32_lessgreater(v3, as_f32((uint32_t)v4))) {
            v2 = 0;
            *(uint32_u *)&g_1424feee8 = 0;
            return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
        }
        if (a1->f0x2a0_64 == 0) {
            v2 = 0;
            *(uint32_u *)&g_1424feee8 = 0;
            return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
        }
        local_b0 = a1->f0x90_64;
        local_a8 = a1->f0x98_32;
        v5 = a2 == NULL;
        if (v5) {
            v6 = NULL;
        } else {
            v6 = (struct s_140852160_32 *)VCALL(a2, 202)(a2, a1) /* likely */;
        }
        local_b8 = 0;
        if (a1->f0xc9_8 == 9) {
            v7 = 1;
        } else {
            if (v5) {
                v7 = 0;
                goto L_b23;
            }
            if (v6 != NULL) {
                v7 = 0;
            } else if ((uint32_t)VCALL(a2, 203)(a2) /* likely */ == 0) {
                v7 = 0;
            } else {
                v7 = 1;
            }
        }
        if (!v5) {
            v8 = (struct s_140852160_33 *)VCALL(a2, 81)(a2, &local_a0, a1->f0x2a0_64) /* likely */;
            a3->f0x0_64 = v8->f0x0_64;
            a3->f0x8_32 = v8->f0x8_32;
        }
    L_b23:
        if (v6 == NULL) {
            v9 = 0;
        } else {
            v10 = v6->f0x98_f32 - a3->f0x8_f32;
            v11 = v6->f0x94_f32 - a3->f0x4_f32;
            v12 = v6->f0x90_f32 - a3->f0x0_f32;
            v13 = v10 * v10;
            v14 = v12 * v12 + v11 * v11 + v13;
            v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
            if (0.0 > as_f64((uint64_t)v15)) {
                v9 = (uint128_t)as_u32((float)as_f64((uint64_t)sqrt(v15, v14, v13) /* likely */));
            } else {
                v9 = (uint128_t)as_u32((float)as_f64((uint64_t)v_fsqrt64x2(v15)));
            }
        }
        local_b4 = v9;
        if ((uint32_t)sub_140851860(a1) == 0) {
            sub_140816550(a1, 0);
        }
        if (a1->f0x320_64 == 0) {
            sub_140816550(a1, sub_140843d00(a1, a1, (void *)a1 + 144, 1, 0, &local_b8));
            if (a1->f0x320_64 == 0) {
                v1 = (struct s_140852160_37 *)a1->f0x130_64;
                a1->f0x338_32 = v1->f0x550_32;
                v2 = 0;
                *(uint32_u *)&g_1424feee8 = 0;
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
            }
            a1->f0x33c_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
            a1->f0x330_64 = a1->f0x320_64;
            if (v6 != NULL || a4 != 0) {
                v16 = local_b8;
                goto L_b62;
            }
            v16 = local_b8;
        } else {
            if (v6 != NULL || a4 != 0) {
                v16 = 0;
                goto L_b33;
            }
            v16 = 0;
        }
        v6 = (struct s_140852160_32 *)sub_140843d00(a1, a2, a3, 0, v7, &local_b4);
        if (v5) {
            v1 = (struct s_140852160_37 *)v6;
        } else {
            v1 = (struct s_140852160_37 *)VCALL(a2, 204)(a2, v6, a1) /* likely */;
        }
        if (v6 == NULL) {
            v2 = 0;
            *(uint32_u *)&g_1424feee8 = 0;
            return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
        }
        v9 = local_b4;
    L_b62:
        if ((uint64_t)v6 == a1->f0x320_64) {
            sub_14065f510(a1->f0x2a0_64);
            v1 = (struct s_140852160_37 *)VCALL(a1, 212)(a1, (void *)a1 + 144, a1->f0x320_64 + 144, a2, 0) /* likely */;
            if ((uint32_t)(uint64_t)v1 == 0) {
                v17 = (struct s_140852160_36 *)a1->f0x320_64;
                v18 = v17->f0x98_f32;
                v19 = a3->f0x8_f32 - v18;
                v20 = v17->f0x94_f32;
                v21 = a3->f0x4_f32 - v20;
                v22 = a3->f0x0_f32 - v17->f0x90_f32;
                v23 = v22 * v22 + v21 * v21 + v19 * v19;
                if (f32_unordered(v23, 1.0f) || f32_lessgreater(v23, 1.0f)) {
                    if (!(1e-8f > v23)) {
                        v24 = 1.0f / f32_sqrt(v23);
                        v21 = v21 * v24;
                        v22 = v22 * v24;
                        v19 = v19 * v24;
                    } else {
                        v21 = 0.0f;
                        v22 = 0.0f;
                        v19 = 0.0f;
                    }
                }
                v25 = a1->f0x98_f32 - v18;
                v26 = a1->f0x94_f32 - v20;
                v27 = a1->f0x90_f32 - v17->f0x90_f32;
                v28 = v27 * v27 + v26 * v26 + v25 * v25;
                if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
                    if (!(1e-8f > v28)) {
                        v29 = 1.0f / f32_sqrt(v28);
                        v30 = (uint128_t)as_u32(v26 * v29);
                        v27 = v27 * v29;
                        v25 = v25 * v29;
                    } else {
                        v30 = 0;
                        v27 = 0.0f;
                        v25 = 0.0f;
                    }
                } else {
                    v30 = (uint128_t)as_u32(v26);
                }
                if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v30, as_u32(as_f32((uint32_t)v30) * v21 + v27 * v22 + v25 * v19), 0, 32))) > 0.9)) {
                    sub_14065f480(a1->f0x2a0_64, v17, /*out rax*/ &v1);
                    goto L_b80;
                }
            } else if (v5) {
                v2 = 0;
                *(uint32_u *)&g_1424feee8 = 0;
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
            }
            v1 = (struct s_140852160_37 *)sub_14040eac0(a2);
            if (v1 != NULL) {
                sub_14065f480(a1->f0x2a0_64, v1, /*out rax*/ &v1);
            }
        L_b80:
            v31 = a3->f0x8_f32 - a1->f0x98_f32;
            v32 = a3->f0x4_f32 - a1->f0x94_f32;
            v33 = a3->f0x0_f32 - a1->f0x90_f32;
            v34 = v31 * v31;
            v35 = v33 * v33 + v32 * v32 + v34;
            v36 = v_fconvert32to64x2((uint64_t)as_u32(v35));
            if (0.0 > as_f64((uint64_t)v36)) {
                v1 = (struct s_140852160_37 *)sqrt(v36, v35, v34, /*out xmm0*/ &v37) /* likely */;
                v2 = (uint128_t)as_u32((float)as_f64((uint64_t)v37));
                *(uint32_u *)&g_1424feee8 = 0;
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
            }
            v2 = (uint128_t)as_u32((float)as_f64((uint64_t)v_fsqrt64x2(v36)));
            *(uint32_u *)&g_1424feee8 = 0;
            return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
        }
    L_b33:
        VCALL(a1, 237)(a1, a2, v6) /* likely */;
        v38 = (struct s_140852160_34 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
        while (v38 != NULL) {
            if ((a1->f0x2c8_32 & 0x1000) != 0 && (v38->f0x268_32 & 0x80000) == 0) {
                v38->f0x320_32 = v38->f0x320_32 + 4000;
            }
            VCALL(v38, 219)(v38) /* likely */;
            v38 = (struct s_140852160_34 *)v38->f0x2f8_64;
        }
        v39 = v6 == NULL;
        if (!v39) {
            v40 = (struct s_140852160_35 *)a1->f0x2a0_64;
            VCALL(v40, 225)(v40, v6, a2, a3) /* likely */;
        }
        sub_140730370(*(uint64_u *)&g_1424ffc98, a1, &local_b0, 1, 1, 0);
        *(uint32_u *)(a1->f0x320_64 + 752) = (int32_t)f32_to_i32_nearest(as_f32((uint32_t)v16) + as_f32((uint32_t)v16) + 0.5f) >> 1;
        v41 = a4 != 0;
        v42 = v41 ? a4 : (uint64_t)sub_1408459f0;
        v43 = (struct s_140852160_36 *)a1->f0x320_64;
        if (v43 != NULL && !v39) {
            v44 = v43->f0x370_32;
            if (v44 != -1) {
                v45 = v6->f0x370_32;
                if (v45 != -1 && v44 != v45) {
                    v2 = 0;
                    v1 = (struct s_140852160_37 *)(uint64_t)v45;
                    *(uint32_u *)&g_1424feee8 = 0;
                    return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
                }
            }
        }
        sub_140851b40(a1->f0x2a0_64);
        v46 = a7;
        v47 = v46 != 0 ? v46 : 0x989680;
        if (!v41) {
            v48 = (struct s_140852160_35 *)a1->f0x2a0_64;
            v1 = (struct s_140852160_37 *)VCALL(v48, 226)(v48, v6, a2, a3, a6, &a5) /* likely */;
            if ((uint32_t)(uint64_t)v1 != 0) {
                v2 = a5;
                *(uint32_u *)&g_1424feee8 = 0;
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
            }
        }
        sub_14065f510(a1->f0x2a0_64);
        v49 = a1->f0x2d1_8;
        if (v49 == 0 || v49 == 1 || v49 != 2) {
            v50 = a9;
            v51 = (struct s_14084f620_1 *)sub_14083cff0(a1, v42, a1->f0x320_64, &a5, a6, v47, v50);
            if (v51 != NULL) {
                sub_14084f620(a1->f0x2a0_64, v51, v16, v9, /*out rax*/ &v1);
                v2 = a5;
                *(uint32_u *)&g_1424feee8 = 0;
                return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
            }
            v1 = (struct s_140852160_37 *)VCALL(a1, 235)(a1, a1->f0x320_64, v6, v42, a5, a2, a3, (uint32_t)v16, (uint32_t)v9, v47, v50, /*out xmm0*/ &v2) /* likely */;
        } else {
            v1 = (struct s_140852160_37 *)(uint64_t)(uint32_t)sub_14083b680(a1, a1->f0x320_64, v6, a8) /* likely */;
            v2 = (uint128_t)as_u32((float)(int64_t)v1);
        }
        *(uint32_u *)&g_1424feee8 = 0;
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_a0);
            v52 = *(uint32_u *)local_98;
        } else {
            local_a0 = 0;
            *(uint32_u *)local_98 = 16;
            *(uint32_u *)&local_98[4] = 16;
            v53 = sub_140324c10(0, 32, 8) /* likely */;
            local_a0 = v53;
            v54 = *(uint32_u *)local_98;
            if (v54 == 0) {
                v52 = v54;
            } else {
                memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                v52 = *(uint32_u *)local_98;
            }
        }
        v1 = (struct s_140852160_37 *)sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"findPathToward() called during an existing path find! %s", v52 != 0 ? local_a0 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_98 = 0;
        v55 = local_a0;
        if (v55 != 0) {
            v1 = (struct s_140852160_37 *)sub_140324820(v55) /* likely */;
        }
        v2 = 0;
    }
    return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ v2);
}
