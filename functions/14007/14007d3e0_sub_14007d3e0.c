/* sub_14007d3e0 @ 0x14007d3e0
 * 24 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007d3e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r8, r9, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007d3e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007d3e0_32) == 20, "");

// 0x14007d3e0 sub_14007d3e0 (24 bytes)
// likely: that there is no result (heuristic)
void sub_14007d3e0(uint64_t a1, uint64_t a2)
{
    struct s_14007d3e0_32 *rdi; // = rdi at entry

    sub_14007d3f8(rdi->f0x0_32, a2, rdi->f0x8_32, rdi->f0xc_32); return;
}
