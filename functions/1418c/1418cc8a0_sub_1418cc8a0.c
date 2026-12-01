/* sub_1418cc8a0 @ 0x1418cc8a0
 * 97 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cc8f4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14209ae70 g_14209ae70 stored
 * interface:
 *   signature: i8@rax sub_1418cc8a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cc8a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc8a0_2) == 24, "");

// 0x1418cc8a0 sub_1418cc8a0 (97 bytes)
// likely: the result (heuristic)
int8_t sub_1418cc8a0(uint64_t a1, void *a2, struct s_1418cc8a0_2 *a3, uint64_t a4)
{
    uint32_t v1;
    void *v2;
    uint8_t local_48[24];
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a3->f0x14_32;
    v2 = *(ptr_u *)a2;
    local_30 = *(uint128_u *)a3;
    local_20 = a3->f0x10_32;
    local_1c = v1;
    VTCALL(v2, 96)(a2, &local_30, 1, local_48, &g_14209ae70, a2, a4) /* likely */;
    return 1;
}
