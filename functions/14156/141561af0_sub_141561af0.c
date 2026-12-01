/* sub_141561af0 @ 0x141561af0
 * 69 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561b11 sub_141650600
 *   0x141561b23 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141561af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141561af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561af0_0) == 28, "");

// 0x141561af0 sub_141561af0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_141561af0(struct s_141561af0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_141650600((void *)a1 + 24);
            a1->f0x0_64 = 0xfffffffffffffffe;
            return;
        }
        sub_141650390((void *)a1 + 24);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
