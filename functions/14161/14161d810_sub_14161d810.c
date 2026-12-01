/* sub_14161d810 @ 0x14161d810
 * 1015 bytes, 68 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161d887 (indirect)
 *   0x14161d8d0 sub_1416257e0
 *   0x14161d8e5 sub_1416257e0
 *   0x14161d8fd sub_141579150
 *   0x14161d94a sub_141622590
 *   0x14161d986 sub_14163bcd0
 *   0x14161d9a9 sub_141622670
 *   0x14161da10 sub_14163bcd0
 *   0x14161da32 sub_141622670
 *   0x14161da5d (indirect)
 *   0x14161da77 sub_141650390
 *   0x14161da9e sub_141622590
 *   0x14161dabb sub_14161d810
 *   0x14161dae7 (indirect)
 *   0x14161db07 sub_141650390
 *   0x14161db33 (indirect)
 *   0x14161db3c sub_141650390
 *   0x14161db8e sub_141625d40
 *   0x14161dba3 sub_141625d40
 *   0x14161dbb9 sub_1413c47d0
 *   0x14161dbc5 sub_141622670
 *   0x14161dbd4 sub_1413c5580
 *   0x14161dbe6 sub_1413c5580
 *   0x14161dbf5 sub_1413c5580
 * structure: 36 ifs, 0 switches, 0 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14161d810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161d810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14161d810_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_1) == 512, "");

struct s_14161d810_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14161d810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_3) == 24, "");

struct s_14161d810_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163bcd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_32) == 24, "");

struct s_14161d810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14161d810_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_33) == 48, "");

struct s_14161d810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14161d810_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_34) == 136, "");

struct s_14161d810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_35) == 72, "");

struct s_141579150_0; /* likely: accessed elsewhere (types.h) */

struct s_14163bcd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_36) == 92, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d810_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_37) == 28, "");

struct s_14161d810_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_38) == 28, "");

struct s_14161d810_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d810_39) == 28, "");

