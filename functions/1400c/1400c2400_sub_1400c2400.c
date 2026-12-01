/* sub_1400c2400 @ 0x1400c2400
 * 210 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400c22a0; the exception handler calls it with that function's frame in rdx
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400c2400(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c2400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1400c2400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c2400_1) == 40, "");

struct s_1400c2400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[81];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c2400_32) == 112, "");

// 0x1400c2400 sub_1400c2400 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1400c2400(uint64_t a1, struct s_1400c2400_1 *a2)
{
    struct s_1400c2400_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10;
    void *v5, *v6, *v11;

    v1 = (struct s_1400c2400_32 *)a2->f0x20_64;
    v2 = v1->f0x58_64;
    v3 = v1->f0x60_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)v1->f0x68_64;
    if ((uint64_t)v5 != (uint64_t)v1 + 16) {
        return;
    }
    *(uint8_t *)(a2->f0x20_64 + 81) = 0;
    if (v4 == 0) {
        return;
    }
    v6 = v5 + (v4 << 2);
    v7 = v4 & 7;
    if (v7 == 0) {
        v8 = v4;
    } else {
        v9 = 0;
        do {
            v6 = v6 - 4;
            *(uint32_u *)v6 = 0;
            v9 = v9 + 1;
        } while (v7 != v9);
        v8 = v4 - v9;
    }
    if (v4 - 1 >= 7) {
        v10 = 0;
        do {
            v11 = v6 + (v10 << 2);
            *(uint32_u *)(v11 - 4) = 0;
            *(uint32_u *)(v11 - 8) = 0;
            *(uint32_u *)(v11 - 12) = 0;
            *(uint32_u *)(v11 - 16) = 0;
            *(uint32_u *)(v11 - 20) = 0;
            *(uint32_u *)(v11 - 24) = 0;
            *(uint32_u *)(v11 - 28) = 0;
            *(uint32_u *)(v11 - 32) = 0;
            v10 = v10 - 8;
        } while (-v8 != v10);
    }
    return;
}
