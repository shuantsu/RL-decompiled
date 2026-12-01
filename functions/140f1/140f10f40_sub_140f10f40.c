/* sub_140f10f40 @ 0x140f10f40
 * 115 bytes, 7 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f10f40(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f10f40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f10f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10f40_0) == 268, "");

// 0x140f10f40 sub_140f10f40 (115 bytes)
// likely: the result (heuristic)
int8_t sub_140f10f40(struct s_140f10f40_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v3;
    uint32_t v4, v7;
    void *v5;

    v1 = a1->f0x108_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 == 0 ? 0 : v2 + 8) != 0;
    }
    v3 = a1->f0x100_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 248 : 0) | v3) + ((((int64_t)v1 - 1) & a2) << 2));
    v5 = (void *)a1->f0xc0_64;
    v6 = v4;
    while (v6 != -1) {
        v2 = (int64_t)v6 * 96 + (uint64_t)v5;
        if (*(uint32_u *)v2 == (uint32_t)a2) {
            return (v2 == 0 ? 0 : v2 + 8) != 0;
        }
        v7 = *(uint32_u *)(v2 + 88);
        v6 = v7;
    }
    v2 = 0;
    return (v2 == 0 ? 0 : v2 + 8) != 0;
}
