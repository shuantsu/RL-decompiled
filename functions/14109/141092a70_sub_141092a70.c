/* sub_141092a70 @ 0x141092a70
 * 12 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14108d2e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141092a70(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141092a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14108d2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092a70_0) == 24, "");

struct s_14108d2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141092a70 sub_141092a70 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141092a70(struct s_141092a70_0 *a1)
{
    sub_14108d2e0(a1->f0x10_64, a1); return;
}
