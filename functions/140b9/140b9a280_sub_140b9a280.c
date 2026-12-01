/* sub_140b9a280 @ 0x140b9a280
 * 75 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dda60
 * calls:
 *   0x140b9a2bc void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b9a280(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9a280_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a280_1) == 24, "");

// 0x140b9a280 sub_140b9a280 (75 bytes)
// likely: the result (heuristic)
struct s_140b9a280_1 *sub_140b9a280(uint64_t a1, struct s_140b9a280_1 *a2)
{
    uint64_t local_28;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    local_28 = (uint64_t)sub_1402d3a90;
    eh_vector_constructor_iterator((void *)a2 + 24, 80, 19, sub_1404c3490);
    return a2;
}
