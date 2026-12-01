/* sub_140b03440 @ 0x140b03440
 * 1368 bytes, 62 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b03475 (indirect)
 *   0x140b03501 sub_140ab3ae0
 *   0x140b0351b sub_14047d910
 *   0x140b03594 sub_140ab3ae0
 *   0x140b03643 sub_1402f0880
 *   0x140b0365b sub_1402f0880
 *   0x140b037de sub_1402f0880
 *   0x140b0385c sub_1402f0880
 *   0x140b03968 sub_1402f0540
 * structure: 32 ifs, 0 switches, 1 loops, 16 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * interface:
 *   signature: i32@rax sub_140b03440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b03440_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_3) == 16, "");

struct s_140b03440_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_2) == 28, "");

struct s_140b03440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b03440_37 * */
    uint8_t _pad_0x18[284];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[120];
    uint64_t f0x1b0_64; /* struct s_140b03440_34 * */
    uint8_t _pad_0x1b8[200];
    uint64_t f0x280_64; /* struct s_14047d910_0 * */
    uint64_t f0x288_64; /* struct s_140b03440_36 * */
    uint64_t f0x290_64; /* struct s_140b03440_38 * */
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[4];
    uint64_t f0x2a0_64; /* struct s_140b03440_42 * */
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_1) == 700, "");

struct s_140b03440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[2];
    uint64_t f0x74_64;
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_0) == 125, "");

struct s_140b03440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b03440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_32) == 16, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_140b03440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_33) == 60, "");

struct s_140b03440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_34) == 113, "");

struct s_140b03440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_35) == 113, "");

struct s_140b03440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b03440_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_36) == 24, "");

struct s_140b03440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_37) == 268, "");

struct s_140b03440_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_38) == 12, "");

struct s_140b03440_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_39) == 12, "");

struct s_140b03440_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_40) == 12, "");

struct s_140b03440_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_41) == 12, "");

struct s_140b03440_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_42) == 12, "");

struct s_140b03440_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03440_43) == 12, "");

