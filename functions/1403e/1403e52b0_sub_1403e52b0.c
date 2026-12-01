/* sub_1403e52b0 @ 0x1403e52b0
 * 36 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e52ca sub_14028edf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1403e52b0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e52b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e52b0_0) == 12, "");

// 0x1403e52b0 sub_1403e52b0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1403e52b0(struct s_1403e52b0_0 *a1)
{
    uint32_t v1;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a1->f0x8_32;
    local_18 = a1->f0x0_64;
    local_10 = v1;
    sub_14028edf0();
    return;
}
