/* sub_14167ea60 @ 0x14167ea60
 * 566 bytes, 41 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167ea86 sub_14163e740
 *   0x14167eab7 sub_1416202b0
 *   0x14167eabe sub_141620270
 *   0x14167eac3 sub_141640f40
 *   0x14167eaf4 sub_1416202b0
 *   0x14167eafb sub_141620270
 *   0x14167eb2b sub_1416202b0
 *   0x14167eb32 sub_141620270
 *   0x14167eb62 sub_1416202b0
 *   0x14167eb69 sub_141620270
 *   0x14167eb89 sub_141650600
 *   0x14167eb90 sub_141650390
 *   0x14167ebad sub_141650600
 *   0x14167ebb4 sub_141650390
 *   0x14167ec05 (indirect)
 *   0x14167ec4d sub_141650600
 *   0x14167ec54 sub_141650390
 *   0x14167ec71 sub_141650600
 *   0x14167ec78 sub_141650390
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425363a0 g_1425363a0 read 8
 *   0x1425363a8 g_1425363a8 read 4
 * interface:
 *   signature: void sub_14167ea60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167ea60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ea60_2) == 24, "");

struct s_14167ea60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ea60_1) == 177, "");

struct s_14167ea60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ea60_32) == 16, "");

struct s_14167ea60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ea60_33) == 16, "");

struct s_14167ea60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ea60_34) == 177, "");

// 0x14167ea60 sub_14167ea60 (566 bytes)
// likely: that there is no result (heuristic)
void sub_14167ea60(uint64_t a1, struct s_14167ea60_1 *a2, struct s_14167ea60_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v13, v14, v15;
    struct s_14167ea60_32 *v2;
    uint32_t v3, v5, v6, v8, v10, v11, v12, v19, v21, v22;
    struct s_14167ea60_33 *v4;
    uint128_t v7, v9, v20;
    uint8_t v16, v17;
    void *v18;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = (struct s_14167ea60_32 *)sub_14163e740();
    *(uint32_u *)local_b8 = v2->f0x0_32;
    *(uint64_u *)&local_b8[8] = v2->f0x8_64;
    local_a8 = *(uint128_u *)((void *)v2 + 16);
    v3 = v2->f0x0_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
    }
    v4 = (struct s_14167ea60_33 *)sub_141640f40();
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
    v8 = *(uint32_u *)local_b8;
    v9 = local_a8;
    local_20 = *(uint64_u *)&local_b8[8];
    local_28 = v8;
    local_18 = v9;
    if ((uint8_t)(v8 & 0x1f) < 10) {
        v10 = v8;
    } else {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270(local_b8);
        } else {
            sub_1416202b0(local_b8);
        }
        v10 = *(uint32_u *)local_b8;
    }
    v11 = local_98;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
        v10 = *(uint32_u *)local_b8;
    }
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(local_b8);
        } else {
            sub_141650600(local_b8);
        }
    }
    v12 = a5;
    v13 = a6;
    local_78 = (uint64_t)a2;
    local_70 = a4;
    v14 = v12 != 0 ? v13 : (uint64_t)&local_48;
    local_68 = 0;
    local_60 = v14;
    if (v12 < 2) {
        v15 = (uint64_t)&local_28;
    } else {
        v15 = v13 + 32;
    }
    v16 = a2->f0xb0_8;
    local_58 = v15;
    if (v16 == 0) {
        ((fn_t)*(uint64_u *)&g_1425363a0)(*(int32_u *)&g_1425363a8 + v1, &local_68, v14, v15) /* likely */;
        v17 = local_68;
        v18 = (void *)local_70;
        if (*(uint8_t *)(local_78 + 176) == 0) {
            v19 = *(uint32_u *)v18;
            *(uint8_t *)local_b8 = v17;
            v20 = *(uint128_u *)local_b8;
            *(uint32_u *)v18 = (v19 & 0xffffffe1) | 1;
            *(uint128_u *)(v18 + 16) = v20;
        }
    }
    v21 = local_28;
    if ((uint8_t)(v21 & 0x1f) >= 10) {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v22 = local_48;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    return;
}
