/* sub_1410583a0 @ 0x1410583a0
 * 43 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i64@rax sub_1410583a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410583a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410583a0_0) == 16, "");

// 0x1410583a0 sub_1410583a0 (43 bytes)
// likely: the result (heuristic)
uint64_t sub_1410583a0(struct s_1410583a0_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v1;
    return (v1 >> 33) % a1->f0xc_32;
}
