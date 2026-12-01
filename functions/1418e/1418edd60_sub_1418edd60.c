/* sub_1418edd60 @ 0x1418edd60
 * 72 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418edd9e sub_1418ef400
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418edd60(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418edd60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edd60_0) == 64, "");

// 0x1418edd60 sub_1418edd60 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1418edd60(struct s_1418edd60_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x30_32;
    local_18 = a2;
    local_38 = v1;
    local_30 = a1->f0x38_64;
    v2 = a5;
    local_28 = a4;
    local_20 = v2;
    sub_1418ef400(0, ((uint32_t)1 << (a3 & 0x1f)) - 1, &local_38);
    return;
}
