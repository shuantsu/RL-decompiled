/* sub_14156f830 @ 0x14156f830
 * 502 bytes, 40 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156f856 sub_141640f40
 *   0x14156f887 sub_1416202b0
 *   0x14156f88e sub_141620270
 *   0x14156f893 sub_141640f40
 *   0x14156f8c4 sub_1416202b0
 *   0x14156f8cb sub_141620270
 *   0x14156f8fb sub_1416202b0
 *   0x14156f902 sub_141620270
 *   0x14156f932 sub_1416202b0
 *   0x14156f939 sub_141620270
 *   0x14156f959 sub_141650600
 *   0x14156f960 sub_141650390
 *   0x14156f97d sub_141650600
 *   0x14156f984 sub_141650390
 *   0x14156f9bf (indirect)
 *   0x14156f9dd sub_141650600
 *   0x14156f9e4 sub_141650390
 *   0x14156fa01 sub_141650600
 *   0x14156fa08 sub_141650390
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531190 g_142531190 read 8
 *   0x142531198 g_142531198 read 4
 * interface:
 *   signature: void sub_14156f830(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156f830_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156f830_2) == 24, "");

struct s_14156f830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156f830_1) == 177, "");

struct s_14156f830_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156f830_32) == 16, "");

struct s_14156f830_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156f830_33) == 16, "");

// 0x14156f830 sub_14156f830 (502 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14156f830(uint64_t a1, struct s_14156f830_1 *a2, struct s_14156f830_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v13, v14;
    struct s_14156f830_32 *v2;
    uint32_t v3, v5, v6, v8, v10, v11, v12, v15, v16;
    struct s_14156f830_33 *v4;
    uint128_t v7, v9;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = (struct s_14156f830_32 *)sub_141640f40();
    local_88 = v2->f0x0_32;
    local_80 = v2->f0x8_64;
    local_78 = *(uint128_u *)((void *)v2 + 16);
    v3 = v2->f0x0_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
    }
    v4 = (struct s_14156f830_33 *)sub_141640f40();
    local_68 = v4->f0x0_32;
    local_60 = v4->f0x8_64;
    local_58 = *(uint128_u *)((void *)v4 + 16);
    v5 = v4->f0x0_32;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(v4);
        } else {
            sub_1416202b0(v4);
        }
    }
    v6 = local_68;
    v7 = local_58;
    local_40 = local_60;
    local_48 = v6;
    local_38 = v7;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141620270(&local_68);
        } else {
            sub_1416202b0(&local_68);
        }
    }
    v8 = local_88;
    v9 = local_78;
    local_20 = local_80;
    local_28 = v8;
    local_18 = v9;
    if ((uint8_t)(v8 & 0x1f) < 10) {
        v10 = v8;
    } else {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270(&local_88);
        } else {
            sub_1416202b0(&local_88);
        }
        v10 = local_88;
    }
    v11 = local_68;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
        v10 = local_88;
    }
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
    }
    v12 = a5;
    v13 = a6;
    if (v12 < 2) {
        v14 = (uint64_t)&local_28;
    } else {
        v14 = v13 + 32;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531190)(*(int32_u *)&g_142531198 + v1, a4, v12 != 0 ? v13 : (uint64_t)&local_48, v14) /* likely */;
    }
    v15 = local_28;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v16 = local_48;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    return;
}
