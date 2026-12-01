/* sub_141546310 @ 0x141546310
 * 318 bytes, 21 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141546329 sub_141640f40
 *   0x14154635f sub_1416202b0
 *   0x141546366 sub_141620270
 *   0x1415463a2 sub_1416202b0
 *   0x1415463a9 sub_141620270
 *   0x1415463cc sub_141650600
 *   0x1415463d3 sub_141650390
 *   0x141546404 (indirect)
 *   0x141546424 sub_141650600
 *   0x141546439 sub_141650390
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531050 g_142531050 read 8
 *   0x142531058 g_142531058 read 4
 * interface:
 *   signature: void sub_141546310(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141546310_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546310_2) == 24, "");

struct s_141546310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546310_1) == 177, "");

struct s_141546310_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546310_32) == 16, "");

// 0x141546310 sub_141546310 (318 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141546310(uint64_t a1, struct s_141546310_1 *a2, struct s_141546310_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v7;
    struct s_141546310_32 *v2;
    uint32_t v3, v4, v5, v8;
    uint128_t v6;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = (struct s_141546310_32 *)sub_141640f40();
    v3 = v2->f0x0_32;
    local_48 = v3;
    local_40 = v2->f0x8_64;
    local_38 = *(uint128_u *)((void *)v2 + 16);
    v4 = v2->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        v5 = v3;
    } else {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
        v5 = local_48;
    }
    v6 = local_38;
    local_20 = local_40;
    local_28 = v5;
    local_18 = v6;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(&local_48);
        } else {
            sub_1416202b0(&local_48);
        }
        v5 = local_48;
    }
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    v7 = a5 != 0 ? a6 : (uint64_t)&local_28;
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531050)(*(int32_u *)&g_142531058 + v1, a4, v7) /* likely */;
    }
    v8 = local_28;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
