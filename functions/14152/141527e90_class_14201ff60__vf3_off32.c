/* class_14201ff60::vf3_off32 @ 0x141527e90
 * name: class_14201ff60::vf3_off32 (vtable); C name class_14201ff60__vf3_off32
 * 893 bytes, 46 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141527ee8 sub_141532de0
 *   0x141527f05 sub_141537e40
 *   0x141527f39 sub_141532d20
 *   0x141527f4c sub_141521e50
 *   0x141527f89 sub_141532de0
 *   0x141527fa1 sub_141537e40
 *   0x141527fd9 sub_141532de0
 *   0x141527ff1 sub_141537e40
 *   0x141528029 sub_141533e10
 *   0x141528034 sub_141537e40
 *   0x141528054 strcmp (import)
 *   0x141528063 sub_141532d20
 *   0x141528076 sub_141523a30
 *   0x14152808c strcmp (import)
 *   0x14152809b sub_141532a70
 *   0x1415280a8 sub_141537e40
 *   0x1415280b7 sub_141537e40
 *   0x1415280e9 sub_141532a70
 *   0x1415280f6 sub_141537e40
 *   0x141528105 sub_141537e40
 *   0x14152811e strcmp (import)
 *   0x14152812d sub_141532a70
 *   0x14152813a sub_141537e40
 *   0x141528149 sub_141537e40
 *   0x141528179 sub_141532de0
 *   0x141528191 sub_141537e40
 *   0x1415281a7 strcmp (import)
 *   0x1415281b6 sub_141532de0
 *   0x1415281c6 sub_141537e40
 *   0x1415281ea sub_141528a50
 * structure: 21 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142019c60 "distance"
 *   0x142021304 "alpha"
 *   0x142021b78 "angle"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 *   0x142021e6c "color"
 *   0x142022098 "hideObject"
 * class: class_14201ff60 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x142020148 vtable_142020148 [code]
 * interface:
 *   signature: i8@rax class_14201ff60__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

struct s_141527e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527e90_32) == 32, "");

struct s_141527e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527e90_33) == 12, "");

struct s_141527e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527e90_34) == 16, "");

struct s_141527e90_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141527e90_35) == 32, "");

struct s_141527e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527e90_36) == 8, "");

struct s_141527e90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527e90_37) == 28, "");

// 0x141527e90 class_14201ff60__vf3_off32 (893 bytes)
// likely: the result (heuristic)
int8_t class_14201ff60__vf3_off32(struct class_14201a6b0 *this, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v17, v18, v19, v23, v26, v28, v29, v30, v32,
        v33, v34;
    void *v2, *v16, *v27, *v31;
    uint128_t v8, v20, v24, v35, v37;
    struct s_141527e90_34 *v9;
    struct s_141527e90_35 *v12;
    uint8_t v13;
    uint32_t v21;
    struct s_141527e90_36 *v22;
    struct s_141527e90_37 *v25;
    struct s_141527e90_33 *v36;
    struct s_141527e90_32 *v38;

    v1 = a5;
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) == *(uint8_t *)("alpha" + v3)) goto continue_141527ee3;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v2 + v4) != *(uint8_t *)("angle" + v4)) break;
            if (v4 == 5) {
                sub_141521e50((void *)this - 32, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(a4, a2)), /*out rax*/ &v5);
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 1;
        }
        v6 = 0;
        for (;;) {
            if (*(uint8_t *)(v2 + v6) == *(uint8_t *)("blurX" + v6)) goto continue_141527f81;
            v7 = 0;
            for (;;) {
                if (*(uint8_t *)(v2 + v7) != *(uint8_t *)("blurY" + v7)) break;
                if (v7 == 5) {
                    sub_141532de0(a4, a2, /*out xmm0*/ &v8);
                    v9 = (struct s_141527e90_34 *)sub_141537e40((void *)this - 32);
                    v9->f0xc_f32 = (float)as_f64((uint64_t)v8) * 20.0f;
                    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                }
                v7 = v7 + 1;
            }
            v10 = 0;
            for (;;) {
                if (*(uint8_t *)(v2 + v10) != *(uint8_t *)("color" + v10)) break;
                if (v10 == 5) {
                    v11 = sub_141533e10(a4, a2);
                    v12 = (struct s_141527e90_35 *)sub_141537e40((void *)this - 32);
                    v13 = v12->f0x1f_8;
                    v12->f0x1c_32 = v11;
                    v12->f0x1f_8 = v13;
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
                v10 = v10 + 1;
            }
            if ((uint32_t)strcmp(v2, "distance") /* likely */ != 0) {
                if ((uint32_t)strcmp(v2, "hideObject") /* likely */ != 0) {
                    v14 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v2 + v14) != *(uint8_t *)("inner" + v14)) break;
                        if (v14 == 5) {
                            v15 = sub_141532a70(a4, a2);
                            v16 = (void *)this - 32;
                            if ((uint8_t)v15 == 0) {
                                v17 = sub_141537e40(v16);
                                *(uint32_u *)v17 = *(uint32_u *)v17 & 0xffffffdf;
                                return (v17 & 0xffffffffffffff00) | 1;
                            }
                            v18 = sub_141537e40(v16);
                            *(uint32_u *)v18 = *(uint32_u *)v18 | 0x20;
                            return (v18 & 0xffffffffffffff00) | 1;
                        }
                        v14 = v14 + 1;
                    }
                    if ((uint32_t)strcmp(v2, "knockout") /* likely */ != 0) {
                        v19 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v2 + v19) != *(uint8_t *)("quality" + v19)) break;
                            if (v19 == 7) {
                                sub_141532de0(a4, a2, /*out xmm0*/ &v20);
                                v21 = f64_to_i64_trunc(as_f64((uint64_t)v20));
                                v22 = (struct s_141527e90_36 *)sub_141537e40((void *)this - 32);
                                v22->f0x4_32 = v21 < 15 ? v21 : 15;
                                return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                            }
                            v19 = v19 + 1;
                        }
                        if ((uint32_t)strcmp(v2, "strength") /* likely */ != 0) {
                            v23 = sub_141528a50(this, a2, a3, a4, v1);
                        } else {
                            sub_141532de0(a4, a2, /*out xmm0*/ &v24);
                            v25 = (struct s_141527e90_37 *)sub_141537e40((void *)this - 32);
                            v25->f0x18_f32 = (float)as_f64((uint64_t)v24);
                            v23 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v26 = sub_141532a70(a4, a2);
                        v27 = (void *)this - 32;
                        if ((uint8_t)v26 == 0) {
                            v28 = sub_141537e40(v27);
                            *(uint32_u *)v28 = *(uint32_u *)v28 & 0xffffffef;
                            v23 = (v28 & 0xffffffffffffff00) | 1;
                        } else {
                            v29 = sub_141537e40(v27);
                            *(uint32_u *)v29 = *(uint32_u *)v29 | 0x10;
                            v23 = (v29 & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v30 = sub_141532a70(a4, a2);
                    v31 = (void *)this - 32;
                    if ((uint8_t)v30 == 0) {
                        v32 = sub_141537e40(v31);
                        *(uint32_u *)v32 = *(uint32_u *)v32 & 0xffffffbf;
                        v23 = (v32 & 0xffffffffffffff00) | 1;
                    } else {
                        v33 = sub_141537e40(v31);
                        *(uint32_u *)v33 = *(uint32_u *)v33 | 0x40;
                        v23 = (v33 & 0xffffffffffffff00) | 1;
                    }
                }
            } else {
                sub_141523a30((void *)this - 32, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(a4, a2)), /*out rax*/ &v34);
                v23 = (v34 & 0xffffffffffffff00) | 1;
            }
            return v23;
        continue_141527f81:
            if (v6 == 5) {
                sub_141532de0(a4, a2, /*out xmm0*/ &v35);
                v36 = (struct s_141527e90_33 *)sub_141537e40((void *)this - 32);
                v36->f0x8_f32 = (float)as_f64((uint64_t)v35) * 20.0f;
                return ((uint64_t)v36 & 0xffffffffffffff00) | 1;
            }
            v6 = v6 + 1;
        }
    continue_141527ee3:
        if (v3 == 5) {
            sub_141532de0(a4, a2, /*out xmm0*/ &v37);
            v38 = (struct s_141527e90_32 *)sub_141537e40((void *)this - 32);
            v38->f0x1f_8 = f32_to_i64_trunc((float)as_f64((uint64_t)v37) * 255.0f);
            v23 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            break;
        }
        v3 = v3 + 1;
    }
    return v23;
}
