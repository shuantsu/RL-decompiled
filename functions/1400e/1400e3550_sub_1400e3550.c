/* sub_1400e3550 @ 0x1400e3550
 * 232 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400e2d00; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400e361a free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400e3550(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e3550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e3550_1) == 224, "");

// 0x1400e3550 sub_1400e3550 (232 bytes)
// likely: that there is no result (heuristic)
void sub_1400e3550(uint64_t a1, struct s_1400e3550_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v5;

    a2->f0x30_64 = (uint64_t)&g_141fff7e0;
    v1 = a2->f0x40_64;
    v2 = a2->f0x48_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0x50_64;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        v7 = v3;
        while (v6 != 0) {
            v7 = v7 - 1;
            v5 = v5 - 8;
            *(uint64_u *)v5 = 0;
            v6 = v6 - 1;
        }
        if (v3 - 1 >= 7) {
            do {
                *(uint64_u *)(v5 - 8) = 0;
                *(uint64_u *)(v5 - 16) = 0;
                *(uint64_u *)(v5 - 24) = 0;
                *(uint64_u *)(v5 - 32) = 0;
                *(uint64_u *)(v5 - 40) = 0;
                *(uint64_u *)(v5 - 48) = 0;
                *(uint64_u *)(v5 - 56) = 0;
                v5 = v5 - 64;
                *(uint64_u *)v5 = 0;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
    }
    free(v4) /* likely */;
    a2->f0xd8_64 = a2->f0xb8_64;
    return;
}
