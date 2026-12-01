/* sub_14167a610 @ 0x14167a610
 * 95 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167a636 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142536440 g_142536440 read 8
 *   0x142536448 g_142536448 read 4
 * interface:
 *   signature: void sub_14167a610(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167a610_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a610_2) == 24, "");

struct s_14167a610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167a610_32) == 177, "");

// 0x14167a610 sub_14167a610 (95 bytes)
// likely: that there is no result (heuristic)
void sub_14167a610(uint64_t a1, uint64_t a2, struct s_14167a610_2 *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = *(int32_u *)&g_142536448 + a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    ((fn_t)*(uint64_u *)&g_142536440)(v1, &local_18) /* likely */;
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v2 = (void *)local_20;
        *(uint32_u *)local_38 = local_18;
        v3 = *(uint128_u *)local_38;
        *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xffffffe3) | 3;
        *(uint128_u *)(v2 + 16) = v3;
    }
    return;
}
