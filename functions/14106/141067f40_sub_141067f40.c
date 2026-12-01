/* sub_141067f40 @ 0x141067f40
 * 20 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141067f40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067f40_0) == 63, "");

// 0x141067f40 sub_141067f40 (20 bytes)
// likely: the result (heuristic)
int8_t sub_141067f40(struct s_141067f40_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x3e_8;
    if ((v1 & 2) == 0) {
        if ((v1 & 0xc0) != 64) {
            return 0;
        }
    }
    return 1;
}
