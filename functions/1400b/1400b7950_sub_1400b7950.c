/* sub_1400b7950 @ 0x1400b7950
 * 241 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400b6b20; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400b7a2c free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400b7950(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b7950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[40];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[104];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b7950_1) == 328, "");

// 0x1400b7950 sub_1400b7950 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1400b7950(uint64_t a1, struct s_1400b7950_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4, *v9;

    v1 = a2->f0xc8_64;
    v2 = a2->f0xd0_64;
    a2->f0x98_64 = (uint64_t)&g_141fff7e0;
    v3 = v1 < v2 ? v1 : v2;
    if (v3 == 0) {
        free(a2->f0x140_64, v3) /* likely */;
        return;
    }
    v4 = (void *)(a2->f0x140_64 + (v3 << 3));
    v5 = v3 & 7;
    if (v5 == 0) {
        v6 = v3;
    } else {
        v7 = 0;
        do {
            v4 = v4 - 8;
            *(uint64_u *)v4 = 0;
            v7 = v7 + 1;
        } while (v5 != v7);
        v6 = v3 - v7;
    }
    if (v3 - 1 < 7) {
        v3 = v6;
    } else {
        v3 = -v6;
        v8 = 0;
        do {
            v9 = v4 + (v8 << 3);
            *(uint64_u *)(v9 - 8) = 0;
            *(uint64_u *)(v9 - 16) = 0;
            *(uint64_u *)(v9 - 24) = 0;
            *(uint64_u *)(v9 - 32) = 0;
            *(uint64_u *)(v9 - 40) = 0;
            *(uint64_u *)(v9 - 48) = 0;
            *(uint64_u *)(v9 - 56) = 0;
            *(uint64_u *)(v9 - 64) = 0;
            v8 = v8 - 8;
        } while (v3 != v8);
    }
    free(a2->f0x140_64, v3) /* likely */;
    return;
}
