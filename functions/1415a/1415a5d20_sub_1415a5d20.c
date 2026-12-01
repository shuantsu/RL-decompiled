/* sub_1415a5d20 @ 0x1415a5d20
 * 660 bytes, 45 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a5d4d sub_141640f40
 *   0x1415a5d7e sub_1416202b0
 *   0x1415a5d85 sub_141620270
 *   0x1415a5dca sub_1416202b0
 *   0x1415a5dd1 sub_141620270
 *   0x1415a5dee sub_1413c5580
 *   0x1415a5e0b sub_141650600
 *   0x1415a5e12 sub_141650390
 *   0x1415a5e6f sub_1413c5580
 *   0x1415a5e8d sub_141625d40
 *   0x1415a5ebd sub_1416253e0
 *   0x1415a5ee6 sub_141625540
 *   0x1415a5f08 sub_1416253e0
 *   0x1415a5f5b (indirect)
 *   0x1415a5f73 sub_1413c5580
 *   0x1415a5f90 sub_141650600
 *   0x1415a5f97 sub_141650390
 *   0x1415a5fa6 sub_1413c5580
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142532ae0 g_142532ae0 read 8
 *   0x142532ae8 g_142532ae8 read 4
 * interface:
 *   signature: void sub_1415a5d20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a5d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415a5d20_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_1) == 177, "");

struct s_1415a5d20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_2) == 24, "");

struct s_1415a5d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415a5d20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_32) == 512, "");

struct s_1415a5d20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_33) == 16, "");

struct s_1415a5d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_34) == 92, "");

struct s_1415a5d20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_35) == 28, "");

struct s_1415a5d20_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_36) == 24, "");

struct s_1415a5d20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415a5d20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_37) == 16, "");

struct s_1415a5d20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_38) == 132, "");

struct s_1415a5d20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_39) == 28, "");

struct s_1415a5d20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_40) == 28, "");

struct s_1415a5d20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5d20_41) == 28, "");

// 0x1415a5d20 sub_1415a5d20 (660 bytes)
// likely: that there is no result (heuristic)
void sub_1415a5d20(uint64_t a1, struct s_1415a5d20_1 *a2, struct s_1415a5d20_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1415a5d20_32 *v1;
    uint64_t v2, v17, v22;
    struct s_1415a5d20_33 *v3;
    uint32_t v4, v7, v9, v10, v13, v16, v24, v25, v27;
    struct s_1415a5d20_34 *v5;
    void *v6;
    uint128_t v8;
    struct s_1415a5d20_35 *v11;
    struct s_1415a5d20_36 *v12;
    struct s_1415a5d20_38 *v14;
    struct s_1415a5d20_39 *v15;
    uint8_t v18, v19, v20, v21;
    struct s_1415a5d20_40 *v23;
    struct s_1415a5d20_41 *v26;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint32_t local_90;
    uint8_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint8_t local_30;
    uint32_t local_28;
    uint8_t local_20;

    v1 = (struct s_1415a5d20_32 *)a2->f0x10_64;
    v2 = a3->f0x10_64;
    v3 = (struct s_1415a5d20_33 *)sub_141640f40();
    local_80 = v3->f0x0_32;
    local_78 = v3->f0x8_64;
    local_70 = *(uint128_u *)((void *)v3 + 16);
    v4 = v3->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v3);
        } else {
            sub_1416202b0(v3);
        }
    }
    v5 = (struct s_1415a5d20_34 *)v1->f0x1f8_64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    v6 = (void *)v5 + 64;
    local_58 = (uint64_t)v6;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    v7 = local_80;
    v8 = local_70;
    local_48 = local_78;
    local_50 = v7;
    local_40 = v8;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141620270(&local_80);
        } else {
            sub_1416202b0(&local_80);
        }
    }
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    v9 = v5->f0x58_32;
    v5->f0x58_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v6);
    }
    v10 = local_80;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_80);
        } else {
            sub_141650600(&local_80);
        }
    }
    v11 = (struct s_1415a5d20_35 *)local_58;
    v12 = (struct s_1415a5d20_36 *)a6;
    local_b0 = a4;
    v13 = a5;
    local_b8 = (uint64_t)a2;
    local_a8 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    if (v13 != 0) {
        if ((v12->f0x0_32 & 0x1f) - 12 > 3 || v12->f0x10_64 != 0) {
            sub_141625d40(v12, &a5, &local_a8);
        } else {
            v14 = *(ptr_u *)(local_a8 + 8);
            v14->f0x80_32 = v14->f0x80_32 + 1;
            v15 = (struct s_1415a5d20_39 *)local_a8;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            local_a8 = (uint64_t)v14 + 104;
        }
    }
    if (v13 > 1) {
        v17 = (uint64_t)v12 + 32;
    } else {
        v17 = (uint64_t)&local_50;
    }
    v18 = a2->f0xb0_8;
    local_a0 = v17;
    local_98 = local_30;
    if (v18 == 0 && v13 >= 3) {
        local_98 = (uint8_t)sub_1416253e0((void *)v12 + 64);
    }
    v19 = a2->f0xb0_8;
    local_90 = local_28;
    if (v19 == 0 && v13 >= 4) {
        sub_141625540((void *)v12 + 96, &a5, &local_90);
    }
    v20 = a2->f0xb0_8;
    v21 = local_20;
    local_88 = v21;
    if (v20 != 0 || v13 < 5) {
        v22 = v21;
    } else {
        v22 = sub_1416253e0((void *)v12 + 128);
        local_88 = v22;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142532ae0)(*(int32_u *)&g_142532ae8 + v2, local_b0, &local_a8, local_a0, local_98, local_90, (uint8_t)v22) /* likely */;
    }
    v23 = (struct s_1415a5d20_40 *)local_a8;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    v25 = local_50;
    if ((uint8_t)(v25 & 0x1f) >= 10) {
        if (((uint8_t)(v25 >> 9) & 1) == 0) {
            sub_141650390(&local_50);
        } else {
            sub_141650600(&local_50);
        }
    }
    v26 = (struct s_1415a5d20_41 *)local_58;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_1413c5580(v26);
    }
    return;
}
