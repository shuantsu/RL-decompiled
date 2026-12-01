/* sub_141775aa0 @ 0x141775aa0
 * 79 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141775ac6 sub_141773420
 *   0x141775ad9 sub_1417734d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141775aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141775aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32904];
    uint64_t f0x8088_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775aa0_0) == 32912, "");

// 0x141775aa0 sub_141775aa0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141775aa0(struct s_141775aa0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 0x80c8;
    sub_141773420(v1);
    a1->f0x8088_64 = a2;
    sub_1417734d0(v1);
    return;
}
