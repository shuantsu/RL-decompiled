/* sub_141527430 @ 0x141527430
 * 1007 bytes, 47 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141527488 sub_141532d20
 *   0x14152749b sub_141521e50
 *   0x1415274d9 sub_141532de0
 *   0x1415274f1 sub_141537e40
 *   0x141527529 sub_141532de0
 *   0x141527541 sub_141537e40
 *   0x14152755c strcmp (import)
 *   0x14152756b sub_141532d20
 *   0x14152757e sub_141523a30
 *   0x141527594 strcmp (import)
 *   0x1415275a3 sub_141532de0
 *   0x1415275c0 sub_141537e40
 *   0x1415275d9 strcmp (import)
 *   0x1415275e8 sub_141533e10
 *   0x1415275f3 sub_141537e40
 *   0x141527613 strcmp (import)
 *   0x141527622 sub_141532de0
 *   0x14152763f sub_141537e40
 *   0x141527658 strcmp (import)
 *   0x141527667 sub_141533e10
 *   0x141527672 sub_141537e40
 *   0x141527692 strcmp (import)
 *   0x1415276a1 sub_141532a70
 *   0x1415276ae sub_141537e40
 *   0x1415276bd sub_141537e40
 *   0x1415276f9 sub_141532de0
 *   0x141527711 sub_141537e40
 *   0x141527757 sub_141533860
 *   0x141527787 sub_141537e40
 *   0x141527795 sub_141537e40
 *   0x1415277a6 sub_1413c5580
 *   0x1415277b9 strcmp (import)
 *   0x1415277c8 sub_141532de0
 *   0x1415277d8 sub_141537e40
 *   0x1415277fc sub_141528a50
 * structure: 21 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x1420185d0 "type"
 *   0x142018630 "shadowColor"
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x1420188c0 "shadowAlpha"
 *   0x142019c60 "distance"
 *   0x142021b78 "angle"
 *   0x142021b80 "highlightAlpha"
 *   0x142021b90 "highlightColor"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 * vtable slots:
 *   slot 3 of 0x1420207c0 vtable_1420207c0 [code]
 * interface:
 *   signature: i8@rax sub_141527430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

struct s_141527430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_32) == 12, "");

struct s_141527430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_33) == 16, "");

struct s_141527430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_34) == 32, "");

struct s_141527430_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[31];
            uint8_t f0x1f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_35) == 32, "");

struct s_141527430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[35];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_36) == 36, "");

struct s_141527430_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_37) == 36, "");

struct s_141527430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_38) == 8, "");

struct s_141527430_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_39) == 28, "");

struct s_141527430_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527430_40) == 28, "");

// 0x141527430 sub_141527430 (1007 bytes)
// likely: the result (heuristic)
int8_t sub_141527430(struct class_14201a6b0 *a1, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    void *v1, *v16, *v21;
    uint64_t v2, v3, v4, v7, v11, v12, v17, v18, v20, v22, v23, v24, v29, v34, v37;
    uint128_t v5, v8, v13, v27, v32, v35;
    struct s_141527430_33 *v6;
    uint32_t v9, v19;
    struct s_141527430_38 *v10;
    struct s_141527430_40 *v14;
    struct s_141527430_39 *v15;
    struct s_141527430_37 *v25;
    uint8_t v26, v31;
    struct s_141527430_36 *v28;
    struct s_141527430_35 *v30;
    struct s_141527430_34 *v33;
    struct s_141527430_32 *v36;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("angle" + v2)) goto continue_141527483;
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v3) == *(uint8_t *)("blurX" + v3)) goto continue_1415274d1;
            v4 = 0;
            for (;;) {
                if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("blurY" + v4)) break;
                if (v4 == 5) {
                    sub_141532de0(a4, a2, /*out xmm0*/ &v5);
                    v6 = (struct s_141527430_33 *)sub_141537e40((void *)a1 - 32);
                    v6->f0xc_f32 = (float)as_f64((uint64_t)v5) * 20.0f;
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
                v4 = v4 + 1;
            }
            if ((uint32_t)strcmp(v1, "distance") /* likely */ != 0) {
                if ((uint32_t)strcmp(v1, "highlightAlpha") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v1, "highlightColor") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v1, "shadowAlpha") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v1, "shadowColor") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v1, "knockout") /* likely */ != 0) {
                                    v7 = 0;
                                    for (;;) {
                                        if (*(uint8_t *)(v1 + v7) != *(uint8_t *)("quality" + v7)) break;
                                        if (v7 == 7) {
                                            sub_141532de0(a4, a2, /*out xmm0*/ &v8);
                                            v9 = f64_to_i64_trunc(as_f64((uint64_t)v8));
                                            v10 = (struct s_141527430_38 *)sub_141537e40((void *)a1 - 32);
                                            v10->f0x4_32 = v9 < 15 ? v9 : 15;
                                            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                                        }
                                        v7 = v7 + 1;
                                    }
                                    v11 = 0;
                                    do {
                                        if (*(uint8_t *)(v1 + v11) == *(uint8_t *)("type" + v11)) goto continue_141527741;
                                        if ((uint32_t)strcmp(v1, "strength") /* likely */ != 0) {
                                            v12 = sub_141528a50(a1, a2, a3, a4, a5);
                                            return v12;
                                        }
                                        sub_141532de0(a4, a2, /*out xmm0*/ &v13);
                                        v14 = (struct s_141527430_40 *)sub_141537e40((void *)a1 - 32);
                                        v14->f0x18_f32 = (float)as_f64((uint64_t)v13);
                                        return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                                    continue_141527741:
                                        v11 = v11 + 1;
                                    } while (v11 != 5);
                                    sub_141533860(a4, &shadow_2, a2, 0xffffffff, 0);
                                    v15 = (struct s_141527430_39 *)shadow_2;
                                    v16 = (void *)v15->f0x0_64;
                                    v17 = 0;
                                    for (;;) {
                                        if (*(uint8_t *)(v16 + v17) != *(uint8_t *)("inner" + v17)) {
                                            v18 = sub_141537e40((void *)a1 - 32);
                                            *(uint32_u *)v18 = *(uint32_u *)v18 & 0xffffffdf;
                                            break;
                                        }
                                        if (v17 == 5) {
                                            v18 = sub_141537e40((void *)a1 - 32);
                                            *(uint32_u *)v18 = *(uint32_u *)v18 | 0x20;
                                            break;
                                        }
                                        v17 = v17 + 1;
                                    }
                                    v19 = v15->f0x18_32;
                                    v15->f0x18_32 = v19 - 1;
                                    if (v19 == 1) {
                                        sub_1413c5580(v15, /*out rax*/ &v18);
                                    }
                                    v12 = (v18 & 0xffffffffffffff00) | 1;
                                } else {
                                    v20 = sub_141532a70(a4, a2);
                                    v21 = (void *)a1 - 32;
                                    if ((uint8_t)v20 == 0) {
                                        v22 = sub_141537e40(v21);
                                        *(uint32_u *)v22 = *(uint32_u *)v22 & 0xffffffef;
                                        v12 = (v22 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v23 = sub_141537e40(v21);
                                        *(uint32_u *)v23 = *(uint32_u *)v23 | 0x10;
                                        v12 = (v23 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            } else {
                                v24 = sub_141533e10(a4, a2);
                                v25 = (struct s_141527430_37 *)sub_141537e40((void *)a1 - 32);
                                v26 = v25->f0x23_8;
                                v25->f0x20_32 = v24;
                                v25->f0x23_8 = v26;
                                v12 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            sub_141532de0(a4, a2, /*out xmm0*/ &v27);
                            v28 = (struct s_141527430_36 *)sub_141537e40((void *)a1 - 32);
                            v28->f0x23_8 = f32_to_i64_trunc((float)as_f64((uint64_t)v27) * 255.0f);
                            v12 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v29 = sub_141533e10(a4, a2);
                        v30 = (struct s_141527430_35 *)sub_141537e40((void *)a1 - 32);
                        v31 = v30->f0x1f_8;
                        v30->f0x1c_32 = v29;
                        v30->f0x1f_8 = v31;
                        v12 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    sub_141532de0(a4, a2, /*out xmm0*/ &v32);
                    v33 = (struct s_141527430_34 *)sub_141537e40((void *)a1 - 32);
                    v33->f0x1f_8 = f32_to_i64_trunc((float)as_f64((uint64_t)v32) * 255.0f);
                    v12 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                }
            } else {
                sub_141523a30((void *)a1 - 32, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(a4, a2)), /*out rax*/ &v34);
                v12 = (v34 & 0xffffffffffffff00) | 1;
            }
            return v12;
        continue_1415274d1:
            if (v3 == 5) {
                sub_141532de0(a4, a2, /*out xmm0*/ &v35);
                v36 = (struct s_141527430_32 *)sub_141537e40((void *)a1 - 32);
                v36->f0x8_f32 = (float)as_f64((uint64_t)v35) * 20.0f;
                return ((uint64_t)v36 & 0xffffffffffffff00) | 1;
            }
            v3 = v3 + 1;
        }
    continue_141527483:
        if (v2 == 5) {
            sub_141521e50((void *)a1 - 32, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(a4, a2)), /*out rax*/ &v37);
            v12 = (v37 & 0xffffffffffffff00) | 1;
            break;
        }
        v2 = v2 + 1;
    }
    return v12;
}
