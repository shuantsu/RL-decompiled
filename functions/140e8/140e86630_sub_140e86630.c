/* sub_140e86630 @ 0x140e86630
 * 1741 bytes, 79 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8667e (indirect)
 *   0x140e866a7 sub_1404a7e50
 *   0x140e866d2 sub_1402d7bd0
 *   0x140e866f4 sub_140324c10
 *   0x140e86715 sub_1404bdfe0
 *   0x140e86742 sub_140324c10
 *   0x140e86765 memcpy (import)
 *   0x140e86775 sub_1403c4d50
 *   0x140e86785 sub_140efecd0
 *   0x140e867af sub_140324c10
 *   0x140e867d2 memcpy (import)
 *   0x140e867e4 sub_1404c0560
 *   0x140e867f9 sub_140324820
 *   0x140e86812 sub_140324820
 *   0x140e8682b sub_140324820
 *   0x140e86862 sub_140324c10
 *   0x140e86885 memcpy (import)
 *   0x140e86897 sub_1404c06e0
 *   0x140e868ac sub_140324820
 *   0x140e868d3 sub_1403a9c70
 *   0x140e868e8 (indirect)
 *   0x140e8690c sub_140324c10
 *   0x140e8692f memcpy (import)
 *   0x140e86946 sub_1404c06e0
 *   0x140e8695b sub_140324820
 *   0x140e8696b sub_140e0e020
 *   0x140e86983 sub_1403002e0
 *   0x140e86a00 sub_14030ca10
 *   0x140e86a18 (indirect)
 *   0x140e86a82 sub_1404c0bd0
 *   0x140e86a95 sub_14030bc60
 *   0x140e86ab9 (indirect)
 *   0x140e86acd sub_14030bc60
 *   0x140e86ae0 sub_1404b1260
 *   0x140e86aee sub_1404bec80
 *   0x140e86afa (indirect)
 *   0x140e86b2e sub_140324c10
 *   0x140e86b5f memcpy (import)
 *   0x140e86b7b sub_1403a9c70
 *   0x140e86b8e (indirect)
 *   0x140e86bca sub_140324c10
 *   0x140e86bfb memcpy (import)
 *   0x140e86c1e (indirect)
 *   0x140e86c34 sub_140324820
 *   0x140e86c49 sub_140324820
 *   0x140e86c7a sub_1403933c0
 *   0x140e86c9f sub_140414bb0
 *   0x140e86cad sub_1417096b8
 *   0x140e86cb7 sub_140414bb0
 *   0x140e86cc5 sub_1417096b8
 *   0x140e86cd8 sub_140324820
 * structure: 41 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e89a70 u"EventName"
 *   0x141e89a88 u"WorldTime"
 *   0x141e89aa0 u"GameTime"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62ab8 g_141b62ab8 addr|stored
 *   0x141ef0cc0 g_141ef0cc0 stored
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142516a50 g_142516a50 read 8
 *   0x142516ef8 g_142516ef8 read 8
 *   0x142516f50 g_142516f50 read 8
 * interface:
 *   signature: void sub_140e86630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e86630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e86630_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_1) == 48, "");

struct s_140e86630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140e86630_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_0) == 312, "");

struct s_140e86630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e86630_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140e86630_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_32) == 144, "");

struct s_140e86630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_33) == 492, "");

struct s_1404c0590_1; /* likely: accessed elsewhere (types.h) */

struct s_140e86630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_34) == 1364, "");

struct s_140e86630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e86630_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e86630_35 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_35) == 156, "");

struct s_140e86630_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_36) == 492, "");

struct s_140e86630_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_37) == 68, "");

struct s_140e86630_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_38) == 48, "");

struct s_140e86630_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86630_39) == 56, "");

