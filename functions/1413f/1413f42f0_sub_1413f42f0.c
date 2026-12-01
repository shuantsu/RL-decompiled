/* sub_1413f42f0 @ 0x1413f42f0
 * 108 bytes, 11 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142012400 ";=,-./`"
 *   0x142012428 ":+<_>?~"
 * globals:
 *   0x142012360 g_142012360 read|addr|indexed 1
 *   0x1420123b0 g_1420123b0 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_1413f42f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f42f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f42f0_0) == 19, "");

// 0x1413f42f0 sub_1413f42f0 (108 bytes)
// likely: the result (heuristic)
int8_t sub_1413f42f0(struct s_1413f42f0_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5;

    v1 = a1->f0x12_8 & 1;
    if ((a1->f0x12_8 & 8) == 0) {
        v2 = v1;
    } else {
        v2 = v1 ^ 1;
    }
    v3 = a1->f0x8_32;
    v4 = v3 - 32;
    if (v4 <= 80) {
        if (v2 != 0) {
            return *(uint8_t *)(g_1420123b0 + v4);
        }
        return *(uint8_t *)(g_142012360 + v4);
    }
    v5 = v3 - 186;
    if (v5 > 80) {
        return 0;
    }
    if (v2 != 0) {
        return *(uint8_t *)(":+<_>\?~" + v5);
    }
    return *(uint8_t *)(";=,-./`" + v5);
}
