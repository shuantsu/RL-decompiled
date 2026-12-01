/* sub_1411a0590 @ 0x1411a0590
 * 39 bytes, 6 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411a0590(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2176];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[580];
    uint32_t f0xb28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0590_0) == 2860, "");

// 0x1411a0590 sub_1411a0590 (39 bytes)
// likely: the result (heuristic)
int32_t sub_1411a0590(struct s_1411a0590_0 *a1)
{
    if (a1->f0xb28_32 != 1 || a1->f0x38_32 == 0 || a1->f0x5c_32 != 46 || a1->f0x8e0_32 == 2) {
        return 0;
    }
    return 1;
}
