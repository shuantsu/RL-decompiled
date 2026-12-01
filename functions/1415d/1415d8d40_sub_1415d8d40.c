/* sub_1415d8d40 @ 0x1415d8d40
 * 509 bytes, 30 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d8d96 sub_1413c4ca0
 *   0x1415d8de8 sub_1416202b0
 *   0x1415d8def sub_141620270
 *   0x1415d8e01 sub_1413c5580
 *   0x1415d8e0f sub_1413c5580
 *   0x1415d8e2c sub_141650600
 *   0x1415d8e33 sub_141650390
 *   0x1415d8e5a sub_1415d95b0
 *   0x1415d8e89 sub_1416253e0
 *   0x1415d8ec0 (indirect)
 *   0x1415d8ed0 sub_1413c5580
 *   0x1415d8ed9 sub_14154ed40
 *   0x1415d8ef6 sub_141650600
 *   0x1415d8efd sub_141650390
 *   0x1415d8f0c sub_1413c5580
 *   0x1415d8f1b sub_1413c5580
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d27c "null"
 * globals:
 *   0x142534410 g_142534410 read 8
 *   0x142534418 g_142534418 read 4
 * interface:
 *   signature: void sub_1415d8d40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d8d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d8d40_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_1) == 177, "");

struct s_1415d8d40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_2) == 24, "");

struct s_1415d8d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415d8d40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_32) == 512, "");

struct s_1415d8d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_33) == 92, "");

struct s_1415d8d40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_34) == 28, "");

struct s_1415d8d40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_35) == 28, "");

struct s_1415d8d40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_36) == 28, "");

struct s_1415d8d40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d8d40_37) == 28, "");

// 0x1415d8d40 sub_1415d8d40 (509 bytes)
// likely: that there is no result (heuristic)
void sub_1415d8d40(uint64_t a1, struct s_1415d8d40_1 *a2, struct s_1415d8d40_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1415d8d40_32 *v1;
    uint64_t v2, v14;
    struct s_1415d8d40_33 *v3, *v5;
    struct s_1415d8d40_34 *v4;
    void *v6, *v12;
    uint32_t v7, v9, v10, v11, v13, v20, v21, v23, v25;
    uint128_t v8;
    uint8_t v15, v16, v17, v18;
    struct s_1415d8d40_35 *v19;
    struct s_1415d8d40_36 *v22;
    struct s_1415d8d40_37 *v24;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_1415d8d40_32 *)a2->f0x10_64;
    v2 = a3->f0x10_64;
    local_a8 = 1;
    local_a0 = 0;
    v3 = (struct s_1415d8d40_33 *)v1->f0x1f8_64;
    *(uint8_t *)local_98 = 0;
    v4 = (struct s_1415d8d40_34 *)sub_1413c4ca0(v3, "null", 4, 0);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_1415d8d40_33 *)v1->f0x1f8_64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    v6 = (void *)v5 + 64;
    local_88 = (uint64_t)v6;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    local_80 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v7 = local_a8;
    v8 = *(uint128_u *)local_98;
    local_70 = local_a0;
    local_78 = v7;
    local_68 = v8;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141620270(&local_a8);
        } else {
            sub_1416202b0(&local_a8);
        }
    }
    local_58 = 0;
    v9 = v5->f0x58_32;
    v5->f0x58_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v6);
    }
    v10 = v4->f0x18_32;
    v4->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v4);
    }
    v11 = local_a8;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
    }
    v12 = (void *)a6;
    v13 = a5;
    sub_1415d95b0(local_50, a2, a4, v13, v12, &local_88);
    if (v13 > 2) {
        v14 = (uint64_t)v12 + 64;
    } else {
        v14 = (uint64_t)&local_78;
    }
    v15 = a2->f0xb0_8;
    v16 = local_58;
    local_20 = v16;
    local_28 = v14;
    if (v15 == 0) {
        if (v13 < 4) {
            v17 = v16;
        } else {
            v18 = (uint8_t)sub_1416253e0(v12 + 96);
            local_20 = v18;
            v17 = v18;
            v14 = local_28;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142534410)(*(int32_u *)&g_142534418 + v2, local_40, local_38, &local_30, v14, v17) /* likely */;
        }
    }
    v19 = (struct s_1415d8d40_35 *)local_30;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    sub_14154ed40(local_50);
    v21 = local_78;
    if ((uint8_t)(v21 & 0x1f) >= 10) {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    v22 = (struct s_1415d8d40_36 *)local_80;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    v24 = (struct s_1415d8d40_37 *)local_88;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    return;
}
