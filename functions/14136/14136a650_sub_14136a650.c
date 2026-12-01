/* sub_14136a650 @ 0x14136a650
 * 143 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a6ca (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008990 g_142008990 stored
 * interface:
 *   signature: i64@rax sub_14136a650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136a650_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[56];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a650_2) == 156, "");

// 0x14136a650 sub_14136a650 (143 bytes)
// likely: the result (heuristic)
void *sub_14136a650(void *a1, void *a2, struct s_14136a650_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_68[56];
    uint32_t local_30;
    uint128_t local_28;
    uint64_t local_18;

    v1 = (void *)a3->f0x58_64;
    v2 = a7;
    v3 = a5;
    v4 = a6;
    v5 = a3->f0x98_32;
    local_30 = 6;
    local_28 = 0;
    local_18 = 0;
    VCALL(v1, 3)(v1, a3, local_68, v5, &g_142008990, a1, v2, a3, a4, v3, v4) /* likely */;
    *(uint32_u *)a2 = local_30;
    return a2;
}
