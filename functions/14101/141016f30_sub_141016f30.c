/* sub_141016f30 @ 0x141016f30
 * 40 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141016f43 sub_14100b800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141016f30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141016f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[36];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016f30_0) == 196, "");

// 0x141016f30 sub_141016f30 (40 bytes)
// likely: that there is no result (heuristic)
void sub_141016f30(struct s_141016f30_0 *a1)
{
    a1->f0xc0_32 = 3;
    sub_14100b800(a1);
    a1->f0x98_32 = 0;
    return;
}
