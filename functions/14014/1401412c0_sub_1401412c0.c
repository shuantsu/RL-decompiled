/* sub_1401412c0 @ 0x1401412c0
 * 209 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142006020::vf15; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14014137a free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401412c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401412c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401412c0_1) == 232, "");

// 0x1401412c0 sub_1401412c0 (209 bytes)
// likely: that there is no result (heuristic)
void sub_1401412c0(uint64_t a1, struct s_1401412c0_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v6;

    if (a2->f0xd8_64 == 0) {
        free(a2->f0xe0_64) /* likely */;
        return;
    }
    v1 = a2->f0xd8_64;
    v2 = (void *)(a2->f0xe0_64 + (v1 << 3));
    v3 = v1 & 7;
    if (v3 != 0) {
        v4 = 0;
        do {
            v2 = v2 - 8;
            *(uint64_u *)v2 = 0;
            v4 = v4 + 1;
        } while (v3 != v4);
        a2->f0xd8_64 = a2->f0xd8_64 - v4;
    }
    if (v1 - 1 >= 7) {
        a2->f0xd8_64 = -a2->f0xd8_64;
        v5 = 0;
        do {
            v6 = v2 + (v5 << 3);
            *(uint64_u *)(v6 - 8) = 0;
            *(uint64_u *)(v6 - 16) = 0;
            *(uint64_u *)(v6 - 24) = 0;
            *(uint64_u *)(v6 - 32) = 0;
            *(uint64_u *)(v6 - 40) = 0;
            *(uint64_u *)(v6 - 48) = 0;
            *(uint64_u *)(v6 - 56) = 0;
            *(uint64_u *)(v6 - 64) = 0;
            v5 = v5 - 8;
        } while (a2->f0xd8_64 != v5);
    }
    free(a2->f0xe0_64) /* likely */;
    return;
}
