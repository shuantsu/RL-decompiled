/* sub_1400b2ae0 @ 0x1400b2ae0
 * 262 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400b2490; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400b2bcf free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400b2ae0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b2ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[7];
    uint8_t f0xcf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2ae0_1) == 208, "");

// 0x1400b2ae0 sub_1400b2ae0 (262 bytes)
// likely: that there is no result (heuristic)
void sub_1400b2ae0(uint64_t a1, struct s_1400b2ae0_1 *a2)
{
    uint64_t v1, v5, v6;
    void *v2, *v7;
    uint8_t v3, v4;

    if (a2->f0xa0_32 == -6) {
        free(a2->f0xa8_64) /* likely */;
        return;
    }
    v1 = a2->f0xc0_64;
    v2 = (void *)(a2->f0xa8_64 + (v1 << 3));
    if (((uint8_t)v1 & 7) != 0) {
        v3 = a2->f0xcf_8;
        v4 = a2->f0x90_64;
        v5 = 0;
        do {
            v2 = v2 - 8;
            *(uint64_u *)v2 = 0;
            v5 = v5 + 1;
        } while (((uint32_t)(uint8_t)(((v4 & 1) + v4) * 3 + ((v3 & 1) + v3)) & 7) != v5);
        a2->f0xc0_64 = (uint32_t)(a2->f0xb8_64 + ((uint32_t)(a2->f0xb0_64 * 3) + a2->f0x98_32)) + 6 - v5;
    }
    if (v1 - 1 >= 7) {
        a2->f0xc0_64 = -a2->f0xc0_64;
        v6 = 0;
        do {
            v7 = v2 + (v6 << 3);
            *(uint64_u *)(v7 - 8) = 0;
            *(uint64_u *)(v7 - 16) = 0;
            *(uint64_u *)(v7 - 24) = 0;
            *(uint64_u *)(v7 - 32) = 0;
            *(uint64_u *)(v7 - 40) = 0;
            *(uint64_u *)(v7 - 48) = 0;
            *(uint64_u *)(v7 - 56) = 0;
            *(uint64_u *)(v7 - 64) = 0;
            v6 = v6 - 8;
        } while (a2->f0xc0_64 != v6);
    }
    free(a2->f0xa8_64) /* likely */;
    return;
}
