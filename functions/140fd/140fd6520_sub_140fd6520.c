/* sub_140fd6520 @ 0x140fd6520
 * 12 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fd68b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fd6520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd6520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6520_1) == 20, "");

struct s_140fd7ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd6520 sub_140fd6520 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140fd6520(void *a1, struct s_140fd6520_1 *a2, struct s_140fd7ca0_0 *a3)
{
    sub_140fd68b0(a1, a2->f0x0_64, a3, a2->f0x10_32); return;
}
