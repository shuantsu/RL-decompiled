/* sub_14008a030 @ 0x14008a030
 * 214 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140089eb0; the exception handler calls it with that function's frame in rdx
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14008a030(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008a030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[313];
    uint8_t f0x139_8;
    uint8_t _pad_0x13a[6];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008a030_1) == 344, "");

// 0x14008a030 sub_14008a030 (214 bytes)
// likely: that there is no result (heuristic)
void sub_14008a030(uint64_t a1, struct s_14008a030_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4, *v9;

    v1 = a2->f0x140_64;
    v2 = a2->f0x148_64;
    v3 = v1 < v2 ? v1 : v2;
    if ((uint64_t)a2 + 56 != a2->f0x150_64) {
        return;
    }
    a2->f0x139_8 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2 + 128 + v3 - 72;
    v5 = v3 & 7;
    if (v5 == 0) {
        v6 = v3;
    } else {
        v7 = 0;
        do {
            v4 = v4 - 1;
            *(uint8_t *)v4 = 0;
            v7 = v7 + 1;
        } while (v5 != v7);
        v6 = v3 - v7;
    }
    if (v3 - 1 >= 7) {
        v8 = 0;
        do {
            v9 = v4 + v8;
            *(uint8_t *)(v9 - 1) = 0;
            *(uint8_t *)(v9 - 2) = 0;
            *(uint8_t *)(v9 - 3) = 0;
            *(uint8_t *)(v9 - 4) = 0;
            *(uint8_t *)(v9 - 5) = 0;
            *(uint8_t *)(v9 - 6) = 0;
            *(uint8_t *)(v9 - 7) = 0;
            *(uint8_t *)(v9 - 8) = 0;
            v8 = v8 - 8;
        } while (-v6 != v8);
    }
    return;
}
