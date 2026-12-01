/* sub_140ff60e0 @ 0x140ff60e0
 * 79 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff610c sub_141027c00
 * tail calls:
 *   sub_140fd7510
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518918 g_142518918 read 8
 * interface:
 *   signature: void sub_140ff60e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff60e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140ff60e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff60e0_32) == 560, "");

// 0x140ff60e0 sub_140ff60e0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_140ff60e0(uint64_t a1)
{
    struct s_140ff60e0_32 *v1;

    v1 = *(ptr_u *)&g_142518918;
    while (v1 != NULL) {
        sub_141027c00(v1, a1, 1, 0);
        v1 = (struct s_140ff60e0_32 *)v1->f0x228_64;
    }
    sub_140fd7510(a1); return;
}
