/* sub_140cd8030 @ 0x140cd8030
 * 1207 bytes, 51 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd8070 sub_140c6ac90
 *   0x140cd80f2 sub_14054ea00
 *   0x140cd811a (indirect)
 *   0x140cd8162 (indirect)
 *   0x140cd81a6 (indirect)
 *   0x140cd81e5 sub_140cc1730
 *   0x140cd822c (indirect)
 *   0x140cd829d (indirect)
 *   0x140cd82b7 (indirect)
 *   0x140cd82d2 (indirect)
 *   0x140cd82eb (indirect)
 *   0x140cd833d (indirect)
 *   0x140cd8357 (indirect)
 *   0x140cd8371 (indirect)
 *   0x140cd83da sub_140cc1730
 *   0x140cd840b (indirect)
 *   0x140cd846e (indirect)
 *   0x140cd8488 (indirect)
 *   0x140cd84a3 (indirect)
 *   0x140cd84bd (indirect)
 *   0x140cd84d7 (indirect)
 * structure: 25 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef18 g_1424fef18 read 8
 * interface:
 *   signature: void sub_140cd8030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd8030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8030_1) == 64, "");

struct s_140cd8030_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[34];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8030_3) == 104, "");

struct s_140cd8030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8030_32) == 48, "");

struct s_140cd8030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8030_33) == 48, "");

struct s_140cd8030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8030_34) == 48, "");

struct s_140cd8030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8030_35) == 48, "");

struct s_140cd8030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8030_36) == 64, "");

// 0x140cd8030 sub_140cd8030 (1207 bytes)
// likely: that there is no result (heuristic)
void sub_140cd8030(void *a1, struct s_140cd8030_1 *a2, uint32_t a3, struct s_140cd8030_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v2, v5, v6, v9, v10, v14, v15, v18, v23, v25, v27, v29, v32, v35, v40, v44, v46;
    uint32_t v3, v4, v43;
    void *v7, *v11, *v12, *v13, *v17, *v19, *v20, *v21, *v22, *v24, *v26, *v28, *v31, *v34, *v36, *v37,
        *v38, *v39, *v41, *v42, *v45, *v47, *v48;
    uint8_t v8;
    struct s_140cd8030_36 *v16;
    bool v30;
    struct s_140cd8030_34 *v33;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)shadow_3 = 0;
    if (a4 != NULL) {
        if (a4->f0x3d_8 != 0) {
            v1 = a3;
            local_80 = v1;
            v2 = v1 + 62;
            local_88 = v2;
            v3 = 0;
            v4 = 0;
            v5 = *(uint64_u *)shadow_3;
            v6 = v2;
            do {
                local_98 = a6 + v3;
                v7 = (void *)a4->f0x60_64;
                if (v7 == NULL) {
                    v8 = 1;
                    v9 = v3;
                } else {
                    v9 = v3;
                    v10 = v9 * 56;
                    v11 = *(ptr_u *)(v7 + v10 + 8);
                    if (v11 == NULL) {
                        v8 = 1;
                        v9 = v3;
                        v6 = v2;
                    } else if ((uint32_t)sub_14054ea00(v11 + 96) != 0) {
                        v8 = 1;
                        v9 = v3;
                        v6 = v2;
                    } else {
                        v5 = *(uint64_u *)(*(uint64_u *)(v10 + a4->f0x60_64 + 8) + 40);
                        if (v5 == 0) {
                            v4 = v4 | 5;
                            v6 = local_88;
                            v8 = 1;
                            v9 = v3;
                        } else {
                            v12 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v12, 200)(v12, v5) /* likely */;
                            v4 = v4 | 5;
                            v8 = 0;
                            v6 = local_80 + 62;
                        }
                    }
                }
                if (((uint8_t)v4 & 1) != 0) {
                    if (v5 != 0) {
                        v13 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v13, 226)(v13, v5) /* likely */;
                    }
                    v4 = v4 & 0xfffffffe;
                    v6 = local_88;
                }
                if (v8 != 0) {
                    v14 = *(uint64_u *)(*(uint64_u *)&g_1424fef18 + 40);
                    *(uint8_t *)shadow_3 = *(uint8_t *)a5;
                    v15 = *(uint64_u *)sub_140cc1730(shadow_0, &local_70, shadow_3, a4->f0x3c_8 > 1);
                    v16 = (struct s_140cd8030_36 *)shadow_1;
                    v17 = (void *)v16->f0x18_64;
                    v18 = v16->f0x28_64;
                    local_90 = v18;
                    if (v18 != 0) {
                        v19 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v19, 207)(v19, v18) /* likely */;
                        v18 = local_90;
                    }
                    *(ptr_u *)shadow_3 = &local_90;
                    v20 = v17 + v6 * 6;
                    if (*(uint16_u *)(v20 + 2) != 0) {
                        v21 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v21, 107)(v21, v18, *(uint16_u *)v20 + local_98, *(uint16_u *)(v20 + 4) + local_98, v15, v14, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
                        v18 = local_90;
                    }
                    if (v18 != 0) {
                        v22 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v22, 233)(v22, v18) /* likely */;
                    }
                    v23 = local_70;
                    if (v23 != 0) {
                        v24 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v24, 242)(v24, v23) /* likely */;
                    }
                    v25 = v16->f0x38_64;
                    if (v25 != 0) {
                        v26 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v26, 230)(v26, v25) /* likely */;
                    }
                    v27 = v16->f0x28_64;
                    if (v27 != 0) {
                        v28 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v28, 233)(v28, v27) /* likely */;
                    }
                    v29 = v16->f0x10_64;
                    goto L_b35;
                }
                rsi = *(uint64_u *)(*(uint64_u *)(v9 * 56 + a4->f0x60_64 + 8) + 40);
                local_68 = rsi;
                v30 = rsi == 0;
                if (!v30) {
                    v31 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v31, 200)(v31, rsi) /* likely */;
                }
                *(uint8_t *)shadow_3 = *(uint8_t *)a5;
                v32 = *(uint64_u *)sub_140cc1730(shadow_0, &local_70, shadow_3, a4->f0x3c_8 > 1);
                local_78 = v32;
                v6 = local_80 + 62;
                v33 = (struct s_140cd8030_34 *)shadow_1;
                v34 = (void *)v33->f0x18_64;
                *(ptr_u *)shadow_3 = v34;
                v35 = v33->f0x28_64;
                local_90 = v35;
                if (v35 != 0) {
                    v36 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v36, 207)(v36, v35) /* likely */;
                    v34 = *(ptr_u *)shadow_3;
                    v32 = local_78;
                    v35 = local_90;
                }
                *(ptr_u *)shadow_3 = &local_90;
                v37 = v34 + v6 * 6;
                if (*(uint16_u *)(v37 + 2) != 0) {
                    v38 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v38, 107)(v38, v35, *(uint16_u *)v37 + local_98, *(uint16_u *)(v37 + 4) + local_98, v32, rsi, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
                    v35 = local_90;
                }
                if (v35 != 0) {
                    v39 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v39, 233)(v39, v35) /* likely */;
                }
                v40 = local_70;
                if (v40 != 0) {
                    v41 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v41, 242)(v41, v40) /* likely */;
                }
                if (!v30) {
                    v42 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v42, 226)(v42, rsi) /* likely */;
                }
                v43 = v3 + 1;
                v3 = v43;
                v2 = local_88;
                v4 = v4 | 2;
            } while (v3 < a4->f0x3d_8);
            a2 = (struct s_140cd8030_1 *)shadow_1;
        }
        *(ptr_u *)(shadow_0 + ((uint64_t)a6 << 3) + 4368) = a4;
        v44 = a2->f0x38_64;
        if (v44 != 0) {
            v45 = *(ptr_u *)&g_1424f43b0;
            VCALL(v45, 230)(v45, v44) /* likely */;
        }
        v46 = a2->f0x28_64;
        if (v46 == 0) {
            v29 = a2->f0x10_64;
        } else {
            v47 = *(ptr_u *)&g_1424f43b0;
            VCALL(v47, 233)(v47, v46) /* likely */;
            v29 = a2->f0x10_64;
        }
    L_b35:
        if (v29 != 0) {
            v48 = *(ptr_u *)&g_1424f43b0;
            VCALL(v48, 236)(v48, v29) /* likely */;
        }
    } else {
        sub_140c6ac90(a2);
    }
    return;
}
