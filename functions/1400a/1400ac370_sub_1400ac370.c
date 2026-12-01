/* sub_1400ac370 @ 0x1400ac370
 * 337 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a9060; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ac47a free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400ac370(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ac370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[48];
    uint64_t f0x2a0_64; /* pointer */
    uint8_t _pad_0x2a8[360];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[8];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ac370_1) == 1064, "");

// 0x1400ac370 sub_1400ac370 (337 bytes)
// likely: that there is no result (heuristic)
void sub_1400ac370(uint64_t a1, struct s_1400ac370_1 *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v3, v4, v7, v8;
    void *v5, *v6;

    *(uint128_u *)((void *)a2 + 1136) = xmm10;
    *(uint128_u *)((void *)a2 + 1120) = xmm9;
    *(uint128_u *)((void *)a2 + 1104) = xmm8;
    *(uint128_u *)((void *)a2 + 1088) = xmm7;
    *(uint128_u *)((void *)a2 + 1072) = xmm6;
    v1 = a2->f0x258_64;
    v2 = a2->f0x260_64;
    a2->f0x2a0_64 = (uint64_t)&g_141fff7e0;
    v3 = v1 < v2 ? v1 : v2;
    v4 = a2->f0x410_64;
    v5 = (void *)a2->f0x268_64;
    if (v3 != 0) {
        v6 = v5 + (v3 << 3);
        v7 = v3 & 7;
        v8 = v3;
        while (v7 != 0) {
            v8 = v8 - 1;
            v6 = v6 - 8;
            *(uint64_u *)v6 = 0;
            v7 = v7 - 1;
        }
        if (v3 - 1 < 7) {
            v3 = v8;
        } else {
            for (;;) {
                *(uint64_u *)(v6 - 8) = 0;
                *(uint64_u *)(v6 - 16) = 0;
                *(uint64_u *)(v6 - 24) = 0;
                *(uint64_u *)(v6 - 32) = 0;
                *(uint64_u *)(v6 - 40) = 0;
                *(uint64_u *)(v6 - 48) = 0;
                *(uint64_u *)(v6 - 56) = 0;
                v6 = v6 - 64;
                *(uint64_u *)v6 = 0;
                v3 = v8 - 8;
                if (v8 != 8) {
                    v8 = v3;
                } else {
                    break;
                }
            }
        }
    }
    free(v5, v3) /* likely */;
    a2->f0x420_64 = v4;
    return;
}
