/* sub_1401026b0 @ 0x1401026b0
 * 250 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140101170; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14010278a free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1401026b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401026b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[96];
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[63];
    uint8_t f0x14f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401026b0_1) == 336, "");

// 0x1401026b0 sub_1401026b0 (250 bytes)
// likely: that there is no result (heuristic)
void sub_1401026b0(uint64_t a1, struct s_1401026b0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    void *v4, *v5, *v10;

    a2->f0xe8_64 = (uint64_t)&g_141fff7e0;
    v1 = a2->f0xf8_64;
    v2 = a2->f0x100_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0x108_64;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    a2->f0x14f_8 = a2->f0x80_64;
    return;
}
