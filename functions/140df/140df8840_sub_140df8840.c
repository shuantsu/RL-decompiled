/* sub_140df8840 @ 0x140df8840
 * 1440 bytes, 70 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df8896 (indirect)
 *   0x140df88b6 (indirect)
 *   0x140df88d6 (indirect)
 *   0x140df8907 (indirect)
 *   0x140df8923 (indirect)
 *   0x140df8983 (indirect)
 *   0x140df899f (indirect)
 *   0x140df89df (indirect)
 *   0x140df8acb sub_140737860
 *   0x140df8aee (indirect)
 *   0x140df8b40 sub_140737860
 *   0x140df8b66 (indirect)
 *   0x140df8bd4 sub_1403933c0
 *   0x140df8c92 sub_1403933c0
 *   0x140df8d0a sub_1403933c0
 *   0x140df8d88 sub_1403933c0
 * structure: 34 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140df8840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df8840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_1) == 48, "");

struct s_140df8840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1136];
    uint64_t f0x478_64; /* struct s_140df8840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_0) == 1152, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140df8840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df8840_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_32) == 44, "");

struct s_140df8840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df8840_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_33) == 44, "");

struct s_140df8840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_34) == 68, "");

struct s_140df8840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_35) == 48, "");

struct s_140df8840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_36) == 56, "");

struct s_140df8840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_37) == 68, "");

struct s_140df8840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_38) == 48, "");

struct s_140df8840_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_39) == 56, "");

struct s_140df8840_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_40) == 68, "");

struct s_140df8840_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_41) == 48, "");

struct s_140df8840_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_42) == 56, "");

struct s_140df8840_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_43) == 68, "");

struct s_140df8840_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_44) == 48, "");

struct s_140df8840_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8840_45) == 56, "");

// 0x140df8840 sub_140df8840 (1440 bytes)
// likely: that there is no result (heuristic)
void sub_140df8840(struct s_140df8840_0 *a1, struct s_140df8840_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v15, *v17, *v20, *v21;
    uint64_t v2, v4, v6, v8, v10, v12, v16, v18, v22, v23, v27, v28, v32, v34, v37, v40, v43, v46;
    bool v11, v19;
    uint32_t v13, v14, v29, v35;
    struct s_140df8840_0 *v24, *v25;
    struct s_140df8840_32 *v26;
    float v30, v33;
    struct s_140df8840_33 *v31;
    struct s_140df8840_43 *v36;
    struct s_140df8840_44 *v38;
    struct s_140df8840_40 *v39;
    struct s_140df8840_41 *v41;
    struct s_140df8840_37 *v42;
    struct s_140df8840_38 *v44;
    struct s_140df8840_34 *v45;
    struct s_140df8840_35 *v47;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = v10 != 0;
    v12 = v11 ? v10 : (uint64_t)local_78;
    v13 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v13 & 2) == 0) {
        v14 = v13;
    } else {
        *(uint64_u *)v12 = 0;
        *(uint32_u *)(v12 + 8) = 0;
        v14 = *(uint32_u *)&g_1423b0d1c;
    }
    shadow_0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = v14 & 0xfffffffd;
    v15 = (void *)a2->f0x28_64;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v17 = *(ptr_u *)&g_1423b0dd8;
    if (v17 != NULL) {
        VCALL(v17, 52)(v17, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v18 = *(uint64_u *)&g_1423b0dd0;
    v19 = v18 != 0;
    v20 = (void *)a2->f0x28_64;
    v21 = v20 + 1;
    a2->f0x28_64 = (uint64_t)v21;
    if (*(uint8_t *)v21 == 65) {
        a2->f0x28_64 = (uint64_t)v20 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_c8 = local_a8;
    local_c0 = local_a0;
    local_b8 = local_98;
    local_b0 = local_90;
    local_f8 = local_88;
    local_f0 = local_80;
    v22 = v19 ? (v19 ? v18 : (uint64_t)&shadow_0) : 0;
    v23 = v11 ? v12 : 0;
    local_128 = (uint64_t)&g_1423b0d20;
    local_120 = *(uint64_u *)&g_1423b0d30;
    local_118 = *(uint64_u *)&g_1423b0d48;
    local_110 = 0;
    local_108 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_128;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    v24 = (struct s_140df8840_0 *)a1->f0x478_64;
    v25 = v24 != NULL ? v24 : a1;
    shadow_1 = (uint64_t)v25;
    v26 = (struct s_140df8840_32 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_f8, &local_b8, &local_c8, 0x820df, v25, 0);
    while (v26 != NULL) {
        if (v26->f0x8_64 == 0) goto continue_b11;
        if ((uint32_t)VCALL(a1, 215)(a1, v26) /* likely */ != 0) {
            v27 = v26->f0x8_64;
            v28 = v26->f0x10_64;
            v29 = v26->f0x18_32;
            v30 = v26->f0x28_f32;
            goto L_b13;
        }
    continue_b11:
        v26 = (struct s_140df8840_32 *)v26->f0x0_64;
    }
    v27 = 0;
    v28 = local_e8;
    v29 = local_e0;
    v30 = 0.0f;
