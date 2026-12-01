/* class_14201ff60::vf4_off32 @ 0x1414f96a0
 * name: class_14201ff60::vf4_off32 (vtable); C name class_14201ff60__vf4_off32
 * 863 bytes, 55 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f96f9 sub_141536b40
 *   0x1414f972c sub_1414e77a0
 *   0x1414f9784 sub_1414e77a0
 *   0x1414f97c7 sub_141536b40
 *   0x1414f97d9 sub_1414e77a0
 *   0x1414f9819 sub_141536b40
 *   0x1414f9831 sub_14152b730
 *   0x1414f9867 sub_141536b40
 *   0x1414f987c sub_141524260
 *   0x1414f9892 strcmp (import)
 *   0x1414f98b5 sub_14152b730
 *   0x1414f98ca sub_14152b730
 *   0x1414f98e0 strcmp (import)
 *   0x1414f98ed sub_141536b40
 *   0x1414f98fd sub_1414e77a0
 *   0x1414f9937 sub_141536b40
 *   0x1414f994d strcmp (import)
 *   0x1414f995a sub_141536b40
 *   0x1414f9987 sub_141536b40
 *   0x1414f9992 sub_141524260
 *   0x1414f99a5 strcmp (import)
 *   0x1414f99b2 sub_141536b40
 *   0x1414f99c2 sub_14152b730
 *   0x1414f99de (indirect)
 * structure: 24 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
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
 * class: class_14201ff60 (slot 4 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x142020148 vtable_142020148 [code]
 * interface:
 *   signature: i64@rax class_14201ff60__vf4_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct s_1414f96a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_3) == 16, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414f96a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_32) == 32, "");

struct s_1414f96a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_33) == 68, "");

struct s_1414f96a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_34) == 12, "");

struct s_1414f96a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_35) == 16, "");

struct s_1414f96a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_36) == 32, "");

struct s_1414f96a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_37) == 8, "");

struct s_1414f96a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f96a0_38) == 28, "");

// 0x1414f96a0 class_14201ff60__vf4_off32 (863 bytes)
// likely: the result (heuristic)
uint64_t class_14201ff60__vf4_off32(struct class_14201a6b0 *this, uint64_t a2, void *a3, struct s_1414f96a0_3 *a4)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v10, v11, v12, v14, v15, v17, v19, v20, v21, v23, v24, v28, v29;
    struct s_1414f96a0_33 *v5, *v22;
    struct s_1414f96a0_34 *v8;
    float v9;
    uint32_t v13, v18;
    uint8_t v16, v26;
    struct s_1414f96a0_32 *v25;
    uint128_t v27;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("alpha" + v2)) goto continue_1414f96f3;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("angle" + v4)) break;
            if (v4 == 5) {
                v5 = *(ptr_u *)((void *)this + 72);
                if (v5 == NULL || v5->f0x10_32 > 5) {
                    v6 = 0;
                } else {
                    v6 = v5->f0x40_32;
                }
                if (a4->f0x0_8 >= 5) {
                    v5 = (struct s_1414f96a0_33 *)sub_1414e77a0(a4);
                }
                a4->f0x0_8 = 3;
                a4->f0x8_64 = v_fconvert32to64x2(v6);
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 1;
        }
        v7 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v7) != *(uint8_t *)("blurX" + v7)) break;
            if (v7 == 5) {
                v8 = (struct s_1414f96a0_34 *)sub_141536b40((void *)this - 32);
                v9 = v8->f0x8_f32;
                if (a4->f0x0_8 >= 5) {
                    v8 = (struct s_1414f96a0_34 *)sub_1414e77a0(a4);
                }
                a4->f0x0_8 = 3;
                a4->f0x8_64 = v_fconvert32to64x2((uint64_t)as_u32(v9 * 0.05f));
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
            v7 = v7 + 1;
        }
        v10 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v10) != *(uint8_t *)("blurY" + v10)) break;
            if (v10 == 5) {
                sub_14152b730(a4, v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(sub_141536b40((void *)this - 32) + 12) * 0.05f)), /*out rax*/ &v11);
                return (v11 & 0xffffffffffffff00) | 1;
            }
            v10 = v10 + 1;
        }
        v12 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v12) != *(uint8_t *)("color" + v12)) break;
            if (v12 == 5) {
                v13 = *(uint32_u *)(sub_141536b40((void *)this - 32) + 28) & 0xffffff;
                sub_141524260(a4, v13, /*out rax*/ &v14);
                return (v14 & 0xffffffffffffff00) | 1;
            }
            v12 = v12 + 1;
        }
        if ((uint32_t)strcmp(v1, "distance", a3, v3) /* likely */ != 0) {
            if ((uint32_t)strcmp(v1, "hideObject") /* likely */ != 0) {
                v15 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v15) != *(uint8_t *)("inner" + v15)) break;
                    if (v15 == 5) {
                        v16 = *(uint32_u *)sub_141536b40((void *)this - 32) >> 5;
                        goto L_b40;
                    }
                    v15 = v15 + 1;
                }
                if ((uint32_t)strcmp(v1, "knockout") /* likely */ != 0) {
                    v17 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v1 + v17) != *(uint8_t *)("quality" + v17)) break;
                        if (v17 == 7) {
                            v18 = *(uint32_u *)(sub_141536b40((void *)this - 32) + 4);
                            sub_141524260(a4, v18, /*out rax*/ &v19);
                            return (v19 & 0xffffffffffffff00) | 1;
                        }
                        v17 = v17 + 1;
                    }
                    if ((uint32_t)strcmp(v1, "strength") /* likely */ != 0) {
                        v20 = this->vt->vf11__purecall(this, a2 + 232) /* likely */;
                        return v20;
                    }
                    sub_14152b730(a4, v_fconvert32to64x2((uint64_t)*(uint32_u *)(sub_141536b40((void *)this - 32) + 24)), /*out rax*/ &v21);
                    return (v21 & 0xffffffffffffff00) | 1;
                }
                v16 = *(uint32_u *)sub_141536b40((void *)this - 32) >> 4;
            } else {
                v16 = *(uint32_u *)sub_141536b40((void *)this - 32) >> 6;
            }
        L_b40:
            v20 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
            a4->f0x0_8 = 2;
            a4->f0x8_8 = v16 & 1;
        } else {
            v22 = *(ptr_u *)((void *)this + 72);
            if (v22 == NULL || v22->f0x10_32 > 5) {
                sub_14152b730(a4, 0.0, /*out rax*/ &v23);
                v20 = (v23 & 0xffffffffffffff00) | 1;
            } else {
                sub_14152b730(a4, v_fconvert32to64x2((uint64_t)v22->f0x3c_32), /*out rax*/ &v24);
                v20 = (v24 & 0xffffffffffffff00) | 1;
            }
        }
        return v20;
    continue_1414f96f3:
        if (v2 == 5) {
            v25 = (struct s_1414f96a0_32 *)sub_141536b40((void *)this - 32);
            v26 = v25->f0x1f_8;
            if (v26 != 0) {
                v27 = v_sitof32x4((uint128_t)v26);
                v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) / 255.0f), 0, 32);
                v29 = v26;
            } else {
                v28 = 0;
                v29 = (uint64_t)v25 + 28;
            }
            if (a4->f0x0_8 >= 5) {
                v29 = sub_1414e77a0(a4);
            }
            a4->f0x8_64 = v_fconvert32to64x2(v28);
            a4->f0x0_8 = 3;
            return (v29 & 0xffffffffffffff00) | 1;
        }
        v2 = v3;
    }
}
