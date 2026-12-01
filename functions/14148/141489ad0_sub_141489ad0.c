/* sub_141489ad0 @ 0x141489ad0
 * 163 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141489ad0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141489ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141489ad0_0) == 136, "");

// 0x141489ad0 sub_141489ad0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_141489ad0(struct s_141489ad0_0 *a1)
{
    uint64_t v1, v3, v8, v10;
    uint32_t v2, v5, v6, v9;
    void *v4, *v7;

    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1->f0x58_64 + (v1 >> 2 << 3)) + ((uint64_t)((uint32_t)v1 & 3) << 3);
        v4 = (void *)(v3 + 4);
        v5 = *(uint32_u *)v4;
        if (v5 < 3) goto continue_141489b60;
        v6 = *(uint32_u *)v3;
        v7 = (void *)a1->f0x80_64;
        v8 = *(uint64_u *)(v7 + ((uint64_t)v6 >> 4 << 3)) + ((uint64_t)(v6 & 0xf) << 2);
        v9 = v6 - 1 + v5;
        v10 = *(uint64_u *)(v7 + ((uint64_t)v9 >> 4 << 3)) + ((uint64_t)(v9 & 0xf) << 2);
        if (*(uint16_u *)v8 == *(uint16_u *)v10 && *(uint16_u *)(v8 + 2) == *(uint16_u *)(v10 + 2)) {
            *(uint32_u *)v4 = v5 - 1;
        }
    continue_141489b60:
        v1 = v2 + 1;
        v2 = v1;
    } while (v1 < a1->f0x40_64);
    return;
}
