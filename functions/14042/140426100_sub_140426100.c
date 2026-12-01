/* sub_140426100 @ 0x140426100
 * 1565 bytes, 71 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419beea0, unwind sub_1419beec0, unwind sub_1419beee0
 * calls:
 *   0x1404261bb sub_140390380
 *   0x14042620b sub_140390380
 *   0x140426243 sub_140419830
 *   0x140426276 sub_140427d60
 *   0x140426286 sub_14038f5c0
 *   0x140426297 sub_1406d2b20
 *   0x1404262af sub_14038f5c0
 *   0x1404262c0 sub_1406d2b20
 *   0x1404262e1 sub_1402d7bd0
 *   0x1404262fe sub_140324c10
 *   0x14042632c sub_1402d7bd0
 *   0x140426346 sub_140324c10
 *   0x1404263c4 sub_1406f2d10
 *   0x14042640c sub_14038f5c0
 *   0x14042641d sub_1406d2b20
 *   0x140426437 sub_14038f5c0
 *   0x140426448 sub_1406d2b20
 *   0x14042646a sub_1402d7bd0
 *   0x14042648d sub_140324c10
 *   0x1404264b9 sub_1402d7bd0
 *   0x1404264dc sub_140324c10
 *   0x14042656c sub_140427d60
 *   0x1404265dd sub_140426100
 *   0x140426611 sub_140426100
 *   0x14042663e sub_140324820
 *   0x140426652 sub_1417096b8
 *   0x140426688 sub_1403933c0
 *   0x1404266b9 sub_140324820
 *   0x1404266e5 sub_1403933c0
 * structure: 32 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: void sub_140426100(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140426100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_0) == 212, "");

struct s_140426100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_32) == 300, "");

struct s_1406d2b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f2d10_3; /* likely: accessed elsewhere (types.h) */

struct s_140426100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_33) == 300, "");

struct s_140426100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_34) == 248, "");

struct s_140426100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_35) == 212, "");

struct s_140427d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140426100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_36) == 256, "");

struct s_140426100_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_37) == 68, "");

struct s_140426100_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_38) == 48, "");

struct s_140426100_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_39) == 56, "");

struct s_140426100_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_40) == 48, "");

struct s_140426100_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426100_41) == 56, "");

