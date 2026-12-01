/* sub_1416d5b60 @ 0x1416d5b60
 * 55 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5b6e (indirect)
 *   0x1416d5b7d sub_1416d1530
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d5b60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d5b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5b60_0) == 488, "");

// 0x1416d5b60 sub_1416d5b60 (55 bytes)
// likely: the result (heuristic)
int32_t sub_1416d5b60(struct s_1416d5b60_0 *a1)
{
    uint64_t v1;

    v1 = ((fn_t)a1->f0x1d8_64)(a1->f0x1e0_64) /* likely */;
    if (((uint32_t)v1 & 0xffff0000) == 0) {
        if ((int32_t)sub_1416d1530((uint32_t)v1) >= 0) {
            return 0;
        }
    }
    return 1;
}
