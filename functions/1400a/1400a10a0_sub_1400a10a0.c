/* sub_1400a10a0 @ 0x1400a10a0
 * 155 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a0f80; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400a112a free (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400a10a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a10a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a10a0_1) == 136, "");

// 0x1400a10a0 sub_1400a10a0 (155 bytes)
// likely: that there is no result (heuristic)
void sub_1400a10a0(uint64_t a1, struct s_1400a10a0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x78_64;
    a2->f0x80_64 = a2->f0x80_64 + v1;
    v2 = v1 & 7;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = a2->f0x80_64 - 1;
            *(uint8_t *)v4 = 0;
            a2->f0x80_64 = v4;
            v3 = v3 + 1;
        } while (v2 != v3);
        v1 = v1 - v3;
    }
    if (a2->f0x70_64 >= 56) {
        v1 = -v1;
        v5 = 0;
        do {
            v6 = a2->f0x80_64 + v5;
            *(uint8_t *)(v6 - 1) = 0;
            *(uint8_t *)(v6 - 2) = 0;
            *(uint8_t *)(v6 - 3) = 0;
            *(uint8_t *)(v6 - 4) = 0;
            *(uint8_t *)(v6 - 5) = 0;
            *(uint8_t *)(v6 - 6) = 0;
            *(uint8_t *)(v6 - 7) = 0;
            *(uint8_t *)(v6 - 8) = 0;
            v5 = v5 - 8;
        } while (v1 != v5);
    }
    free(a2->f0x68_64, v1) /* likely */;
    return;
}
