/* sub_141635c20 @ 0x141635c20
 * 1091 bytes, 63 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141635cb7 sub_141641260
 *   0x141635cd8 (indirect)
 *   0x141635cf5 sub_141634d00
 *   0x141635d56 sub_1416413a0
 *   0x141635d7f sub_141634d00
 *   0x141635dc5 sub_1416349c0
 *   0x141635df6 class_14202a3d8::vf10
 *   0x141635f01 sub_141622590
 *   0x141635f35 (indirect)
 *   0x141635f41 sub_141650390
 *   0x141635f6b sub_141634d00
 *   0x141635fb0 sub_141622590
 *   0x141635fdc (indirect)
 *   0x141635fe5 sub_141650390
 *   0x141636001 sub_141635450
 * structure: 39 ifs, 0 switches, 2 loops, 14 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141635c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141635c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141635c20_32 * */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_0) == 104, "");

struct s_141635c20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_2) == 20, "");

struct s_141635c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_1) == 17, "");

struct s_141635c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141635c20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_32) == 40, "");

struct s_141635c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141635c20_34 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141635c20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_33) == 64, "");

struct s_141635c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141635c20_35 * */
    uint64_t f0x30_64; /* struct s_1416349c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_34) == 56, "");

struct s_141635c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_141635c20_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_35) == 672, "");

struct s_141635c20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_36) == 8, "");

struct s_141635c20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_37) == 16, "");

struct s_141634d00_1; /* likely: accessed elsewhere (types.h) */

struct s_1416349c0_2; /* likely: accessed elsewhere (types.h) */

struct s_141635c20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141635c20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_38) == 208, "");

struct s_141635c20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_39) == 113, "");

struct s_141635c20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141634d00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_40) == 48, "");

struct s_141635c20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635c20_41) == 36, "");

