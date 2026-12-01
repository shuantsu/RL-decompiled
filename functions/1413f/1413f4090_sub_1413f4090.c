/* sub_1413f4090 @ 0x1413f4090
 * 104 bytes, 3 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413f4090(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f4030_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413f4090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4000];
    uint64_t f0xfa0_64;
    uint64_t f0xfa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4090_0) == 4016, "");

// 0x1413f4090 sub_1413f4090 (104 bytes)
// likely: the result (heuristic)
void *sub_1413f4090(struct s_1413f4090_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0xfa8_64 == 100) {
        a1->f0xfa0_64 = a1->f0xfa0_64 + 1;
        v1 = a1->f0xfa0_64;
        a1->f0xfa8_64 = 99;
        a1->f0xfa0_64 = v1 == 100 ? 0 : v1;
    }
    v2 = a1->f0xfa8_64;
    v3 = a1->f0xfa0_64 + v2;
    a1->f0xfa8_64 = v2 + 1;
    return (void *)a1 + (v3 < 100 ? v3 : v3 - 100) * 40;
}
