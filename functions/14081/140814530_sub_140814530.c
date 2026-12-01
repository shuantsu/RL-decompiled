/* sub_140814530 @ 0x140814530
 * 827 bytes, 26 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081455d (indirect)
 *   0x14081467c sub_1405b0210
 *   0x140814754 (indirect)
 *   0x140814783 (indirect)
 *   0x140814797 sub_1403378d0
 *   0x14081481f (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 169, class_141c13d48 slot 169, class_141c16648 slot 169, class_141c16d48 slot 169, class_141c17450 slot 169, class_141c18250 slot 169, class_141c19050 slot 169, class_141c19850 slot 169, … (12 in all)
 * vtable slots:
 *   slot 169 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 169 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 169 of 0x141c16648 vtable_141c16648 [code]
 *   slot 169 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 169 of 0x141c17450 vtable_141c17450 [code]
 *   slot 169 of 0x141c18250 vtable_141c18250 [code]
 *   slot 169 of 0x141c19050 vtable_141c19050 [code]
 *   slot 169 of 0x141c19850 vtable_141c19850 [code]
 *   slot 169 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 169 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 169 of 0x141caa450 vtable_141caa450 [code]
 *   slot 169 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax sub_140814530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c18950; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xfc_32, f0x208_64, f0x268_32, f0x340_64 */

struct s_140814530_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814530_2) == 12, "");

struct s_140814530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x58[113];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[50];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[384];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint8_t _pad_0x284[28];
    uint64_t f0x2a0_64; /* pointer */
    uint8_t _pad_0x2a8[408];
    uint64_t f0x440_64; /* struct s_140814530_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814530_1) == 1096, "");

struct s_140814530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[392];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814530_32) == 404, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140814530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140814530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814530_33) == 1096, "");

struct s_140814530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814530_34) == 604, "");

struct s_140814530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814530_35) == 604, "");

struct s_140814530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814530_36) == 604, "");

// 0x140814530 sub_140814530 (827 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140814530(struct class_141c18950 *a1, struct s_140814530_1 *a2, struct s_140814530_2 *a3, uint64_t a4)
{
    uint32_t v1, v2;
    struct s_140814530_32 *v3, *v4;
    uint64_t v5, v20;
    struct s_1405b0210_1 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19;
    void *v16;
    struct s_140814530_33 *v17;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[16];

    if ((uint32_t)a1->vt->vf170(a1) /* likely */ != 0) {
        return 1;
    }
    v1 = a1->f0xfc_32;
    if ((v1 >> 26) & 1) {
        v2 = a2->f0xfc_32;
        if ((v2 >> 26) & 1) {
            if (a2->f0xc9_8 == 9 && ((v1 & v2) >> 29) & 1) {
                v3 = (struct s_140814530_32 *)a1->f0x208_64;
                if (v3 == NULL || ((uint8_t)v3->f0x190_32 & 0x14) != 4) goto L_b17;
            }
            if ((v1 >> 29) & 1 && (a1->f0x268_32 & 0x400000) == 0) {
                if ((v2 >> 29) & 1) {
                    v4 = (struct s_140814530_32 *)a1->f0x208_64;
                    if (v4 != NULL) {
                        local_a8 = 0;
                        local_98 = 0;
                        local_88 = 0;
                        local_80 = 0x3f800000;
                        local_7c = 0xffffffff;
                        local_78 = 0;
                        local_68 = 0;
                        local_48 = 0xffffffff;
                        local_58 = 0;
                        local_50 = 0;
                        local_44 = 0;
                        v5 = *(uint64_u *)(v4->f0x0_64 + 848);
                        v6 = (struct s_1405b0210_1 *)sub_1405b0210(a2, local_38);
                        v7 = a1->f0x90_f32 - a3->f0x0_f32;
                        v8 = a1->f0x94_f32 - a3->f0x4_f32;
                        v9 = a1->f0x98_f32 - a3->f0x8_f32;
                        v10 = v8 * v8 + v7 * v7 + v9 * v9;
                        if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
                            if (!(1e-8f > v10)) {
                                v11 = 1.0f / f32_sqrt(v10);
                                v12 = v7 * v11;
                                v13 = v8 * v11;
                                v9 = v9 * v11;
                            } else {
                                v12 = 0.0f;
                                v13 = 0.0f;
                                v9 = 0.0f;
                            }
                        } else {
                            v12 = v7;
                            v13 = v8;
                        }
                        v14 = v13 * 30.0f + a3->f0x4_f32;
                        v15 = v9 * 30.0f + a3->f0x8_f32;
                        local_b8 = as_u32(v12 * 30.0f + a3->f0x0_f32);
                        local_b4 = as_u32(v14);
                        local_b0 = as_u32(v15);
                        if ((uint32_t)((fn_t)v5)(v4, &local_a8, &local_b8, a3, v6, 0) /* likely */ == 0) {
                            return 1;
                        }
                    }
                }
            } else if (*(uint32_u *)&g_1423b8e00 == 0 && (a1->f0x268_32 & 0x400000) != 0) {
                return 0;
            }
        }
    }
L_b17:
    v16 = (void *)a2->f0x2a0_64;
    if (v16 != NULL) {
        if ((uint32_t)VCALL(v16, 236)(v16, a1, a3) /* likely */ != 0) {
            return 1;
        }
    }
    v17 = (struct s_140814530_33 *)sub_1403378d0(a2->f0x50_64, 0);
    v18 = a2->f0x280_f32;
    v19 = *(float_u *)(a1->f0x340_64 + 600);
    v20 = VCALL(a2, 227)(a2, a3, a4, a1, f32_max_x86(0.0f, v19 - f32_max_x86(*(float_u *)(a2->f0x440_64 + 600), *(float_u *)(v17->f0x440_64 + 600)) + v18 + 2.0f), f32_max_x86(0.0f, v18 + 2.0f - v19), 0) /* likely */;
    return v20;
}
