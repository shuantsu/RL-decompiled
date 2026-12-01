/* sub_14167c1a0 @ 0x14167c1a0
 * 659 bytes, 53 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167c1cb sub_14163e740
 *   0x14167c1fc sub_1416202b0
 *   0x14167c203 sub_141620270
 *   0x14167c208 sub_141640f40
 *   0x14167c239 sub_1416202b0
 *   0x14167c240 sub_141620270
 *   0x14167c270 sub_1416202b0
 *   0x14167c277 sub_141620270
 *   0x14167c2a7 sub_1416202b0
 *   0x14167c2ae sub_141620270
 *   0x14167c2ce sub_141650600
 *   0x14167c2d5 sub_141650390
 *   0x14167c2f2 sub_141650600
 *   0x14167c2f9 sub_141650390
 *   0x14167c34a (indirect)
 *   0x14167c37a sub_141622a80
 *   0x14167c39b sub_141543270
 *   0x14167c3c9 sub_141543270
 *   0x14167c3e6 sub_141650600
 *   0x14167c3ed sub_141650390
 *   0x14167c40a sub_141650600
 *   0x14167c411 sub_141650390
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536530 g_142536530 read 8
 *   0x142536538 g_142536538 read 4
 * interface:
 *   signature: void sub_14167c1a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167c1a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c1a0_2) == 24, "");

struct s_14167c1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c1a0_1) == 177, "");

struct s_14167c1a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c1a0_32) == 16, "");

struct s_14167c1a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c1a0_33) == 16, "");

struct s_14167c1a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c1a0_34) == 36, "");

// 0x14167c1a0 sub_14167c1a0 (659 bytes)
// likely: that there is no result (heuristic)
void sub_14167c1a0(uint64_t a1, struct s_14167c1a0_1 *a2, struct s_14167c1a0_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v13, v14, v15;
    struct s_14167c1a0_32 *v2;
    uint32_t v3, v5, v6, v8, v10, v11, v12, v18, v19, v20, v21;
    struct s_14167c1a0_33 *v4;
    uint128_t v7, v9;
    struct s_14167c1a0_34 *v16;
    bool v17;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = (struct s_14167c1a0_32 *)sub_14163e740();
    local_b8 = v2->f0x0_32;
    local_b0 = v2->f0x8_64;
    local_a8 = *(uint128_u *)((void *)v2 + 16);
    v3 = v2->f0x0_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
    }
    v4 = (struct s_14167c1a0_33 *)sub_141640f40();
    local_98 = v4->f0x0_32;
    local_90 = v4->f0x8_64;
    local_88 = *(uint128_u *)((void *)v4 + 16);
    v5 = v4->f0x0_32;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(v4);
        } else {
            sub_1416202b0(v4);
        }
    }
    v6 = local_98;
    v7 = local_88;
    local_40 = local_90;
    local_48 = v6;
    local_38 = v7;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141620270(&local_98);
        } else {
            sub_1416202b0(&local_98);
        }
    }
    v8 = local_b8;
    v9 = local_a8;
    local_20 = local_b0;
    local_28 = v8;
    local_18 = v9;
    if ((uint8_t)(v8 & 0x1f) < 10) {
        v10 = v8;
    } else {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270(&local_b8);
        } else {
            sub_1416202b0(&local_b8);
        }
        v10 = local_b8;
    }
    v11 = local_98;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
        v10 = local_b8;
    }
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
    }
    v12 = a5;
    v13 = a6;
    local_78 = (uint64_t)a2;
    local_70 = (uint64_t)a4;
    v14 = v12 != 0 ? v13 : (uint64_t)&local_48;
    local_68 = 0;
    local_60 = v14;
    if (v12 < 2) {
        v15 = (uint64_t)&local_28;
    } else {
        v15 = v13 + 32;
    }
    local_58 = v15;
    if (a2->f0xb0_8 != 0) {
        v16 = NULL;
    } else {
        ((fn_t)*(uint64_u *)&g_142536530)(*(int32_u *)&g_142536538 + v1, &local_68, v14, v15) /* likely */;
        a2 = (struct s_14167c1a0_1 *)local_78;
        v16 = (struct s_14167c1a0_34 *)local_68;
        a4 = (void *)local_70;
    }
    if (a2->f0xb0_8 == 0) {
        v17 = v16 == NULL;
        if (!v17) {
            v16->f0x20_32 = v16->f0x20_32 + 1;
            v16->f0x20_32 = v16->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(a4, v16);
        if (!v17 && ((uint8_t)(uint64_t)v16 & 1) == 0) {
            v18 = v16->f0x20_32;
            if ((v18 & 0x3fffff) != 0) {
                v16->f0x20_32 = v18 - 1;
                sub_141543270(v16);
            }
        }
        v16 = (struct s_14167c1a0_34 *)local_68;
    }
    if (v16 != NULL) {
        if (((uint8_t)(uint64_t)v16 & 1) == 0) {
            v19 = v16->f0x20_32;
            if ((v19 & 0x3fffff) != 0) {
                v16->f0x20_32 = v19 - 1;
                sub_141543270(v16);
            }
        } else {
            local_68 = (uint64_t)v16 - 1;
        }
    }
    v20 = local_28;
    if ((uint8_t)(v20 & 0x1f) >= 10) {
        if (((uint8_t)(v20 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v21 = local_48;
    if ((uint8_t)(v21 & 0x1f) >= 10) {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    return;
}
