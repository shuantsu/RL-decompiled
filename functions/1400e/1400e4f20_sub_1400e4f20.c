/* sub_1400e4f20 @ 0x1400e4f20
 * 451 bytes, 15 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400e47c0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400e4ffa free (import)
 *   0x1400e50aa free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400e4f20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e4f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e4f20_1) == 264, "");

// 0x1400e4f20 sub_1400e4f20 (451 bytes)
// likely: that there is no result (heuristic)
void sub_1400e4f20(uint64_t a1, struct s_1400e4f20_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v14, v15, v16;
    void *v4, *v6, *v12, *v13;

    a2->f0x60_64 = (uint64_t)&g_141fff7e0;
    v1 = a2->f0x70_64;
    v2 = a2->f0x78_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0x80_64;
    v5 = a2->f0xd8_64;
    if (v3 != 0) {
        v6 = v4 + (v3 << 3);
        v7 = v3 & 7;
        v8 = v3;
        while (v7 != 0) {
            v8 = v8 - 1;
            v6 = v6 - 8;
            *(uint64_u *)v6 = 0;
            v7 = v7 - 1;
        }
        if (v3 - 1 >= 7) {
            do {
                *(uint64_u *)(v6 - 8) = 0;
                *(uint64_u *)(v6 - 16) = 0;
                *(uint64_u *)(v6 - 24) = 0;
                *(uint64_u *)(v6 - 32) = 0;
                *(uint64_u *)(v6 - 40) = 0;
                *(uint64_u *)(v6 - 48) = 0;
                *(uint64_u *)(v6 - 56) = 0;
                v6 = v6 - 64;
                *(uint64_u *)v6 = 0;
                v8 = v8 - 8;
            } while (v8 != 0);
        }
    }
    free(v4) /* likely */;
    a2->f0x30_64 = (uint64_t)&g_141fff7e0;
    v9 = a2->f0x40_64;
    v10 = a2->f0x48_64;
    v11 = v9 < v10 ? v9 : v10;
    v12 = (void *)a2->f0x50_64;
    if (v11 != 0) {
        v13 = v12 + (v11 << 3);
        v14 = v11 & 7;
        v15 = v11;
        while (v14 != 0) {
            v15 = v15 - 1;
            v13 = v13 - 8;
            *(uint64_u *)v13 = 0;
            v14 = v14 - 1;
        }
        if (v11 - 1 >= 7) {
            do {
                *(uint64_u *)(v13 - 8) = 0;
                *(uint64_u *)(v13 - 16) = 0;
                *(uint64_u *)(v13 - 24) = 0;
                *(uint64_u *)(v13 - 32) = 0;
                *(uint64_u *)(v13 - 40) = 0;
                *(uint64_u *)(v13 - 48) = 0;
                *(uint64_u *)(v13 - 56) = 0;
                v13 = v13 - 64;
                *(uint64_u *)v13 = 0;
                v15 = v15 - 8;
            } while (v15 != 0);
        }
    }
    free(v12) /* likely */;
    a2->f0x100_64 = a2->f0xb0_64;
    v16 = a2->f0xb8_64;
    a2->f0xf8_64 = v16;
    a2->f0xf0_64 = v5;
    a2->f0xe8_64 = a2->f0xa8_64;
    a2->f0xe0_64 = v16;
    return;
}
