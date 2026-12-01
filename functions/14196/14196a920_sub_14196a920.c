/* sub_14196a920 @ 0x14196a920
 * 179 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14196a920(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196a920_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14196a920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196a920_0) == 136, "");

// 0x14196a920 sub_14196a920 (179 bytes)
// likely: the result (heuristic)
int32_t sub_14196a920(struct s_14196a920_0 *a1, uint32_t a2)
{
    uint16_t v1, v10;
    void *v2, *v3;
    uint64_t v4, v7, v9;
    uint32_t v5, v6, v8;

    v1 = *(uint16_u *)(*(uint64_u *)a1->f0x80_64 + ((uint64_t)a2 << 5) + 28);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = (void *)a1->f0x28_64;
    v4 = v1;
    v5 = 0;
    do {
        v6 = v4 << 2;
        v7 = 4;
        do {
            v8 = shl32(1, (uint8_t)(v6 & 0x1f));
            v9 = (uint64_t)v6 >> 5 << 2;
            if ((*(uint32_u *)(v3 + v9) & v8) == 0 && v6 >> 5 < a1->f0x10_32 && (*(uint32_u *)(v9 + a1->f0x8_64) & v8) != 0) {
                v5 = v5 + 1;
            }
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        v10 = *(uint16_u *)(v2 + v4 * 12 + 8);
        v4 = v10;
    } while (v10 != 0);
    return v5;
}
