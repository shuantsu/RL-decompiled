/* sub_1415d4910 @ 0x1415d4910
 * 301 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d4966 sub_141624410
 *   0x1415d498f sub_141650600
 *   0x1415d4996 sub_141650390
 *   0x1415d49c2 sub_141626760
 *   0x1415d49ee sub_141626760
 *   0x1415d4a1d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14204b4d0 g_14204b4d0 arg
 *   0x142534620 g_142534620 read 8
 *   0x142534628 g_142534628 read 4
 * interface:
 *   signature: void sub_1415d4910(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d4910_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4910_2) == 24, "");

struct s_1415d4910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4910_1) == 177, "");

// 0x1415d4910 sub_1415d4910 (301 bytes)
// likely: that there is no result (heuristic)
void sub_1415d4910(uint64_t a1, struct s_1415d4910_1 *a2, struct s_1415d4910_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    if (a5 != 0) {
        local_58 = 0;
        local_50 = 0;
        sub_141624410(a2, &g_14204b4d0, &local_58, v2);
        v3 = local_58;
        local_28 = local_48;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    local_20 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 2) {
        sub_141626760(v2 + 32, shadow_1, &local_20);
    }
    local_18 = 0;
    if (a2->f0xb0_8 != 0 || a5 < 3) {
        v4 = 0;
    } else {
        sub_141626760(v2 + 64, &a5, &local_18);
        v4 = local_18;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142534620)(*(int32_u *)&g_142534628 + v1, local_30, local_28, local_20, v4) /* likely */;
    }
    return;
}
