/* sub_14065b670 @ 0x14065b670
 * 69 bytes, 7 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14065b670(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065b670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065b670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint8_t f0x388_8;
    uint8_t _pad_0x389[7];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b670_0) == 924, "");

// 0x14065b670 sub_14065b670 (69 bytes)
// likely: the result (heuristic)
int32_t sub_14065b670(struct s_14065b670_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;

    if ((a1->f0x388_8 & 2) != 0) {
        return 0;
    }
    v1 = a1->f0x398_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)(a1->f0x390_64 + 144);
    v3 = 0;
    while ((*(uint32_u *)v2 & 0x1000) == 0) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = v2 + 152;
    }
    return 1;
}
