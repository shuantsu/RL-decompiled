/* sub_1408a7ee0 @ 0x1408a7ee0
 * 999 bytes, 34 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a7f2c (indirect)
 *   0x1408a7f4c (indirect)
 *   0x1408a7f6c (indirect)
 *   0x1408a7f9b (indirect)
 *   0x1408a7fb7 (indirect)
 *   0x1408a7ff3 (indirect)
 *   0x1408a8036 (indirect)
 *   0x1408a8059 sub_140324c10
 *   0x1408a80e1 sub_140977f60
 *   0x1408a8117 sub_1402d7bd0
 *   0x1408a8137 sub_140324c10
 *   0x1408a81a2 sub_1409b36d0
 *   0x1408a81bb (indirect)
 *   0x1408a8230 sub_1403933c0
 *   0x1408a8278 sub_1403933c0
 *   0x1408a82a5 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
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
 * interface:
 *   signature: void sub_1408a7ee0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a7ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_1) == 48, "");

struct s_1408a7ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_140977f60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_32) == 760, "");

struct s_140977f60_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a7ee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408a7ee0_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_33) == 100, "");

struct s_1408a7ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_34) == 68, "");

struct s_1408a7ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_35) == 48, "");

struct s_1408a7ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_36) == 56, "");

struct s_1408a7ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_37) == 48, "");

struct s_1408a7ee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ee0_38) == 56, "");

// 0x1408a7ee0 sub_1408a7ee0 (999 bytes)
// likely: that there is no result (heuristic)
void sub_1408a7ee0(uint64_t a1, struct s_1408a7ee0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v14, *v15, *v34;
    uint64_t v2, v4, v6, v8, v10, v11, v13, v16, v17, v18, v25, v26, v27, v28, v30, v32, v33, v35, v37,
        v39, v41;
    struct s_1408a7ee0_32 *v19;
    uint32_t v20, v29, v31;
    struct s_1408a7ee0_33 *v21;
    int32_t v22, v23, v24;
    struct s_1408a7ee0_34 *v36;
    struct s_1408a7ee0_35 *v38;
    struct s_1408a7ee0_37 *v40;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = v10 != 0 ? v10 : (uint64_t)&local_68;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_98 = 0;
        local_90 = 0;
    }
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 == 65) {
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v16 = v11 + 8;
    *(uint32_u *)v16 = 0;
    v17 = v11 + 12;
    if (*(uint32_u *)v17 != 0) {
        *(uint32_u *)v17 = 0;
        v18 = *(uint64_u *)v11;
        if (v18 != 0) {
            *(uint64_u *)v11 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    }
    v19 = (struct s_1408a7ee0_32 *)shadow_1;
    if (v19 == NULL) {
        v20 = 0;
    } else if (v19->f0x2f0_64 == 0) {
        v20 = 0;
    } else {
        local_58 = (uint64_t)&g_1423b0d20;
        local_50 = *(uint64_u *)&g_1423b0d30;
        local_48 = *(uint64_u *)&g_1423b0d48;
        local_40 = 0;
        local_38 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_58;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        v21 = (struct s_1408a7ee0_33 *)sub_140977f60(v19->f0x2f0_64, &g_1423b0d20, v19, local_78, local_88, &local_98, 0);
        if (v21 == NULL) {
            v20 = 0;
        } else {
            do {
                v22 = *(uint32_u *)v16;
                v23 = v22 + 1;
                *(uint32_u *)v16 = v23;
                v24 = *(uint32_u *)v17;
                if (v23 > v24) {
                    v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 96);
                    *(uint32_u *)v17 = v25;
                    v26 = *(uint64_u *)v11;
                    if (v26 != 0 || (int32_t)v25 >= 1) {
                        *(uint64_u *)v11 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 5, 8) /* likely */;
                    }
                }
                v27 = (int64_t)v22 * 96;
                v28 = v27 + *(uint64_u *)v11;
                *(uint128_u *)v28 = 0;
                *(uint128_u *)(v28 + 16) = 0;
                *(uint128_u *)(v28 + 32) = 0;
                *(uint128_u *)(v28 + 48) = 0;
                *(uint128_u *)(v28 + 64) = 0;
                *(uint128_u *)(v28 + 80) = 0;
                *(uint64_u *)(v27 + *(uint64_u *)v11) = v21->f0x8_64;
                v29 = v21->f0x18_32;
                v30 = v27 + *(uint64_u *)v11;
                *(uint64_u *)(v30 + 8) = v21->f0x10_64;
                *(uint32_u *)(v30 + 16) = v29;
                v31 = v21->f0x24_32;
                v32 = v27 + *(uint64_u *)v11;
                *(uint64_u *)(v32 + 20) = v21->f0x1c_64;
                *(uint32_u *)(v32 + 28) = v31;
                v33 = sub_1409b36d0(v21);
                *(uint64_u *)(v27 + *(uint64_u *)v11 + 64) = v33;
                v34 = (void *)v21->f0x30_64;
                if (v34 == NULL) {
                    v35 = 0;
                } else {
                    v35 = VCALL(v34, 95)(v34) /* likely */;
                }
                *(uint64_u *)(v27 + *(uint64_u *)v11 + 56) = v35;
                *(uint32_u *)(v27 + *(uint64_u *)v11 + 72) = v21->f0x2c_32;
                *(uint32_u *)(v27 + *(uint64_u *)v11 + 76) = v21->f0x60_32;
                *(uint64_u *)(v27 + *(uint64_u *)v11 + 80) = v21->f0x50_64;
                *(uint64_u *)(v27 + *(uint64_u *)v11 + 88) = v21->f0x40_64;
                v21 = (struct s_1408a7ee0_33 *)v21->f0x0_64;
            } while (v21 != NULL);
            v20 = 1;
        }
        v36 = (struct s_1408a7ee0_34 *)local_58;
        if (v36 != NULL && local_40 == 0) {
            local_40 = 1;
            v36->f0x40_32 = v36->f0x40_32 - 1;
            v37 = local_48;
            v38 = (struct s_1408a7ee0_35 *)local_58;
            if (v37 != v38->f0x28_64) {
                sub_1403933c0(v38, v37);
                v38 = (struct s_1408a7ee0_35 *)local_58;
            }
            v38->f0x10_64 = local_50;
            *(uint64_u *)(local_58 + 48) = local_38;
            local_50 = 0;
            v36 = (struct s_1408a7ee0_34 *)local_58;
        }
        if (v36 != NULL && local_40 == 0) {
            local_40 = 1;
            v36->f0x40_32 = v36->f0x40_32 - 1;
            v39 = local_48;
            v40 = (struct s_1408a7ee0_37 *)local_58;
            if (v39 != v40->f0x28_64) {
                sub_1403933c0(v40, v39);
                v40 = (struct s_1408a7ee0_37 *)local_58;
            }
            v40->f0x10_64 = local_50;
            *(uint64_u *)(local_58 + 48) = local_38;
        }
    }
    *(uint32_u *)a3 = v20;
    local_60 = 0;
    v41 = local_68;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    return;
}
