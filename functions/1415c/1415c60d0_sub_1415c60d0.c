/* sub_1415c60d0 @ 0x1415c60d0
 * 350 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c60f8 NaN
 *   0x1415c6120 sub_1416257c0
 *   0x1415c6154 sub_141624410
 *   0x1415c6179 sub_141650600
 *   0x1415c6180 sub_141650390
 *   0x1415c61b1 sub_141624410
 *   0x1415c61d6 sub_141650600
 *   0x1415c61dd sub_141650390
 *   0x1415c620b (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c4e8 g_14203c4e8 arg
 *   0x142533c80 g_142533c80 read 8
 *   0x142533c88 g_142533c88 read 4
 * interface:
 *   signature: void sub_1415c60d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c60d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c60d0_2) == 24, "");

struct s_1415c60d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c60d0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415c60d0 sub_1415c60d0 (350 bytes)
// likely: that there is no result (heuristic)
void sub_1415c60d0(uint64_t a1, struct s_1415c60d0_1 *a2, struct s_1415c60d0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2;
    struct s_1416257e0_0 *v3;
    uint32_t v4, v5, v6;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    v3 = (struct s_1416257e0_0 *)a6;
    local_40 = a4;
    v4 = a5;
    local_38 = v2;
    local_48 = (uint64_t)a2;
    if (v4 != 0) {
        sub_1416257c0(v3, &a5, &local_38);
    }
    local_30 = 0;
    if (a2->f0xb0_8 == 0 && v4 >= 2) {
        local_68 = 0;
        local_60 = 0;
        sub_141624410(a2, &g_14203c4e8, &local_68, (void *)v3 + 32);
        v5 = local_68;
        local_30 = local_58;
        if ((uint8_t)(v5 & 0x1f) >= 10) {
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                sub_141650600(&local_68);
            }
        }
    }
    local_28 = 0;
    if (a2->f0xb0_8 != 0) {
        return;
    }
    if (v4 >= 3) {
        local_68 = 0;
        local_60 = 0;
        sub_141624410(a2, &g_14203c4e8, &local_68, (void *)v3 + 64);
        v6 = local_68;
        local_28 = local_58;
        if ((uint8_t)(v6 & 0x1f) >= 10) {
            if (((uint8_t)(v6 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                sub_141650600(&local_68);
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533c80)(*(int32_u *)&g_142533c88 + v1, local_40, local_38, local_30, local_28) /* likely */;
    }
    return;
}
