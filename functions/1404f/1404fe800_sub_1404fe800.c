/* sub_1404fe800 @ 0x1404fe800
 * 35 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3ec8 g_1422c3ec8 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1424f728c g_1424f728c read 4
 * interface:
 *   signature: i32@rax sub_1404fe800(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fe800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe800_0) == 161, "");

// 0x1404fe800 sub_1404fe800 (35 bytes)
// likely: the result (heuristic)
int32_t sub_1404fe800(struct s_1404fe800_0 *a1)
{
    uint32_t v1;

    if ((a1->f0xa0_8 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1423b8e04 != 0 ? *(uint32_u *)&g_1424f728c : (uint32_t)(*(uint32_u *)&g_1422c3ec8 == 0);
    }
    return v1;
}