// 0x140e86630 sub_140e86630 (1741 bytes)
// likely: that there is no result (heuristic)
void sub_140e86630(struct s_140e86630_0 *a1, struct s_140e86630_1 *a2)
{
    void *v1, *v2, *v7, *v26, *v29;
    struct s_140e86630_32 *v3;
    int32_t v4, v5, v6, v10, v13, v19, v23, v30, v31, v35, v36;
    uint64_t v8, v9, v12, v14, v15, v16, v18, v20, v21, v22, v24, v27, v28, v33, v34, v38, v39, v40, v42,
        v44;
    struct s_1404c0590_1 *v11;
    uint128_t v17;
    struct s_140e86630_35 *v25;
    uint32_t v32, v37;
    struct s_140e86630_37 *v41;
    struct s_140e86630_38 *v43;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_98;
    uint64_t local_60;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_140e86630_32 *)a2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x80000) == 0) {
        return;
    }
    sub_1404a7e50(local_c8, 0);
    shadow_3 = (uint64_t)&g_141ef0cc0;
    v4 = *(uint32_u *)local_b8;
    v5 = v4 + 1;
    *(uint32_u *)local_b8 = v5;
    v6 = *(uint32_u *)&local_b8[4];
    if (v5 <= v6) {
        v7 = (void *)local_c0;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        *(uint32_u *)&local_b8[4] = v8;
        v7 = (void *)local_c0;
        if (v7 != NULL || (int32_t)v8 >= 1) {
            v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
            local_c0 = (uint64_t)v7;
        }
    }
    *(ptr_u *)(v7 + ((int64_t)v4 << 3)) = &shadow_3;
    sub_1404bdfe0(local_c8);
    if (v3->f0x38_32 != -1) {
        sub_1403c4d50((void *)v3 + 72, &local_168);
    } else {
        local_168 = 0;
        *(uint32_u *)local_160 = 16;
        *(uint32_u *)&local_160[4] = 16;
        v9 = sub_140324c10(0, 32, 8) /* likely */;
        local_168 = v9;
        v10 = *(uint32_u *)local_160;
        if (v10 != 0) {
            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
        }
    }
    v11 = (struct s_1404c0590_1 *)sub_140efecd0(&local_158, &local_168);
    local_128 = 0;
    *(uint32_u *)local_120 = 10;
    *(uint32_u *)&local_120[4] = 10;
    v12 = sub_140324c10(0, 20, 8) /* likely */;
    local_128 = v12;
    v13 = *(uint32_u *)local_120;
    if (v13 != 0) {
        memcpy(v12, u"EventName", (int64_t)v13 << 1) /* likely */;
    }
    sub_1404c0560(local_c8, &local_128, v11);
    *(uint64_u *)local_120 = 0;
    v14 = local_128;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_128 = 0;
    }
    local_150 = 0;
    v15 = local_158;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_158 = 0;
    }
    *(uint64_u *)local_160 = 0;
    v16 = local_168;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    v17 = *(uint32_u *)(a1->f0x130_64 + 1360);
    local_168 = 0;
    *(uint32_u *)local_160 = 10;
    *(uint32_u *)&local_160[4] = 10;
    v18 = sub_140324c10(0, 20, 8) /* likely */;
    local_168 = v18;
    v19 = *(uint32_u *)local_160;
    if (v19 != 0) {
        memcpy(v18, u"WorldTime", (int64_t)v19 << 1) /* likely */;
    }
    sub_1404c06e0(local_c8, &local_168, v17);
    *(uint64_u *)local_160 = 0;
    v20 = local_168;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    shadow_1 = 0;
    v21 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v21)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516f50, 0), &shadow_1, 0) /* likely */;
    local_168 = 0;
    *(uint32_u *)local_160 = 9;
    *(uint32_u *)&local_160[4] = 9;
    v22 = sub_140324c10(0, 18, 8) /* likely */;
    local_168 = v22;
    v23 = *(uint32_u *)local_160;
    if (v23 != 0) {
        memcpy(v22, u"GameTime", (int64_t)v23 << 1) /* likely */;
    }
    sub_1404c06e0(local_c8, &local_168, shadow_1);
    *(uint64_u *)local_160 = 0;
    v24 = local_168;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    sub_140e0e020(&local_118, a2, v3);
    sub_1403002e0(local_e0, 128, 0, 1024);
    local_e8 = (uint64_t)&g_141b62ab8;
    *(uint32_u *)local_148 = 0;
    v25 = (struct s_140e86630_35 *)v3->f0x88_64;
    while (v25 != NULL) {
        if ((*(uint32_u *)(v25->f0x50_64 + 488) & 0x8000) != 0) {
            local_158 = (uint64_t)v3;
            goto L_b34;
        }
        v25 = (struct s_140e86630_35 *)v25->f0x60_64;
    }
    local_158 = 0;
    v3 = NULL;
