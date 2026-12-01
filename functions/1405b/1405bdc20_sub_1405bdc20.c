/* sub_1405bdc20 @ 0x1405bdc20
 * 53 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_1405bdc20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405bdc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdc20_0) == 260, "");

// 0x1405bdc20 sub_1405bdc20 (53 bytes)
// likely: the result (heuristic)
int32_t sub_1405bdc20(struct s_1405bdc20_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x100_32;
    if ((v1 & 0x68000) != 0x8000) {
        return 1;
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return 0;
    }
    return (v1 & 0x780000) != 0;
}
