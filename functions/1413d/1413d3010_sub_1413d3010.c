/* sub_1413d3010 @ 0x1413d3010
 * 58 bytes, 7 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413d3010(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d3010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413d3010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413d3010_0 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[156];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3010_0) == 272, "");

// 0x1413d3010 sub_1413d3010 (58 bytes)
// likely: the result (heuristic)
void *sub_1413d3010(struct s_1413d3010_0 *a1)
{
    struct s_1413d3010_0 *v1;

    for (;;) {
        if (a1 == NULL) break;
        v1 = ((uint8_t)(a1->f0x6a_16 >> 9) & 1) != 0 ? a1 : NULL;
        if (v1 == NULL) goto continue_1413d3039;
        if (v1->f0x108_64 != 0) {
            return (void *)v1->f0x108_64;
        }
    continue_1413d3039:
        a1 = (struct s_1413d3010_0 *)a1->f0x38_64;
    }
    return NULL;
}
