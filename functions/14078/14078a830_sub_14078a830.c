/* sub_14078a830 @ 0x14078a830
 * 25 bytes, 3 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078a834 sub_140786820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14078a830()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078a830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078a830_32) == 188, "");

// 0x14078a830 sub_14078a830 (25 bytes)
// likely: that there is no result (heuristic)
void sub_14078a830(void)
{
    struct s_14078a830_32 *v1;

    v1 = (struct s_14078a830_32 *)sub_140786820();
    if (v1 != NULL) {
        v1->f0xb8_32 = v1->f0xb8_32 + 1;
    }
    return;
}
