/* sub_1417462f0 @ 0x1417462f0
 * 59 bytes, 3 blocks, 15 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425574b0 g_1425574b0 write 8
 *   0x1425574b8 g_1425574b8 write 4
 *   0x1425574bc g_1425574bc read 4
 *   0x1425574c0 g_1425574c0 write|addr|indexed 8
 *   0x1425574c8 g_1425574c8 write|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_1417462f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417462f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417462f0_0) == 12, "");

// 0x1417462f0 sub_1417462f0 (59 bytes)
// likely: the result (heuristic)
int8_t sub_1417462f0(struct s_1417462f0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = a1->f0x0_64;
    v2 = *(uint32_u *)&g_1425574bc;
    *(uint64_u *)&g_1425574b0 = v1;
    v3 = a1->f0x8_32;
    *(uint32_u *)&g_1425574b8 = v3;
    if (v2 != 0) {
        v4 = (int64_t)(int32_t)(v2 - 1) << 5;
        *(uint64_u *)(g_1425574c0 + v4) = v1;
        *(uint32_u *)(g_1425574c8 + v4) = v3;
    }
    return 1;
}