L_b13:
    v31 = (struct s_140df8840_33 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_f8, &local_b8, &local_c8, 0xa20df, shadow_1, 0);
    while (v31 != NULL) {
        if (v31->f0x8_64 == 0) goto continue_b17;
        if ((uint32_t)VCALL(a1, 215)(a1, v31) /* likely */ != 0) {
            v32 = v31->f0x8_64;
            v33 = v31->f0x28_f32;
            v34 = v31->f0x10_64;
            v35 = v31->f0x18_32;
            goto L_b19;
        }
    continue_b17:
        v31 = (struct s_140df8840_33 *)v31->f0x0_64;
    }
    v32 = 0;
    v33 = 0.0f;
    v34 = local_d8;
    v35 = local_d0;
L_b19:
    if (v27 == 0) {
        if (v32 == 0) {
            if (v23 != 0) {
                *(uint64_u *)v23 = local_f8;
                *(uint32_u *)(v23 + 8) = local_f0;
            }
            if (v22 != 0) {
                *(uint64_u *)v22 = 0;
            }
            v36 = (struct s_140df8840_43 *)local_128;
            if (v36 != NULL && local_110 == 0) {
                local_110 = 1;
                v36->f0x40_32 = v36->f0x40_32 - 1;
                v37 = local_118;
                v38 = (struct s_140df8840_44 *)local_128;
                if (v37 != v38->f0x28_64) {
                    sub_1403933c0(v38, v37);
                    v38 = (struct s_140df8840_44 *)local_128;
                }
                v38->f0x10_64 = local_120;
                *(uint64_u *)(local_128 + 48) = local_108;
            }
            *(uint32_u *)shadow_2 = 1;
        } else {
            if (v23 != 0) {
                *(uint64_u *)v23 = v34;
                *(uint32_u *)(v23 + 8) = v35;
            }
            if (v22 != 0) {
                *(uint64_u *)v22 = v32;
            }
            v39 = (struct s_140df8840_40 *)local_128;
            if (v39 != NULL && local_110 == 0) {
                local_110 = 1;
                v39->f0x40_32 = v39->f0x40_32 - 1;
                v40 = local_118;
                v41 = (struct s_140df8840_41 *)local_128;
                if (v40 != v41->f0x28_64) {
                    sub_1403933c0(v41, v40);
                    v41 = (struct s_140df8840_41 *)local_128;
                }
                v41->f0x10_64 = local_120;
                *(uint64_u *)(local_128 + 48) = local_108;
            }
            *(uint32_u *)shadow_2 = 0;
        }
    } else if (v32 != 0) {
        if (!(v33 > v30)) {
            if (v23 != 0) {
                *(uint64_u *)v23 = v34;
                *(uint32_u *)(v23 + 8) = v35;
            }
            if (v22 != 0) {
                *(uint64_u *)v22 = v32;
            }
        } else {
            if (v23 != 0) {
                *(uint64_u *)v23 = v28;
                *(uint32_u *)(v23 + 8) = v29;
            }
            if (v22 != 0) {
                *(uint64_u *)v22 = v27;
            }
        }
        v42 = (struct s_140df8840_37 *)local_128;
        if (v42 != NULL && local_110 == 0) {
            local_110 = 1;
            v42->f0x40_32 = v42->f0x40_32 - 1;
            v43 = local_118;
            v44 = (struct s_140df8840_38 *)local_128;
            if (v43 != v44->f0x28_64) {
                sub_1403933c0(v44, v43);
                v44 = (struct s_140df8840_38 *)local_128;
            }
            v44->f0x10_64 = local_120;
            *(uint64_u *)(local_128 + 48) = local_108;
        }
        *(uint32_u *)shadow_2 = 0;
    } else {
        if (v23 != 0) {
            *(uint64_u *)v23 = v28;
            *(uint32_u *)(v23 + 8) = v29;
        }
        if (v22 != 0) {
            *(uint64_u *)v22 = v27;
        }
        v45 = (struct s_140df8840_34 *)local_128;
        if (v45 != NULL && local_110 == 0) {
            local_110 = 1;
            v45->f0x40_32 = v45->f0x40_32 - 1;
            v46 = local_118;
            v47 = (struct s_140df8840_35 *)local_128;
            if (v46 != v47->f0x28_64) {
                sub_1403933c0(v47, v46);
                v47 = (struct s_140df8840_35 *)local_128;
            }
            v47->f0x10_64 = local_120;
            *(uint64_u *)(local_128 + 48) = local_108;
        }
        *(uint32_u *)shadow_2 = 0;
    }
    return;
}
