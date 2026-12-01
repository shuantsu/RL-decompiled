/* sub_1409d4760 @ 0x1409d4760
 * 685 bytes, 40 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2790
 * calls:
 *   0x1409d4797 sub_1409d7c40
 *   0x1409d47c6 (indirect)
 *   0x1409d48cb sub_14038f5c0
 *   0x1409d48f0 sub_14038f5c0
 *   0x1409d4909 sub_1404343a0
 *   0x1409d49c1 sub_1402d7bd0
 *   0x1409d49e3 sub_140324c10
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d09b08 g_141d09b08 stored
 * interface:
 *   signature: i64@rax sub_1409d4760(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409d4760_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4760_2) == 12, "");

struct s_1409d4760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4760_0) == 76, "");

struct s_1409d4760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4760_32) == 24, "");

struct s_1409d4760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409d4760_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4760_33) == 16, "");

struct s_1409d4760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint8_t _pad_0x208[72];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[12];
    uint32_t f0x260_32;
    union { uint32_t f0x264_32; float f0x264_f32; };
    union { uint32_t f0x268_32; float f0x268_f32; };
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    union { uint32_t f0x270_32; float f0x270_f32; };
    union { uint32_t f0x274_32; float f0x274_f32; };
    union { uint32_t f0x278_32; float f0x278_f32; };
    union { uint32_t f0x27c_32; float f0x27c_f32; };
    union { uint32_t f0x280_32; float f0x280_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4760_34) == 644, "");

struct class_141d09b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409d4760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1409d4760_2 * */
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint8_t _pad_0x208[120];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4760_35) == 644, "");

struct s_1409d4760_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4760_36) == 36, "");

// 0x1409d4760 sub_1409d4760 (685 bytes)
// likely: the result (heuristic)
void *sub_1409d4760(struct s_1409d4760_0 *a1, uint32_t a2, struct s_1409d4760_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v10;
    struct s_1409d4760_36 *v2;
    struct s_1409d4760_32 *v3;
    uint64_t v4, v33, v34;
    void *v5, *v7, *v29;
    int32_t v6, v30, v31, v32;
    struct s_1409d4760_33 *v8;
    struct s_1409d4760_34 *v9;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct class_141d09b08 *v27;
    struct s_1409d4760_35 *v28;

    v1 = a5;
    v2 = (struct s_1409d4760_36 *)a6;
    v3 = (struct s_1409d4760_32 *)sub_1409d7c40(a1, *(uint32_u *)(a1->f0x30_64 + ((int64_t)(int32_t)a1->f0x38_32 << 2) - 4));
    v4 = (int32_t)a1->f0x48_32;
    v5 = (void *)a1->f0x40_64;
    v6 = v3->f0x10_32;
    if (v6 >= 1) {
        v7 = *(ptr_u *)(v3->f0x8_64 + ((int64_t)v6 << 3) - 8);
        v8 = (struct s_1409d4760_33 *)VCALL(v7, 2)(v7, __noarg, __noarg, v4) /* likely */;
        if (v8 != NULL) {
            v9 = (struct s_1409d4760_34 *)v8->f0x8_64;
            if (v9->f0x1f0_64 == (uint64_t)a3 && v9->f0x1f8_64 == a4 && v9->f0x200_32 == v1 && v9->f0x204_32 == a2 && v9->f0x250_32 == *(uint32_u *)(v5 + v4 * 80 - 16)) {
                v10 = v9->f0x260_32 & 1;
                if ((v2->f0x0_32 & 1) == v10) {
                    if (v10 == 0) {
                        return (void *)v9;
                    }
                    v11 = v2->f0x4_f32;
                    v12 = v9->f0x264_f32;
                    if (!f32_unordered(v11, v12) && !f32_lessgreater(v11, v12)) {
                        v13 = v2->f0x8_f32;
                        v14 = v9->f0x268_f32;
                        if (!f32_unordered(v13, v14) && !f32_lessgreater(v13, v14)) {
                            v15 = v2->f0xc_f32;
                            v16 = v9->f0x26c_f32;
                            if (!f32_unordered(v15, v16) && !f32_lessgreater(v15, v16)) {
                                v17 = v2->f0x10_f32;
                                v18 = v9->f0x270_f32;
                                if (!f32_unordered(v17, v18) && !f32_lessgreater(v17, v18)) {
                                    v19 = v2->f0x14_f32;
                                    v20 = v9->f0x274_f32;
                                    if (!f32_unordered(v19, v20) && !f32_lessgreater(v19, v20)) {
                                        v21 = v2->f0x18_f32;
                                        v22 = v9->f0x278_f32;
                                        if (!f32_unordered(v21, v22) && !f32_lessgreater(v21, v22)) {
                                            v23 = v2->f0x1c_f32;
                                            v24 = v9->f0x27c_f32;
                                            if (!f32_unordered(v23, v24) && !f32_lessgreater(v23, v24)) {
                                                v25 = v2->f0x20_f32;
                                                v26 = v9->f0x280_f32;
                                                if (!f32_unordered(v25, v26) && !f32_lessgreater(v25, v26)) {
                                                    return (void *)v9;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v27 = (struct class_141d09b08 *)sub_14038f5c0(16) /* likely */;
    if (v27 != NULL) {
        v27->vt = (void *)&g_141d09b08;
        v28 = (struct s_1409d4760_35 *)sub_14038f5c0(656) /* likely */;
        if (v28 != NULL) {
            sub_1404343a0(v28);
            v28->f0x1f0_64 = (uint64_t)a3;
            if (a3 != NULL) {
                a3->f0x8_32 = a3->f0x8_32 + 1;
            }
            v28->f0x1f8_64 = a4;
            v28->f0x200_32 = v1;
            v28->f0x204_32 = a2;
            v29 = v5 + v4 * 80;
            *(uint128_u *)((void *)v28 + 528) = *(uint128_u *)(v29 - 80);
            *(uint128_u *)((void *)v28 + 544) = *(uint128_u *)(v29 - 64);
            *(uint128_u *)((void *)v28 + 560) = *(uint128_u *)(v29 - 48);
            *(uint128_u *)((void *)v28 + 576) = *(uint128_u *)(v29 - 32);
            *(uint128_u *)((void *)v28 + 592) = *(uint128_u *)(v29 - 16);
            *(uint128_u *)((void *)v28 + 608) = *(uint128_u *)v2;
            *(uint128_u *)((void *)v28 + 624) = *(uint128_u *)&v2->f0x10_32;
            v28->f0x280_32 = v2->f0x20_32;
        }
        v27->f0x8_64 = (uint64_t)v28;
    }
    v30 = v3->f0x10_32;
    v31 = v30 + 1;
    v3->f0x10_32 = v31;
    v32 = v3->f0x14_32;
    if (v31 > v32) {
        v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 8);
        v3->f0x14_32 = v33;
        v34 = v3->f0x8_64;
        if (v34 != 0 || (int32_t)v33 >= 1) {
            v3->f0x8_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v3->f0x8_64 + ((int64_t)v30 << 3)) = v27;
    return (void *)v27->f0x8_64;
}