// 0x140b03440 sub_140b03440 (1368 bytes)
// likely: the result (heuristic)
int32_t sub_140b03440(struct s_140b03440_0 *a1, struct s_140b03440_1 *a2, struct s_140b03440_2 *a3, struct s_140b03440_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v4, *v17, *v18, *v27, *v31, *v43;
    struct s_140b03440_32 *v2;
    struct s_140b03440_34 *v3;
    int32_t v5, v15, v29, v42;
    uint8_t v6, v28;
    struct s_140b03440_37 *v7, *v19, *v34, *v39;
    struct s_14047d910_0 *v8;
    struct s_140b03440_33 *v9;
    uint32_t v10, v11, v13, v14, v40, v41;
    struct s_140b03440_36 *v12;
    struct s_140b03440_38 *v16;
    uint128_t v20;
    struct s_140b03440_40 *v21;
    float v22, v23, v24, v25, v35, v36, v37, v38;
    struct s_140b03440_39 *v26;
    struct s_140b03440_42 *v30;
    struct s_140b03440_41 *v32;
    struct s_140b03440_43 *v33;
    uint8_t local_88[16];
    uint8_t local_78[64];

    if (a2 == NULL) {
        v1 = (void *)a2 + 432;
    } else {
        v2 = (struct s_140b03440_32 *)VCALL(a2, 1)(a2) /* likely */;
        if (v2 == NULL) {
            v1 = (void *)a2 + 432;
        } else {
            while ((void *)v2 != &g_1422fb2a8) {
                v2 = (struct s_140b03440_32 *)v2->f0x8_64;
                if (v2 == NULL) {
                    v1 = (void *)a2 + 432;
                    goto L_b6;
                }
            }
            v3 = (struct s_140b03440_34 *)a2->f0x1b0_64;
            if (v3 == NULL) {
                v1 = (void *)a2 + 432;
            } else {
                v4 = (void *)a5;
                if (a1->f0x70_8 == 3) {
                    *(uint32_u *)v4 = *(uint32_u *)v4 + 4;
                }
                if (v3->f0x70_8 != 2) {
                    v1 = (void *)a2 + 432;
                } else {
                    *(uint32_u *)v4 = *(uint32_u *)v4 + 4;
                    v1 = (void *)a2 + 432;
                }
            }
        }
    }
L_b6:
    v5 = a6;
    if (a7 == 1 || (a1->f0x7c_8 & 2) == 0) {
        v6 = a1->f0x70_8;
        if (v6 != 1) {
            if (v6 == 2) {
                v7 = (struct s_140b03440_37 *)a2->f0x10_64;
            } else {
                if (v6 != 3) {
                    if (v6 != 4 || a1->f0x74_64 == 0) goto L_b31;
                    sub_140ab3ae0(a2);
                    v8 = (struct s_14047d910_0 *)a2->f0x280_64;
                    if (v8 == NULL) goto L_b31;
                    v9 = (struct s_140b03440_33 *)sub_14047d910(v8, local_78);
                    v10 = v9->f0x34_32;
                    v11 = v9->f0x38_32;
                    a3->f0x0_32 = v9->f0x30_32;
                    a3->f0x4_32 = v10;
                    a3->f0x8_32 = v11;
                    goto L_b34;
                }
                if (*(uint8_t *)(*(uint64_u *)v1 + 112) != 2) goto L_b31;
                if (a2->f0x288_64 == 0) {
                    sub_140ab3ae0(a2);
                }
                v12 = (struct s_140b03440_36 *)a2->f0x288_64;
                if (v12 == NULL) goto L_b31;
                v7 = (struct s_140b03440_37 *)v12->f0x10_64;
            }
            v13 = v7->f0x104_32;
            v14 = v7->f0x108_32;
            a3->f0x0_32 = v7->f0x100_32;
            a3->f0x4_32 = v13;
            a3->f0x8_32 = v14;
            goto L_b34;
        }
        v15 = a2->f0x298_32;
        if (v15 >= 1) {
            v16 = (struct s_140b03440_38 *)a2->f0x290_64;
            if (v5 < v15) {
                v17 = (void *)v16 + (int64_t)v5 * 12;
                a3->f0x0_64 = *(uint64_u *)v17;
                a3->f0x8_32 = *(uint32_u *)(v17 + 8);
                goto L_b34;
            }
            a3->f0x0_64 = v16->f0x0_64;
            a3->f0x8_32 = v16->f0x8_32;
            goto L_b34;
        }
    L_b31:
        v18 = (void *)a1 + 128;
        v19 = (struct s_140b03440_37 *)a2->f0x10_64;
        v20 = a2->f0x134_32;
        if ((a1->f0x7c_8 & 1) == 0) {
            v21 = (struct s_140b03440_40 *)sub_1402f0880(v18, local_88, v20, v19, 0, 0) /* likely */;
            v22 = v21->f0x0_f32;
            v23 = v21->f0x4_f32;
            v24 = v21->f0x8_f32;
            v25 = v23 * v19->f0xe8_f32 + v22 * v19->f0xd8_f32 + v24 * v19->f0xf8_f32 + v19->f0x108_f32;
            a3->f0x0_64 = ((uint64_t)as_u32(v23 * v19->f0xe4_f32 + v22 * v19->f0xd4_f32 + v24 * v19->f0xf4_f32 + v19->f0x104_f32) << 32) | as_u32(v23 * v19->f0xe0_f32 + v22 * v19->f0xd0_f32 + v24 * v19->f0xf0_f32 + v19->f0x100_f32);
            a3->f0x8_f32 = v25;
        } else {
            v26 = (struct s_140b03440_39 *)sub_1402f0880(v18, local_88, v20, v19, 0, 0) /* likely */;
            a3->f0x0_64 = v26->f0x0_64;
            a3->f0x8_32 = v26->f0x8_32;
        }
    L_b34:
        if (a7 == 1) {
            v27 = (void *)a1 + 124;
            goto L_b38;
        }
    }
    if ((a1->f0x7c_8 & 4) != 0) {
        v27 = (void *)a1 + 124;
    } else {
        v27 = (void *)a1 + 124;
    L_b38:
        v28 = a1->f0x71_8;
        if (v28 != 0) {
            if (v28 == 1) {
                v29 = a2->f0x2a8_32;
                if (v29 >= 1) {
                    v30 = (struct s_140b03440_42 *)a2->f0x2a0_64;
                    if (v5 < v29) {
                        v31 = (void *)v30 + (int64_t)v5 * 12;
                        a3->f0xc_64 = *(uint64_u *)v31;
                        a3->f0x14_32 = *(uint32_u *)(v31 + 8);
                        goto L_b43;
                    }
                    a3->f0xc_64 = v30->f0x0_64;
                    a3->f0x14_32 = v30->f0x8_32;
                    goto L_b43;
                }
            } else {
                if (v28 == 2) {
                    v32 = (struct s_140b03440_41 *)sub_1402f0880((void *)a1 + 168, local_88, a4->f0xc_32, a2->f0x10_64, 0, 0) /* likely */;
                    a3->f0xc_64 = v32->f0x0_64;
                    a3->f0x14_32 = v32->f0x8_32;
                    goto L_b43;
                }
                if (v28 == 3) goto L_140b03741;
            }
            v33 = (struct s_140b03440_43 *)sub_1402f0880((void *)a1 + 168, local_88, a4->f0xc_32, a2->f0x10_64, 0, 0) /* likely */;
            a3->f0xc_64 = v33->f0x0_64;
            a3->f0x14_32 = v33->f0x8_32;
            if ((*(uint8_t *)v27 & 1) != 0) goto L_b43;
            v34 = (struct s_140b03440_37 *)a2->f0x10_64;
            v35 = a3->f0xc_f32;
            v36 = a3->f0x14_f32;
            v37 = a3->f0x10_f32;
            v38 = v37 * v34->f0xe8_f32 + v35 * v34->f0xd8_f32 + v36 * v34->f0xf8_f32 + v34->f0x108_f32 * 0.0f;
            a3->f0xc_64 = ((uint64_t)as_u32(v37 * v34->f0xe4_f32 + v35 * v34->f0xd4_f32 + v36 * v34->f0xf4_f32 + v34->f0x104_f32 * 0.0f) << 32) | as_u32(v37 * v34->f0xe0_f32 + v35 * v34->f0xd0_f32 + v36 * v34->f0xf0_f32 + v34->f0x100_f32 * 0.0f);
            a3->f0x14_f32 = v38;
            goto L_b43;
        }
    L_140b03741:
        v39 = (struct s_140b03440_37 *)a2->f0x10_64;
        v40 = v39->f0xd4_32;
        v41 = v39->f0xd8_32;
        a3->f0xc_32 = v39->f0xd0_32;
        a3->f0x10_32 = v40;
        a3->f0x14_32 = v41;
    }
L_b43:
    if (a7 != 1 && (*(uint8_t *)v27 & 8) != 0) {
        return 1;
    }
    if (a1->f0x71_8 == 1) {
        v42 = a2->f0x2b8_32;
        if (v42 >= 1) {
            v43 = (void *)a2->f0x2b0_64;
            if (v5 < v42) {
                v43 = v43 + ((int64_t)v5 << 2);
            }
            a3->f0x18_32 = *(uint32_u *)v43;
            return 1;
        }
    }
    a3->f0x18_32 = (uint32_t)sub_1402f0540((void *)a1 + 208, a4->f0xc_32, a2->f0x10_64, 0);
    return 1;
}