L_b34:
    local_140 = (uint64_t)&local_e8;
    if (v25 != NULL) {
        v26 = (void *)&g_141b62ab8;
        for (;;) {
            v27 = *(uint64_u *)v26;
            if (v27 != (uint64_t)sub_140372e10) {
                v28 = ((fn_t)v27)(&local_e8, v3, v25) /* likely */;
            } else {
                v28 = sub_14030ca10(local_e0, v25->f0x78_64);
            }
            if ((uint32_t)v28 != 0) {
                if (v25 == NULL) break;
                for (;;) {
                    sub_1404c0bd0(local_c8, v25, (int32_t)v25->f0x98_32 + local_118);
                    local_150 = v25->f0x60_64;
                    sub_14030bc60(&local_158);
                    for (;;) {
                        v25 = (struct s_140e86630_35 *)local_150;
                        if (v25 == NULL) goto break_b56;
                        v29 = (void *)local_140;
                        if (v29 == NULL) break;
                        if ((uint32_t)VCALL(v29, 0)(v29, local_158, v25) /* likely */ != 0) break;
                        local_150 = v25->f0x60_64;
                        sub_14030bc60(&local_158);
                    }
                }
            }
            v25 = (struct s_140e86630_35 *)v25->f0x60_64;
            if (v3 != NULL) {
                while (v25 != NULL) {
                    if ((*(uint32_u *)(v25->f0x50_64 + 488) & 0x8000) != 0) goto L_b48;
                    v25 = (struct s_140e86630_35 *)v25->f0x60_64;
                }
                v3 = NULL;
            }
            local_158 = (uint64_t)v3;
        L_b48:
            if (v25 == NULL) break;
            v26 = (void *)local_e8;
        }
    }
break_b56:
    sub_1404b1260(local_c8);
    sub_1404bec80(local_c8, &local_138);
    if (VCALL(a1, 186)(a1) /* likely */ == 0) {
        local_150 = 0;
        local_158 = (uint64_t)a1;
        v30 = *(uint32_u *)local_130;
        *(uint32_u *)&local_148[4] = v30;
        *(uint32_u *)local_148 = v30;
        if (v30 < 1) {
            v31 = v30;
            v32 = v30;
            v33 = 0;
        } else {
            v33 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
            local_150 = v33;
            v31 = *(uint32_u *)local_148;
            v32 = *(uint32_u *)local_130;
        }
        if (v31 != 0) {
            memcpy(v33, v32 != 0 ? local_138 : (uint64_t)&g_141a682c0, (int64_t)v31 << 1) /* likely */;
        }
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142516ef8, (void *)a1 + 648, &local_158, 0) /* likely */;
        *(uint64_u *)local_148 = 0;
        v34 = local_150;
    } else {
        local_168 = 0;
        v35 = *(uint32_u *)local_130;
        *(uint32_u *)&local_160[4] = v35;
        *(uint32_u *)local_160 = v35;
        if (v35 < 1) {
            v36 = v35;
            v37 = v35;
            v38 = 0;
        } else {
            v38 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
            local_168 = v38;
            v36 = *(uint32_u *)local_160;
            v37 = *(uint32_u *)local_130;
        }
        if (v36 != 0) {
            memcpy(v38, v37 != 0 ? local_138 : (uint64_t)&g_141a682c0, (int64_t)v36 << 1) /* likely */;
        }
        v39 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v39)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516a50, 0), &local_168, 0) /* likely */;
        *(uint64_u *)local_160 = 0;
        v34 = local_168;
    }
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
    }
    *(uint64_u *)local_130 = 0;
    v40 = local_138;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
        local_138 = 0;
    }
    v41 = (struct s_140e86630_37 *)local_110;
    if (v41 != NULL) {
        if (local_f8 == 0) {
            local_f8 = 1;
            v41->f0x40_32 = v41->f0x40_32 - 1;
            v42 = local_100;
            v43 = (struct s_140e86630_38 *)local_110;
            if (v42 != v43->f0x28_64) {
                sub_1403933c0(v43, v42);
                v43 = (struct s_140e86630_38 *)local_110;
            }
            v43->f0x10_64 = local_108;
            *(uint64_u *)(local_110 + 48) = local_f0;
            local_108 = 0;
        }
    }
    sub_140324820(local_60) /* likely */;
    sub_14038f780();
    sub_140324820(local_98) /* likely */;
    sub_14038f780();
    *(uint64_u *)local_b8 = 0;
    v44 = local_c0;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    return;
}
