/* sub_1416b0e00 @ 0x1416b0e00
 * 108 bytes, 8 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x142059700 g_142059700 addr
 *   0x142059718 g_142059718 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416b0e00(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b0e00 sub_1416b0e00 (108 bytes)
// likely: the result (heuristic)
int32_t sub_1416b0e00(uint64_t a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v4;
    int32_t v3, v7;
    uint32_t v6, v8;

    v1 = (void *)&g_142059700;
    v2 = 0;
    while ((int32_t)a1 > *(int32_u *)v1) {
        v3 = (uint32_t)v2 + 1;
        if (v3 >= 6) {
            v2 = (uint32_t)v3;
            break;
        }
        v1 = v1 + 4;
        v2 = (uint32_t)v3;
    }
    v4 = (int32_t)v2;
    v5 = a2 + v4;
    if ((int32_t)v2 >= 1) {
        v6 = v2;
        for (;;) {
            v7 = v6 - 1;
            v8 = (int32_t)a1 >> 6;
            *(uint8_t *)v5 = ((uint8_t)a1 & 0x3f) | 0x80;
            v5 = v5 - 1;
            if (v7 > 0) {
                a1 = v8;
                v6 = v7;
            } else {
                a1 = v8;
                break;
            }
        }
    }
    *(uint8_t *)v5 = *(uint8_t *)(g_142059718 + (v4 << 2)) | (uint8_t)a1;
    return v2 + 1;
}
