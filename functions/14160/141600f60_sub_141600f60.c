/* sub_141600f60 @ 0x141600f60
 * 407 bytes, 28 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141600f85 sub_141640f40
 *   0x141600fb8 sub_1416202b0
 *   0x141600fbf sub_141620270
 *   0x141600ffc sub_1416202b0
 *   0x141601003 sub_141620270
 *   0x141601024 sub_141650600
 *   0x14160102b sub_141650390
 *   0x14160105e sub_141624410
 *   0x14160107f sub_141650600
 *   0x141601086 sub_141650390
 *   0x1416010b3 (indirect)
 *   0x1416010d1 sub_141650600
 *   0x1416010d8 sub_141650390
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142045410 g_142045410 arg
 *   0x142535ce0 g_142535ce0 read 8
 *   0x142535ce8 g_142535ce8 read 4
 * interface:
 *   signature: void sub_141600f60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141600f60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600f60_2) == 24, "");

struct s_141600f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600f60_1) == 177, "");

struct s_141600f60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141600f60_32) == 16, "");

// 0x141600f60 sub_141600f60 (407 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141600f60(uint64_t a1, struct s_141600f60_1 *a2, struct s_141600f60_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v8, v10;
    struct s_141600f60_32 *v2;
    uint32_t v3, v4, v5, v9, v11;
    uint128_t v6;
    void *v7;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint128_t local_30;

    v1 = a3->f0x10_64;
    v2 = (struct s_141600f60_32 *)sub_141640f40();
    v3 = v2->f0x0_32;
    local_68 = v3;
    local_60 = v2->f0x8_64;
    *(uint128_u *)local_58 = *(uint128_u *)((void *)v2 + 16);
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
    v6 = *(uint128_u *)local_58;
    local_38 = local_60;
    local_48 = 0;
    local_40 = v5;
    local_30 = v6;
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
    v7 = (void *)a6;
    if (a5 == 0) {
        v8 = local_48;
    } else {
        local_68 = 0;
        local_60 = 0;
        sub_141624410(a2, &g_142045410, &local_68, v7);
        v9 = local_68;
        v8 = *(uint64_u *)local_58;
        if ((uint8_t)(v9 & 0x1f) >= 10) {
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                sub_141650600(&local_68);
            }
        }
    }
    if (a5 > 1) {
        v10 = (uint64_t)v7 + 32;
    } else {
        v10 = (uint64_t)&local_40;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535ce0)(*(int32_u *)&g_142535ce8 + v1, a4, v8, v10) /* likely */;
    }
    v11 = local_40;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_40);
        } else {
            sub_141650600(&local_40);
        }
    }
    return;
}
