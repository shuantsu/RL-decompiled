/* sub_1400ffe90 @ 0x1400ffe90
 * 42 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400ffe9d sub_1401289b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ffe90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ffe90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ffe90_32) == 16, "");

// 0x1400ffe90 sub_1400ffe90 (42 bytes)
// likely: that there is no result (heuristic)
void sub_1400ffe90(void *a1)
{
    struct s_1400ffe90_32 *v1;

    v1 = (struct s_1400ffe90_32 *)sub_1401289b0();
    *(uint32_u *)a1 = (uint32_t)((v1->f0x8_64 - v1->f0x0_64) >> 1);
    return;
}
