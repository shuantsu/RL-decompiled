/* sub_140141830 @ 0x140141830
 * 233 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401413d0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140141902 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140141830(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140141830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140141830_1) == 112, "");

// 0x140141830 sub_140141830 (233 bytes)
// likely: that there is no result (heuristic)
void sub_140141830(uint64_t a1, struct s_140141830_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9;
    void *v4, *v10;

    v1 = a2->f0x60_64;
    v2 = a2->f0x58_64;
    v3 = v2 < v1 ? v2 : v1;
    if (v3 == 0) {
        free(a2->f0x68_64) /* likely */;
        return;
    }
    v4 = (void *)(a2->f0x68_64 + (v3 << 3));
    v5 = a2->f0x60_64;
    v6 = a2->f0x58_64;
    v7 = v3 & 7;
    if (v7 != 0) {
        v8 = 0;
        do {
            v4 = v4 - 8;
            *(uint64_u *)v4 = 0;
            v8 = v8 + 1;
        } while (v7 != v8);
        v3 = v3 - v8;
    }
    if ((v6 < v5 ? v6 : v5) - 1 >= 7) {
        v9 = 0;
        do {
            v10 = v4 + (v9 << 3);
            *(uint64_u *)(v10 - 8) = 0;
            *(uint64_u *)(v10 - 16) = 0;
            *(uint64_u *)(v10 - 24) = 0;
            *(uint64_u *)(v10 - 32) = 0;
            *(uint64_u *)(v10 - 40) = 0;
            *(uint64_u *)(v10 - 48) = 0;
            *(uint64_u *)(v10 - 56) = 0;
            *(uint64_u *)(v10 - 64) = 0;
            v9 = v9 - 8;
        } while (-v3 != v9);
    }
    free(a2->f0x68_64) /* likely */;
    return;
}
