/* sub_14007f320 @ 0x14007f320
 * 43 bytes, 2 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14007fac2
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14007f320(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007f320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007f320_0) == 72, "");

// 0x14007f320 sub_14007f320 (43 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14007f320(struct s_14007f320_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = a3 >> 4;
    if (v1 == 0) {
        sub_14007fac2(a4, v1, a3, a4) /* likely */; return;
    }
    sub_14007f34b(a4 << 40, v1, a1->f0x40_64, a4) /* likely */; return;
}
