/* sub_1415d6fa0 @ 0x1415d6fa0
 * 527 bytes, 38 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d6fc9 sub_14163e740
 *   0x1415d6ffa sub_1416202b0
 *   0x1415d7001 sub_141620270
 *   0x1415d704a sub_1416202b0
 *   0x1415d7051 sub_141620270
 *   0x1415d705f sub_1413c5580
 *   0x1415d707c sub_141650600
 *   0x1415d7083 sub_141650390
 *   0x1415d70d7 sub_1413c5580
 *   0x1415d70ed sub_141625d40
 *   0x1415d710d sub_1416253e0
 *   0x1415d714e (indirect)
 *   0x1415d715e sub_1413c5580
 *   0x1415d717b sub_141650600
 *   0x1415d7182 sub_141650390
 *   0x1415d7191 sub_1413c5580
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425342d0 g_1425342d0 read 8
 *   0x1425342d8 g_1425342d8 read 4
 * interface:
 *   signature: void sub_1415d6fa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d6fa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_2) == 24, "");

struct s_1415d6fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d6fa0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_1) == 177, "");

struct s_1415d6fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415d6fa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_32) == 512, "");

struct s_1415d6fa0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_33) == 16, "");

struct s_1415d6fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_34) == 92, "");

struct s_1415d6fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_35) == 28, "");

struct s_1415d6fa0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_36) == 24, "");

struct s_1415d6fa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415d6fa0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_37) == 16, "");

struct s_1415d6fa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_38) == 132, "");

struct s_1415d6fa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_39) == 28, "");

struct s_1415d6fa0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_40) == 28, "");

struct s_1415d6fa0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d6fa0_41) == 28, "");

// 0x1415d6fa0 sub_1415d6fa0 (527 bytes)
// likely: that there is no result (heuristic)
void sub_1415d6fa0(uint64_t a1, struct s_1415d6fa0_1 *a2, struct s_1415d6fa0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v18, v19;
    struct s_1415d6fa0_32 *v2;
    struct s_1415d6fa0_33 *v3;
    uint32_t v4, v7, v9, v10, v15, v22, v23, v25;
    struct s_1415d6fa0_34 *v5;
    void *v6;
    uint128_t v8;
    struct s_1415d6fa0_35 *v11;
    struct s_1415d6fa0_36 *v12;
    struct s_1415d6fa0_38 *v13;
    struct s_1415d6fa0_39 *v14;
    uint8_t v16, v17, v20;
    struct s_1415d6fa0_40 *v21;
    struct s_1415d6fa0_41 *v24;
    uint32_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint128_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (struct s_1415d6fa0_32 *)a2->f0x10_64;
    v3 = (struct s_1415d6fa0_33 *)sub_14163e740();
    local_98 = v3->f0x0_32;
    local_90 = v3->f0x8_64;
    local_88 = *(uint128_u *)((void *)v3 + 16);
    v4 = v3->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v3);
        } else {
            sub_1416202b0(v3);
        }
    }
    v5 = (struct s_1415d6fa0_34 *)v2->f0x1f8_64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    v6 = (void *)v5 + 64;
    local_50 = (uint64_t)v6;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    v7 = local_98;
    v8 = local_88;
    local_38 = local_90;
    local_48 = 0;
    local_40 = v7;
    local_30 = v8;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141620270(&local_98);
        } else {
            sub_1416202b0(&local_98);
        }
    }
    v9 = v5->f0x58_32;
    v5->f0x58_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v6);
    }
    v10 = local_98;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
    }
    v11 = (struct s_1415d6fa0_35 *)local_50;
    v12 = (struct s_1415d6fa0_36 *)a6;
    local_78 = (uint64_t)a2;
    local_70 = a4;
    local_68 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    if (a5 != 0) {
        if ((v12->f0x0_32 & 0x1f) - 12 > 3 || v12->f0x10_64 != 0) {
            sub_141625d40(v12, shadow_1, &local_68);
        } else {
            v13 = *(ptr_u *)(local_68 + 8);
            v13->f0x80_32 = v13->f0x80_32 + 1;
            v14 = (struct s_1415d6fa0_39 *)local_68;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413c5580(v14);
            }
            local_68 = (uint64_t)v13 + 104;
        }
    }
    v16 = a2->f0xb0_8;
    v17 = local_48;
    local_60 = v17;
    if (v16 != 0 || a5 < 2) {
        v18 = v17;
    } else {
        v18 = sub_1416253e0((void *)v12 + 32);
        local_60 = v18;
    }
    if (a5 < 3) {
        v19 = (uint64_t)&local_40;
    } else {
        v19 = (uint64_t)v12 + 64;
    }
    v20 = a2->f0xb0_8;
    local_58 = v19;
    if (v20 == 0) {
        ((fn_t)*(uint64_u *)&g_1425342d0)(*(int32_u *)&g_1425342d8 + v1, local_70, &local_68, (uint8_t)v18, v19) /* likely */;
    }
    v21 = (struct s_1415d6fa0_40 *)local_68;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = local_40;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_40);
        } else {
            sub_141650600(&local_40);
        }
    }
    v24 = (struct s_1415d6fa0_41 *)local_50;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    return;
}