// 0x14161d810 sub_14161d810 (1015 bytes)
// likely: the result (heuristic)
void *sub_14161d810(void *a1, struct s_14161d810_1 *a2, void *a3, struct s_14161d810_3 *a4, uint64_t a5)
{
    struct s_14161d810_32 *v1;
    struct s_14161d810_33 *v2, *v10;
    uint64_t v3;
    void *v4, *v8, *v15, *v18, *v20, *v22, *v24, *v27;
    uint32_t v5, v6, v9, v12, v14, v17, v19, v21, v23, v29, v31, v33;
    bool v7;
    uint128_t v11, v16;
    struct s_14163bcd0_0 *v13;
    struct s_14161d810_36 *v25, *v26;
    struct s_14161d810_37 *v28;
    struct s_14161d810_38 *v30;
    struct s_14161d810_39 *v32;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint8_t local_60[24];
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_14161d810_32 *)a5;
    *(uint32_u *)shadow_3 = 0;
    if ((a4->f0x0_32 & 0x1f) - 12 <= 3 && (v1->f0x0_32 & 0x1f) - 12 <= 3) {
        v2 = (struct s_14161d810_33 *)a4->f0x10_64;
        if (v2 != NULL) {
            v3 = v1->f0x10_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x28_64 + 128) + 64);
                if ((uint8_t)VCALL(v4, 7)(v4, a3, v2, v3) /* likely */ != 0) {
                    *(uint8_t *)a1 = 1;
                    return a1;
                }
            }
        }
        a2 = (struct s_14161d810_1 *)shadow_1;
    }
    v5 = a4->f0x0_32 & 0x1f;
    if (v5 != 10) {
        v6 = v1->f0x0_32 & 0x1f;
        if (v6 != 10) {
            v7 = v5 > 4;
            if (!v7 && v6 <= 4) {
                local_80 = 0;
                *(uint64_u *)local_78 = 0;
                if (*(uint8_t *)sub_1416257e0(a4, shadow_3, &local_80) != 0) {
                    if (*(uint8_t *)sub_1416257e0(v1, local_88, local_78) != 0) {
                        sub_141579150(shadow_2, *(double_u *)local_78 + as_f64(local_80));
                        *(uint8_t *)a1 = 1;
                        return a1;
                    }
                }
                *(uint8_t *)a1 = 0;
                return a1;
            }
            local_48 = 0;
            local_40 = 0;
            local_68 = 0;
            *(uint64_u *)local_60 = 0;
            if (v7) {
                if (((v5 - 5) & 0xfffffffd) != 0) {
                    if (v5 == 11) {
                        sub_141622670(&local_48, a4->f0x10_64 + 56);
                        v8 = *(ptr_u *)local_60;
                        v9 = local_68;
                        goto L_b25;
                    }
                    if (v5 - 16 >= 2) {
                        v10 = (struct s_14161d810_33 *)a4->f0x10_64;
                        if (v10 != NULL) {
                            if (*(uint8_t *)sub_14163bcd0(v10, shadow_3, &local_48, 0) == 0) {
                                *(uint8_t *)a1 = 0;
                                goto L_b43;
                            }
                            v8 = *(ptr_u *)local_60;
                            v9 = local_68;
                            goto L_b25;
                        }
                    }
                }
                *(uint64_u *)local_78 = 0;
                v11 = *(uint128_u *)local_78;
                local_48 = 4;
                local_38 = v11;
                v8 = NULL;
                v9 = 0;
            } else {
                sub_141622590(&local_48, a4);
                v8 = *(ptr_u *)local_60;
                v9 = local_68;
            }
        L_b25:
            v12 = v1->f0x0_32 & 0x1f;
            if (v12 < 5) {
                sub_141622590(&local_68, v1);
            } else if (v12 == 10) {
                sub_141622590(&local_68, v1);
            } else {
                if (((v12 - 5) & 0xfffffffd) != 0) {
                    if (v12 == 11) {
                        sub_141622670(&local_68, v1->f0x10_64 + 56);
                        goto L_b42;
                    }
                    if (v12 - 16 >= 2) {
                        v13 = (struct s_14163bcd0_0 *)v1->f0x10_64;
                        if (v13 == NULL) goto L_b40;
                        if (*(uint8_t *)sub_14163bcd0(v13, shadow_3, &local_68, 0) != 0) goto L_b42;
                        *(uint8_t *)a1 = 0;
                        goto L_b43;
                    }
                }
                if ((uint8_t)(v9 & 0x1f) >= 10) {
                    if (((uint8_t)(v9 >> 9) & 1) == 0) {
                        sub_141650390(&local_68);
                        v9 = local_68;
                    } else {
                        v14 = *(uint32_u *)v8;
                        *(uint32_u *)v8 = v14 - 1;
                        if (v14 != 1) {
                            v9 = local_68 & 0xfffffde0;
                            *(uint64_u *)local_60 = 0;
                        } else {
                            v15 = *(ptr_u *)&g_14251f348;
                            VCALL(v15, 12)(v15, v8) /* likely */;
                            v9 = local_68 & 0xfffffde0;
                            *(uint64_u *)local_60 = 0;
                        }
                    }
                }
            L_b40:
                *(uint64_u *)local_78 = 0;
                v16 = *(uint128_u *)local_78;
                local_68 = (v9 & 0xffffffe4) | 4;
                *(uint128_u *)&local_60[8] = v16;
            }
        L_b42:
            sub_14161d810(a1, shadow_1, shadow_2, &local_48, &local_68) /* likely */;
        L_b43:
            v17 = local_68;
            if ((uint8_t)(v17 & 0x1f) >= 10) {
                if (((uint8_t)(v17 >> 9) & 1) == 0) {
                    sub_141650390(&local_68);
                } else {
                    v18 = *(ptr_u *)local_60;
                    v19 = *(uint32_u *)v18;
                    *(uint32_u *)v18 = v19 - 1;
                    if (v19 == 1) {
                        v20 = *(ptr_u *)&g_14251f348;
                        VCALL(v20, 12)(v20, v18) /* likely */;
                    }
                    local_68 = local_68 & 0xfffffde0;
                    *(uint128_u *)local_60 = 0;
                    *(uint64_u *)&local_60[16] = 0;
                }
            }
            v21 = local_48;
            if ((uint8_t)(v21 & 0x1f) < 10) {
                return a1;
            }
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                v22 = (void *)local_40;
                v23 = *(uint32_u *)v22;
                *(uint32_u *)v22 = v23 - 1;
                if (v23 == 1) {
                    v24 = *(ptr_u *)&g_14251f348;
                    VCALL(v24, 12)(v24, v22) /* likely */;
                }
            }
            return a1;
        }
    }
    v25 = (struct s_14161d810_36 *)a2->f0x1f8_64;
    *(ptr_u *)local_78 = (void *)v25 + 64;
    v25->f0x58_32 = v25->f0x58_32 + 1;
    v26 = (struct s_14161d810_36 *)a2->f0x1f8_64;
    local_80 = (uint64_t)v26 + 64;
    v26->f0x58_32 = v26->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a4, shadow_3, local_78) == 0) {
        *(uint8_t *)a1 = 0;
    } else if (*(uint8_t *)sub_141625d40(v1, local_88, &local_80) == 0) {
        *(uint8_t *)a1 = 0;
    } else {
        v27 = (void *)sub_1413c47d0(local_78, shadow_3, &local_80);
        sub_141622670(shadow_2, v27);
        v28 = *(ptr_u *)shadow_3;
        v29 = v28->f0x18_32;
        v28->f0x18_32 = v29 - 1;
        if (v29 == 1) {
            sub_1413c5580(v28);
        }
        *(uint8_t *)a1 = 1;
    }
    v30 = (struct s_14161d810_38 *)local_80;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    v32 = *(ptr_u *)local_78;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    return a1;
}