// 0x140426100 sub_140426100 (1565 bytes)
// likely: that there is no result (heuristic)
void sub_140426100(struct s_140426100_0 *a1, uint32_t a2, uint32_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v16, v20, v27, v36, v38, v43, v46, v48, v50;
    int32_t v2, v37;
    uint32_t v6, v12, v19, v28, v29, v30, v31, v32, v35, v40, v41, v42;
    struct s_140426100_32 *v11;
    struct s_1406d2b20_0 *v13;
    struct s_1406d2b20_0 *v14;
    struct s_1406d2b20_0 *v15;
    void *v17, *v22, *v23, *v44;
    struct s_1406f2d10_3 *v18;
    int64_t v21, v24, v39;
    struct s_140426100_33 *v25;
    struct s_140426100_34 *v26;
    struct s_1406d2b20_0 *v33;
    struct s_1406d2b20_0 *v34;
    struct s_140426100_36 *v45;
    struct s_140426100_37 *v47;
    struct s_140426100_38 *v49;
    struct s_140426100_40 *v51;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_90 = (uint64_t)&g_1423b0d20;
    v1 = *(uint64_u *)&g_1423b0d30;
    local_88 = v1;
    local_80 = *(uint64_u *)&g_1423b0d48;
    local_78 = 0;
    local_70 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_90;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    local_c8 = 0;
    v2 = ((uint64_t)(uint32_t)(a4 / 4 + a4) << 3) + 64;
    v3 = (v1 + 7) & 0xfffffffffffffff8;
    local_68 = v3;
    v4 = v3 + v2;
    v5 = *(uint64_u *)&g_1423b0d38;
    v6 = v2 + 8;
    if (v4 > v5) {
        sub_140390380(&g_1423b0d20, v6);
        v7 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        local_68 = v7;
        v4 = v7 + v2;
        v5 = *(uint64_u *)&g_1423b0d38;
    }
    *(uint64_u *)&g_1423b0d30 = v4;
    shadow_3 = 0;
    v8 = (v4 + 7) & 0xfffffffffffffff8;
    local_60 = v8;
    v9 = v8 + v2;
    if (v9 > v5) {
        sub_140390380(&g_1423b0d20, v6);
        v10 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        local_60 = v10;
        v9 = v10 + v2;
    }
    *(uint64_u *)&g_1423b0d30 = v9;
    v11 = (struct s_140426100_32 *)sub_140419830((uint32_t)a4, a5, a6, (uint8_t)a7, a8);
    local_58 = (uint64_t)v11;
    if (a9 != 0) {
        v11->f0x128_32 = a1->f0xd0_32;
    }
    v12 = (uint32_t)sub_140427d60(a1, a2, a3, 0, v11);
    local_94 = v12;
    local_98 = v12;
    v13 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
    local_b8 = (uint64_t)v13;
    if (v13 == NULL) {
        local_c0 = 0;
    } else {
        local_c0 = sub_1406d2b20(v13);
    }
    v14 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
    local_b8 = (uint64_t)v14;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_1406d2b20_0 *)sub_1406d2b20(v14);
    }
    *(uint32_u *)local_a8 = 1;
    v16 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_a8[4] = v16;
    if ((int32_t)v16 < 1) {
        v17 = NULL;
    } else {
        v17 = (void *)sub_140324c10(0, (uint32_t)(v16 << 3), 8) /* likely */;
        local_b0 = (uint64_t)v17;
    }
    v18 = (struct s_1406f2d10_3 *)local_c0;
    *(ptr_u *)v17 = v18;
    *(uint32_u *)local_a8 = 2;
    if ((int32_t)v16 > 1) {
        v19 = v16;
    } else {
        v20 = sub_1402d7bd0(2, (uint32_t)v16, 8);
        *(uint32_u *)&local_a8[4] = v20;
        v17 = (void *)sub_140324c10(v17, (uint32_t)(v20 << 3), 8) /* likely */;
        local_b0 = (uint64_t)v17;
        v18 = (struct s_1406f2d10_3 *)local_c0;
        v19 = v20;
    }
    *(ptr_u *)(v17 + 8) = v15;
    local_a0 = a4;
    if (a4 < 1) {
        v21 = 2;
    } else {
        local_b8 = 0;
        v22 = (void *)local_68;
        v23 = (void *)local_60;
        v21 = 2;
        v24 = local_a0;
        do {
            v25 = *(ptr_u *)(a5 + (local_b8 << 3));
            v26 = (struct s_140426100_34 *)local_58;
            if ((void *)v25 != v26) {
                v27 = v26->f0xf0_64;
                v28 = (uint32_t)sub_1406f2d10(v25, (v27 == 0 ? (uint64_t)v26 + 48 : 0) | v27, (void *)v26 + 12, v18, v15, 0);
                if (v28 == 0) {
                    if (a9 != 0) {
                        v25->f0x128_32 = *(uint32_u *)(shadow_0 + 208) - 1;
                    }
                    local_98 = (uint32_t)sub_140427d60(shadow_0, local_98, 2, 0, v25);
                } else {
                    if (v28 == 1) {
                        *(uint64_u *)v22 = *(uint64_u *)(a5 + (local_b8 << 3));
                        v29 = local_c8 + 1;
                        local_c8 = v29;
                        v24 = local_a0;
                        v22 = v22 + 8;
                        v30 = v29;
                        v31 = shadow_3;
                        goto continue_b46;
                    }
                    if (v28 == 2) {
                        *(uint64_u *)v23 = *(uint64_u *)(a5 + (local_b8 << 3));
                        v32 = shadow_3 + 1;
                        shadow_3 = v32;
                        v24 = local_a0;
                        v23 = v23 + 8;
                        v31 = v32;
                        goto L_b45;
                    }
                    if (v28 == 3) {
                        *(uint64_u *)v22 = local_c0;
                        local_c8 = local_c8 + 1;
                        *(ptr_u *)v23 = v15;
                        shadow_3 = shadow_3 + 1;
                        v33 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
                        local_50 = (uint64_t)v33;
                        if (v33 == NULL) {
                            local_c0 = 0;
                        } else {
                            local_c0 = sub_1406d2b20(v33);
                        }
                        v34 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
                        local_48 = (uint64_t)v34;
                        if (v34 == NULL) {
                            v15 = NULL;
                        } else {
                            v15 = (struct s_1406d2b20_0 *)sub_1406d2b20(v34);
                        }
                        v35 = v21 + 1;
                        *(uint32_u *)local_a8 = v35;
                        if ((int32_t)v35 > (int32_t)v19) {
                            v36 = sub_1402d7bd0(v35, v19, 8);
                            v19 = v36;
                            *(uint32_u *)&local_a8[4] = v36;
                            if (v17 != NULL || (int32_t)v36 >= 1) {
                                v17 = (void *)sub_140324c10(v17, (uint32_t)(v36 << 3), 8) /* likely */;
                                local_b0 = (uint64_t)v17;
                            }
                        }
                        *(uint64_u *)(v17 + ((int64_t)(int32_t)v21 << 3)) = local_c0;
                        v37 = (uint32_t)v21 + 2;
                        *(uint32_u *)local_a8 = v37;
                        if (v37 > (int32_t)v19) {
                            v38 = sub_1402d7bd0((uint32_t)v37, v19, 8);
                            v19 = v38;
                            *(uint32_u *)&local_a8[4] = v38;
                            if (v17 != NULL || (int32_t)v38 >= 1) {
                                v17 = (void *)sub_140324c10(v17, (uint32_t)(v38 << 3), 8) /* likely */;
                                local_b0 = (uint64_t)v17;
                            }
                        }
                        *(ptr_u *)(v17 + ((int64_t)(int32_t)v35 << 3)) = v15;
                        v22 = v22 + 8;
                        v23 = v23 + 8;
                        v21 = (uint32_t)v37;
                    }
                }
                v24 = local_a0;
            }
            v31 = shadow_3;
        L_b45:
            v30 = local_c8;
        continue_b46:
            v39 = local_b8 + 1;
            local_b8 = v39;
            v18 = (struct s_1406f2d10_3 *)local_c0;
        } while (v39 < v24);
        v40 = a9;
        v41 = a8;
        v42 = a7;
        v43 = shadow_0;
        if ((int32_t)v30 >= 1) {
            sub_140426100(v43, local_94, 1, v30, local_68, a6, v42, v41, v40) /* likely */;
        }
        if ((int32_t)v31 >= 1) {
            sub_140426100(v43, local_94, 0, v31, local_60, a6, v42, v41, v40) /* likely */;
        }
    }
    if ((int32_t)v21 >= 1) {
        v44 = v17;
        do {
            v45 = *(ptr_u *)v44;
            if (v45 == NULL) goto continue_b57;
            v45->f0xf8_64 = 0;
            v46 = v45->f0xf0_64;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                v45->f0xf0_64 = 0;
            }
            sub_14038f780();
        continue_b57:
            v44 = v44 + 8;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    v47 = (struct s_140426100_37 *)local_90;
    if (v47 != NULL && local_78 == 0) {
        local_78 = 1;
        v47->f0x40_32 = v47->f0x40_32 - 1;
        v48 = local_80;
        v49 = (struct s_140426100_38 *)local_90;
        if (v48 != v49->f0x28_64) {
            sub_1403933c0(v49, v48);
            v49 = (struct s_140426100_38 *)local_90;
        }
        v49->f0x10_64 = local_88;
        *(uint64_u *)(local_90 + 48) = local_70;
        local_88 = 0;
        v47 = (struct s_140426100_37 *)local_90;
    }
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
        v47 = (struct s_140426100_37 *)local_90;
    }
    if (v47 != NULL && local_78 == 0) {
        local_78 = 1;
        v47->f0x40_32 = v47->f0x40_32 - 1;
        v50 = local_80;
        v51 = (struct s_140426100_40 *)local_90;
        if (v50 != v51->f0x28_64) {
            sub_1403933c0(v51, v50);
            v51 = (struct s_140426100_40 *)local_90;
        }
        v51->f0x10_64 = local_88;
        *(uint64_u *)(local_90 + 48) = local_70;
    }
    return;
}
