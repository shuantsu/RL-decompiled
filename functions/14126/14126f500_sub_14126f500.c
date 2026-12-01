/* sub_14126f500 @ 0x14126f500
 * 13 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14126f500(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14126f500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f500_0) == 72, "");

// 0x14126f500 sub_14126f500 (13 bytes)
// likely: the result (heuristic)
void *sub_14126f500(struct s_14126f500_0 *a1)
{
    if (a1 != NULL) {
        return (void *)a1->f0x40_64;
    }
    return NULL;
}
