/* sub_14156b1b0 @ 0x14156b1b0
 * 377 bytes, 25 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156b1d4 sub_141640f40
 *   0x14156b207 sub_1416202b0
 *   0x14156b20e sub_141620270
 *   0x14156b243 sub_1416202b0
 *   0x14156b24a sub_141620270
 *   0x14156b26b sub_141650600
 *   0x14156b272 sub_141650390
 *   0x14156b2bd (indirect)
 *   0x14156b2d8 sub_1416229e0
 *   0x14156b2e7 sub_1413c5580
 *   0x14156b304 sub_141650600
 *   0x14156b30b sub_141650390
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531730 g_142531730 read 8
 *   0x142531738 g_142531738 read 4
 * interface:
 *   signature: void sub_14156b1b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156b1b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b1b0_2) == 24, "");

struct s_14156b1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14156b1b0_33 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b1b0_1) == 177, "");

struct s_14156b1b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b1b0_32) == 16, "");

struct s_14156b1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14156b1b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b1b0_33) == 512, "");

struct s_14156b1b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b1b0_34) == 92, "");

struct s_14156b1b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b1b0_35) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14156b1b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b1b0_36) == 28, "");

// 0x14156b1b0 sub_14156b1b0 (377 bytes)
// likely: that there is no result (heuristic)
void sub_14156b1b0(uint64_t a1, struct s_14156b1b0_1 *a2, struct s_14156b1b0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    struct s_14156b1b0_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint128_t v6;
    struct s_14156b1b0_34 *v7;
    uint8_t v9;
    struct s_14156b1b0_36 *v10;
    uint32_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = (struct s_14156b1b0_32 *)sub_141640f40();
    v3 = v2->f0x0_32;
    local_68 = v3;
    local_60 = v2->f0x8_64;
    local_58 = *(uint128_u *)((void *)v2 + 16);
    v4 = v2->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        v5 = v3;
    } else {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
        v5 = local_68;
    }
    v6 = local_58;
    local_20 = local_60;
    local_28 = v5;
    local_18 = v6;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(&local_68);
        } else {
            sub_1416202b0(&local_68);
        }
        v5 = local_68;
    }
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    local_48 = (uint64_t)a2;
    local_40 = a4;
    v7 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_38 = (uint64_t)v7 + 64;
    v7->f0x58_32 = v7->f0x58_32 + 1;
    v8 = a5 != 0 ? a6 : (uint64_t)&local_28;
    v9 = a2->f0xb0_8;
    local_30 = v8;
    if (v9 == 0) {
        ((fn_t)*(uint64_u *)&g_142531730)(*(int32_u *)&g_142531738 + v1, &local_38, v8) /* likely */;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        sub_1416229e0(local_40, &local_38);
    }
    v10 = (struct s_14156b1b0_36 *)local_38;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = local_28;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return;
}
