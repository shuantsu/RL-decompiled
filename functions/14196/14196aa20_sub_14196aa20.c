/* sub_14196aa20 @ 0x14196aa20
 * 221 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14196aa20(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196a920_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14196aa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196aa20_0) == 136, "");

// 0x14196aa20 sub_14196aa20 (221 bytes)
// likely: the result (heuristic)
int32_t sub_14196aa20(struct s_14196aa20_0 *a1, uint32_t a2)
{
    uint16_t v1, v13;
    uint64_t v2, v5;
    void *v3, *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint16_u *)(*(uint64_u *)a1->f0x80_64 + ((uint64_t)a2 << 5) + 28);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = (void *)a1->f0x68_64;
        v2 = 0;
        v5 = v1;
        do {
            v6 = v5 << 2;
            v7 = v6 + 1;
            v8 = (*(uint32_u *)(v3 + ((uint64_t)v6 >> 5 << 2)) >> (v6 & 0x1f)) & 1 ? (uint32_t)v2 : (uint32_t)(v2 + 1);
            v9 = v6 + 2;
            v10 = (*(uint32_u *)(v3 + ((uint64_t)v7 >> 5 << 2)) >> (v7 & 0x1f)) & 1 ? v8 : v8 + 1;
            v11 = v6 + 3;
            v12 = (*(uint32_u *)(v3 + ((uint64_t)v9 >> 5 << 2)) >> (v9 & 0x1f)) & 1 ? v10 : v10 + 1;
            v13 = *(uint16_u *)(v4 + v5 * 12 + 8);
            v2 = (*(uint32_u *)(v3 + ((uint64_t)v11 >> 5 << 2)) >> (v11 & 0x1f)) & 1 ? v12 : v12 + 1;
            v5 = v13;
        } while (v13 != 0);
    }
    return v2;
}
