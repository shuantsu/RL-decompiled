/* class_14201e078::vf11_off32 @ 0x1414fc360
 * name: class_14201e078::vf11_off32 (vtable); C name class_14201e078__vf11_off32
 * 840 bytes, 69 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fc3a6 sub_1413c5610
 *   0x1414fc3eb sub_1414e77a0
 *   0x1414fc422 sub_1413c5610
 *   0x1414fc480 sub_1413c4ca0
 *   0x1414fc4a0 sub_1413c5610
 *   0x1414fc4af sub_1413c5610
 *   0x1414fc4cc sub_1413c5580
 *   0x1414fc4dd (indirect)
 *   0x1414fc554 sub_1413c4ca0
 *   0x1414fc574 sub_1413c5610
 *   0x1414fc583 sub_1413c5610
 *   0x1414fc5a0 sub_1413c5580
 *   0x1414fc5b5 (indirect)
 *   0x1414fc649 sub_1413c4ca0
 *   0x1414fc65c sub_1414e77a0
 *   0x1414fc675 sub_1413c5580
 *   0x1414fc68a sub_1414fc050
 * structure: 25 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142022c40 "scaleMode"
 *   0x142022c4c "align"
 *   0x142022c68 "noScale"
 *   0x142022c70 "exactFit"
 *   0x142022c80 "noBorder"
 *   0x142022c90 "showAll"
 *   0x142022ca4 "LT"
 *   0x142022ca8 "TR"
 *   0x142022cac "LB"
 *   0x142022cb0 "RB"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1420168a4 g_1420168a4 addr
 *   0x142022c98 g_142022c98 addr
 *   0x142022c9c g_142022c9c addr
 *   0x142022ca0 g_142022ca0 addr
 * class: class_14201e078 (slot 11 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 11 of 0x14201e100 vtable_14201e100 [code]
 * interface:
 *   signature: i64@rax class_14201e078__vf11_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b758::vf6_off32 at 0x1414e6ccc, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): sub_1414f6560 at 0x1414f656a, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201ff60::vf4_off32 at 0x1414f99de, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f4a8::vf4_off32 at 0x1414f9d3c, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f348::vf4_off32 at 0x1414fa0b2, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201a978::vf4_off32 at 0x1414fae35, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201e078::vf4_off32 at 0x1414fb0f3, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201d858::vf4_off32 at 0x1414fb601, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual callers: 2 more (xrefs --function)
 */
struct s_1414fc360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fc360_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_1) == 9, "");

struct s_1414fc360_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1414fc360_41 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_3) == 16, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fc360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fc360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_32) == 48, "");

struct s_1414fc360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fc360_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_33) == 32, "");

struct s_1414fc360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64; /* struct s_1414fc360_36 * */
    uint64_t f0x530_64; /* struct s_1414fc360_38 * */
    uint8_t _pad_0x538[224];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_34) == 1568, "");

struct s_1414fc360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_35) == 24, "");

struct s_1414fc360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_36) == 24, "");

struct s_1414fc360_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[232];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_37) == 256, "");

struct s_1414fc360_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_38) == 24, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fc360_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_39) == 28, "");

struct s_1414fc360_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_40) == 28, "");

struct s_1414fc360_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc360_41) == 28, "");

