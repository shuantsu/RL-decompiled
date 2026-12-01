/* sub_1413f28d0 @ 0x1413f28d0
 * 32 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413f28d0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f28d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f28d0_0) == 68, "");

// 0x1413f28d0 sub_1413f28d0 (32 bytes)
// likely: the result (heuristic)
int32_t sub_1413f28d0(struct s_1413f28d0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        a1->f0x40_8 = a1->f0x40_8 & 0xf7;
        a1->f0x42_16 = a1->f0x42_16 | 0x80;
        return 128;
    }
    a1->f0x40_8 = a1->f0x40_8 | 8;
    a1->f0x42_16 = a1->f0x42_16 | 0x80;
    return 128;
}