// 0x141635c20 sub_141635c20 (1091 bytes)
// likely: that there is no result (heuristic)
void sub_141635c20(struct s_141635c20_0 *a1, struct s_141635c20_1 *a2, struct s_141635c20_2 *a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v8, v10, v19, v20, v21, v34, v35, v41;
    struct s_141635c20_35 *v3;
    void *v6, *v9, *v12, *v14, *v22, *v24, *v26, *v28, *v38, *v40, *v43, *v45;
    struct s_141635c20_36 *v7;
    uint32_t v11, v15, v25, v29, v36, v37, v39, v42, v44;
    uint128_t v13, v27;
    struct s_141635c20_41 *v16, *v17, *v30;
    struct s_141635c20_37 *v18;
    struct s_141634d00_1 *v23;
    struct s_141635c20_38 *v31;
    struct s_141635c20_39 *v32;
    struct s_141635c20_40 *v33;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)a1;
    v1 = a3->f0x0_32;
    if (((uint8_t)v1 & 3) == 1) {
        return;
    }
    if (((uint8_t)(v1 >> 2) & 1) != 0) {
        return;
    }
    v2 = a1->f0x60_64;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40);
    shadow_2 = 0;
    if (v2 != 0) {
        v4 = (v2 << 5) - 32;
        for (;;) {
            v5 = v2 - 1;
            *(uint64_u *)a5 = v5;
            v6 = (void *)(a1->f0x58_64 + v4);
            v7 = (struct s_141635c20_36 *)sub_141641260(a1, v6);
            if (((uint8_t)(*(uint32_u *)v6 >> 8) & 1) != 0) {
                return;
            }
            if (v7 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v7, 3)(v7) /* likely */ != 0) goto continue_b8;
            v8 = sub_141634d00(v3, v7, a3, &shadow_2, 0);
            if (v8 == 0) goto continue_b8;
            v9 = (void *)shadow_3;
            v10 = shadow_2;
            local_70 = v8;
            local_68 = v10;
            *(uint32_u *)v9 = 0;
            v11 = *(uint32_u *)v6;
            v12 = v6 + 16;
            v13 = *(uint128_u *)v12;
            v14 = *(ptr_u *)(v6 + 8);
            v15 = v11 & 0x1f;
            local_60 = v11;
            local_58 = (uint64_t)v14;
            *(uint128_u *)local_50 = v13;
            if (v15 < 10) goto L_b43;
            if (((uint8_t)(v11 >> 9) & 1) != 0) {
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                goto L_b43;
            }
            if (v15 == 10) {
                v16 = *(ptr_u *)v12;
                v16->f0x18_32 = v16->f0x18_32 + 1;
                goto L_b43;
            }
            if (v15 < 11) goto L_b43;
            if (v15 < 16) {
                v17 = *(ptr_u *)v12;
                goto L_b39;
            }
            if (v15 > 17) goto L_b43;
            v17 = *(ptr_u *)(v6 + 24);
            goto L_b39;
        continue_b8:
            a1 = (struct s_141635c20_0 *)shadow_0;
            if (v2 != 1) {
                v2 = v5;
                v4 = v4 - 32;
            } else {
                break;
            }
        }
    }
    v18 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 56);
    v19 = v18->f0x8_64;
    if (v19 != 0) {
        v20 = (v19 << 5) - 32;
        for (;;) {
            v21 = v19 - 1;
            *(uint64_u *)a5 = v21;
            v22 = (void *)(v18->f0x0_64 + v20);
            v23 = (struct s_141634d00_1 *)sub_1416413a0(v3, v22);
            if (((uint8_t)(*(uint32_u *)v22 >> 8) & 1) != 0) {
                return;
            }
            v8 = sub_141634d00(v3, v23, a3, &shadow_2, 0);
            if (v8 == 0) goto continue_141635d90;
            v24 = (void *)shadow_3;
            v10 = shadow_2;
            local_70 = v8;
            local_68 = v10;
            *(uint32_u *)v24 = 1;
            v25 = *(uint32_u *)v22;
            v26 = v22 + 16;
            v27 = *(uint128_u *)v26;
            v28 = *(ptr_u *)(v22 + 8);
            v29 = v25 & 0x1f;
            local_60 = v25;
            local_58 = (uint64_t)v28;
            *(uint128_u *)local_50 = v27;
            if (v29 < 10) goto L_b43;
            if (((uint8_t)(v25 >> 9) & 1) != 0) {
                *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                goto L_b43;
            }
            if (v29 == 10) {
                v30 = *(ptr_u *)v26;
                v30->f0x18_32 = v30->f0x18_32 + 1;
                goto L_b43;
            }
            if (v29 < 11) goto L_b43;
            if (v29 < 16) {
                v17 = *(ptr_u *)v26;
                goto L_b39;
            }
            if (v29 > 17) goto L_b43;
            v17 = *(ptr_u *)(v22 + 24);
            goto L_b39;
        continue_141635d90:
            if (v19 != 1) {
                v19 = v21;
                v20 = v20 - 32;
            } else {
                break;
            }
        }
        a1 = (struct s_141635c20_0 *)shadow_0;
    }
    if ((a3->f0x10_32 & 0x1f) - 8 < 2) {
        return;
    }
    v31 = (struct s_141635c20_38 *)sub_1416349c0(v3, a3, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 48));
    if (v31 != NULL) {
        v32 = (struct s_141635c20_39 *)v31->f0xc8_64;
        if (v32 != NULL) {
            if (((v32->f0x70_8 >> 4) & 1) == 0) {
                v33 = (struct s_141635c20_40 *)v3->f0x298_64;
            } else {
                v33 = (struct s_141635c20_40 *)class_14202a3d8__vf10((struct class_14202a3d8 *)v32) /* likely */;
            }
            local_78 = 0;
            v34 = sub_141634d00(v3, v33->f0x28_64, a3, &local_78, v33);
            if (v34 != 0) {
                v35 = local_78;
                v36 = (v33->f0x20_32 + 1) & 0x8fbfffff;
                local_68 = v35;
                v33->f0x20_32 = v36;
                a2->f0x8_64 = v35;
                local_70 = v34;
                local_60 = 12;
                local_58 = 0;
                *(ptr_u *)local_50 = v33;
                a2->f0x0_64 = v34;
                sub_141622590((void *)a2 + 16, &local_60);
                v37 = local_60;
                if ((uint8_t)(v37 & 0x1f) < 10) {
                    *(uint32_u *)shadow_3 = 2;
                    return;
                }
                if (((uint8_t)(v37 >> 9) & 1) == 0) {
                    sub_141650390(&local_60);
                    *(uint32_u *)shadow_3 = 2;
                    return;
                }
                v38 = (void *)local_58;
                v39 = *(uint32_u *)v38;
                *(uint32_u *)v38 = v39 - 1;
                if (v39 != 1) {
                    *(uint32_u *)shadow_3 = 2;
                    return;
                }
                v40 = *(ptr_u *)&g_14251f348;
                VCALL(v40, 12)(v40, v38) /* likely */;
                *(uint32_u *)shadow_3 = 2;
                return;
            }
        }
    }
    sub_141635450(a2, v3, (void *)v3 + 216, a3, v31);
    if ((a2->f0x10_8 & 0x1f) == 0) {
        return;
    }
    v41 = a2->f0x0_64;
    if (v41 == 1) {
        return;
    }
    if ((((uint8_t)v41 >> 1) & 1) == 0 || (v41 & 0xfffffffffffffffd) != 0) {
        *(uint32_u *)shadow_3 = 2;
    }
    return;
L_b39:
    if (v17 != NULL) {
        v17->f0x20_32 = (v17->f0x20_32 + 1) & 0x8fbfffff;
    }
L_b43:
    a2->f0x0_64 = v8;
    a2->f0x8_64 = v10;
    sub_141622590((void *)a2 + 16, &local_60);
    v42 = local_60;
    if ((uint8_t)(v42 & 0x1f) >= 10) {
        if (((uint8_t)(v42 >> 9) & 1) == 0) {
            sub_141650390(&local_60);
        } else {
            v43 = (void *)local_58;
            v44 = *(uint32_u *)v43;
            *(uint32_u *)v43 = v44 - 1;
            if (v44 == 1) {
                v45 = *(ptr_u *)&g_14251f348;
                VCALL(v45, 12)(v45, v43) /* likely */;
            }
        }
    }
    return;
}
