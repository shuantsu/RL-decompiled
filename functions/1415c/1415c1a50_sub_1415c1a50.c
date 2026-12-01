/* sub_1415c1a50 @ 0x1415c1a50
 * 272 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c1a73 NaN
 *   0x1415c1aba sub_141624410
 *   0x1415c1ae3 sub_141650600
 *   0x1415c1aea sub_141650390
 *   0x1415c1b14 sub_1416257c0
 *   0x1415c1b3f (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c488 g_14203c488 arg
 *   0x142533d00 g_142533d00 read 8
 *   0x142533d08 g_142533d08 read 4
 * interface:
 *   signature: i64@rax sub_1415c1a50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c1a50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c1a50_2) == 24, "");

struct s_1415c1a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c1a50_1) == 177, "");

// 0x1415c1a50 sub_1415c1a50 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_1415c1a50(uint64_t a1, struct s_1415c1a50_1 *a2, struct s_1415c1a50_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v5;
    uint128_t v2;
    void *v3;
    uint32_t v4, v6, v7;
    uint8_t v8;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    v3 = (void *)a6;
    local_50 = a4;
    v4 = a5;
    local_58 = (uint64_t)a2;
    local_48 = 0;
    if (v4 == 0) {
        v5 = 0;
    } else {
        local_38 = 0;
        local_30 = 0;
        sub_141624410(a2, &g_14203c488, &local_38, v3);
        v6 = local_38;
        local_48 = local_28;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v5 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            v5 = sub_141650390(&local_38);
        } else {
            v5 = sub_141650600(&local_38);
        }
    }
    v8 = a2->f0xb0_8;
    local_40 = v2;
    if (v8 != 0) {
        return v5;
    }
    if (v4 >= 2) {
        v5 = sub_1416257c0(v3 + 32, &a5, &local_40);
        v2 = local_40;
    }
    if (a2->f0xb0_8 == 0) {
        v5 = ((fn_t)*(uint64_u *)&g_142533d00)(*(int32_u *)&g_142533d08 + v1, local_50, local_48, v2) /* likely */;
    }
    return v5;
}
