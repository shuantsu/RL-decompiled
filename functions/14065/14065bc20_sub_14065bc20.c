/* sub_14065bc20 @ 0x14065bc20
 * 100 bytes, 8 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14065bc20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065b600_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14065bc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint8_t f0x388_8;
    uint8_t _pad_0x389[7];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bc20_0) == 924, "");

// 0x14065bc20 sub_14065bc20 (100 bytes)
// likely: the result (heuristic)
int32_t sub_14065bc20(struct s_14065bc20_0 *a1, int32_t a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;

    if ((a1->f0x388_8 & 0x60) != 0) {
        return 0;
    }
    v1 = a1->f0x398_32;
    if (a2 != v1 - 1 && a2 < v1) {
        v2 = a2;
        v3 = (void *)a1->f0x390_64;
        v4 = (v2 + 1) * 152 + (uint64_t)v3;
        if ((*(uint32_u *)(v4 + 144) & 0x1000) != 0 && (a3 != 0 || *(uint8_t *)(v4 + 13) <= *(uint8_t *)(v3 + v2 * 152 + 13))) {
            return 0;
        }
    }
    return 1;
}