// 0x1414fc360 class_14201e078__vf11_off32 (840 bytes)
// likely: the result (heuristic)
uint64_t class_14201e078__vf11_off32(struct class_14201a6b0 *this, struct s_1414fc360_1 *a2, void *a3, struct s_1414fc360_3 *a4)
{
    struct s_1414fc360_34 *v1, *v8, *v18;
    struct s_1414fc360_35 *v2, *v3, *v12, *v22;
    bool v4, v9, v13, v23;
    struct s_1414fc360_37 *v5, *v15, *v26, *v31;
    float v6;
    void *v7, *v17;
    uint8_t v10, v20;
    struct s_1414fc360_39 *v11;
    uint32_t v14, v16, v24, v27, v29;
    uint64_t v19, v25, v30;
    struct s_1414fc360_40 *v21;
    struct s_1414fc360_41 *v28;

    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
    if (a2->f0x8_8 < 7) {
        v2 = *(ptr_u *)a3;
        if (v2->f0x10_64 == 0) {
            sub_1413c5610(v2);
        }
        v3 = *(ptr_u *)a3;
        v4 = *(uint64_u *)(v1->f0x528_64 + 16) == v3->f0x10_64;
    } else {
        v3 = *(ptr_u *)a3;
        v4 = v1->f0x528_64 == (uint64_t)v3;
    }
    if (v4) {
        v5 = *(ptr_u *)((void *)this + 80);
        v6 = v5->f0xf8_f32 - v5->f0xf0_f32;
        v7 = (void *)v5 + 240;
    } else {
        v8 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
        if (a2->f0x8_8 < 7) {
            if (v3->f0x10_64 == 0) {
                sub_1413c5610(v3);
            }
            v9 = *(uint64_u *)(v8->f0x530_64 + 16) == *(uint64_u *)(*(uint64_u *)a3 + 16);
        } else {
            v9 = v8->f0x530_64 == (uint64_t)v3;
        }
        if (!v9) {
            v10 = a2->f0x8_8;
            v11 = (struct s_1414fc360_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24) + 1560), "scaleMode", 9, 0);
            v11->f0x18_32 = v11->f0x18_32 + 1;
            if (v10 < 7) {
                if (v11->f0x10_64 == 0) {
                    sub_1413c5610(v11);
                }
                v12 = *(ptr_u *)a3;
                if (v12->f0x10_64 == 0) {
                    sub_1413c5610(v12);
                }
                v13 = v11->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
            } else {
                v13 = (uint64_t)v11 == *(uint64_u *)a3;
            }
            v14 = v11->f0x18_32;
            v11->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v11);
            }
            if (v13) {
                v15 = *(ptr_u *)((void *)this + 80);
                v16 = (uint32_t)VCALL(v15, 15)(v15) /* likely */;
                if (v16 == 0) {
                    v17 = (void *)"noScale";
                } else if (v16 == 2) {
                    v17 = (void *)"exactFit";
                } else if (v16 == 3) {
                    v17 = (void *)"noBorder";
                } else {
                    v17 = (void *)"showAll";
                }
                v18 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
                v19 = 0xffffffffffffffff;
                do {
                    v19 = v19 + 1;
                } while (*(uint8_t *)(v17 + v19) != 0);
            } else {
                v20 = a2->f0x8_8;
                v21 = (struct s_1414fc360_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24) + 1560), "align", 5, 0);
                v21->f0x18_32 = v21->f0x18_32 + 1;
                if (v20 < 7) {
                    if (v21->f0x10_64 == 0) {
                        sub_1413c5610(v21);
                    }
                    v22 = *(ptr_u *)a3;
                    if (v22->f0x10_64 == 0) {
                        sub_1413c5610(v22);
                    }
                    v23 = v21->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
                } else {
                    v23 = (uint64_t)v21 == *(uint64_u *)a3;
                }
                v24 = v21->f0x18_32;
                v21->f0x18_32 = v24 - 1;
                if (v24 == 1) {
                    sub_1413c5580(v21);
                }
                if (!v23) {
                    v25 = sub_1414fc050(this, a2, a3, a4);
                    return v25;
                }
                v26 = *(ptr_u *)((void *)this + 80);
                v27 = (uint32_t)VCALL(v26, 17)(v26) /* likely */ - 1;
                if (v27 > 7) {
                    v17 = (void *)&g_141f45ceb;
                } else {
                    switch ((int64_t)(int32_t)v27) {
                    case 0:
                        v17 = (void *)&g_142022c98;
                        break;
                    case 1:
                        v17 = (void *)&g_1420168a4;
                        break;
                    case 2:
                        v17 = (void *)&g_142022c9c;
                        break;
                    case 3:
                        v17 = (void *)&g_142022ca0;
                        break;
                    case 4:
                        v17 = (void *)"LT";
                        break;
                    case 5:
                        v17 = (void *)"TR";
                        break;
                    case 6:
                        v17 = (void *)"LB";
                        break;
                    case 7:
                        v17 = (void *)"RB";
                        break;
                    default:
                        __unreachable();
                    }
                }
                v18 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
                v19 = 0xffffffffffffffff;
                do {
                    v19 = v19 + 1;
                } while (*(uint8_t *)(v17 + v19) != 0);
            }
            v28 = (struct s_1414fc360_41 *)sub_1413c4ca0(v18->f0x618_64, v17, v19, 0);
            v28->f0x18_32 = v28->f0x18_32 + 1;
            if (a4->f0x0_8 >= 5) {
                sub_1414e77a0(a4);
            }
            a4->f0x0_8 = 5;
            a4->f0x8_64 = (uint64_t)v28;
            v29 = v28->f0x18_32;
            v28->f0x18_32 = v29;
            if (v29 != 0) {
                v30 = v29;
            } else {
                v30 = sub_1413c5580(v28);
            }
            return (v30 & 0xffffffffffffff00) | 1;
        }
        v31 = *(ptr_u *)((void *)this + 80);
        v6 = v31->f0xfc_f32 - v31->f0xf4_f32;
        v7 = (void *)v31 + 240;
    }
    if (a4->f0x0_8 >= 5) {
        v7 = (void *)sub_1414e77a0(a4);
    }
    a4->f0x0_8 = 4;
    a4->f0x8_32 = f32_to_i32_trunc(v6 * 0.05f);
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}
