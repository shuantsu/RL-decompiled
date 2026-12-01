/* sub_140f82c40 @ 0x140f82c40
 * library candidates (likely; the code of each): ??1NumaInformation@SchedulerBase@details@Concurrency@@QEAA@XZ
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f82c4d sub_14038f780
 * tail calls:
 *   sub_14038f780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f82c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f82c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82c40_0) == 32, "");

// 0x140f82c40 sub_140f82c40 (32 bytes)
// likely: that there is no result (heuristic)
void sub_140f82c40(struct s_140f82c40_0 *a1)
{
    sub_14038f780();
    sub_14038f780(); return;
}
