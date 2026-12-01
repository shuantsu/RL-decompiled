/* sub_141548330 @ 0x141548330
 * 369 bytes, 23 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141548354 sub_141640f40
 *   0x141548387 sub_1416202b0
 *   0x14154838e sub_141620270
 *   0x1415483c3 sub_1416202b0
 *   0x1415483ca sub_141620270
 *   0x1415483eb sub_141650600
 *   0x1415483f2 sub_141650390
 *   0x1415483ff NaN
 *   0x141548431 (indirect)
 *   0x14154847c sub_141650600
 *   0x141548483 sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530d20 g_142530d20 read 8
 *   0x142530d28 g_142530d28 read 4
 * interface:
 *   signature: void sub_141548330(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141548330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548330_2) == 24, "");

struct s_141548330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548330_1) == 177, "");

struct s_141548330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548330_32) == 16, "");

struct s_141548330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548330_33) == 177, "");

// 0x141548330 sub_141548330 (369 bytes)
// likely: that there is no result (heuristic)
void sub_141548330(uint64_t a1, struct s_141548330_1 *a2, struct s_141548330_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v9;
    struct s_141548330_32 *v2;
    uint32_t v3, v4, v5, v8, v13;
    uint128_t v6, v7, v12;
    uint8_t v10;
    void *v11;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = (struct s_141548330_32 *)sub_141640f40();
    v3 = v2->f0x0_32;
    *(uint32_u *)local_68 = v3;
    *(uint64_u *)&local_68[8] = v2->f0x8_64;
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
        v5 = *(uint32_u *)local_68;
    }
    v6 = local_58;
    local_20 = *(uint64_u *)&local_68[8];
    local_28 = v5;
    local_18 = v6;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(local_68);
        } else {
            sub_1416202b0(local_68);
        }
        v5 = *(uint32_u *)local_68;
    }
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(local_68);
        } else {
            sub_141650600(local_68);
        }
    }
    local_48 = (uint64_t)a2;
    local_40 = a4;
    NaN(/*out xmm0*/ &v7);
    v8 = a5;
    local_38 = v7;
    v9 = v8 != 0 ? a6 : (uint64_t)&local_28;
    v10 = a2->f0xb0_8;
    local_30 = v9;
    if (v10 == 0) {
        ((fn_t)*(uint64_u *)&g_142530d20)(*(int32_u *)&g_142530d28 + v1, &local_38, v9) /* likely */;
        v7 = local_38;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v11 = (void *)local_40;
        *(uint64_u *)local_68 = v7;
        v12 = *(uint128_u *)local_68;
        *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xffffffe4) | 4;
        *(uint128_u *)(v11 + 16) = v12;
    }
    v13 = local_28;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return;
}
