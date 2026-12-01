/* sub_140a90690 @ 0x140a90690
 * 115 bytes, 13 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c2090 g_1422c2090 read 4
 *   0x1422c2094 g_1422c2094 read 4
 *   0x1422c3efc g_1422c3efc read 4
 *   0x1422c3f00 g_1422c3f00 read 4
 * interface:
 *   signature: i64@rax sub_140a90690(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a90690 sub_140a90690 (115 bytes)
// likely: the result (heuristic)
void *sub_140a90690(uint64_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v5, v9, v10;
    uint32_t v3, v4, v6, v7, v11, v12;
    bool v8, v13;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a3 == 0) {
        v1 = *(uint32_u *)&g_1422c3efc;
        if (v1 > 0) {
            v2 = *(uint32_u *)&g_1422c2090;
            v3 = v1 < v2 ? v1 : v2;
        } else {
            v3 = 1;
        }
        if (v1 < 1) {
            v4 = 1;
        } else {
            v5 = *(uint32_u *)&g_1422c208c;
            v6 = v5;
            v7 = v1;
            v8 = v1 < v5;
            v4 = v8 ? v7 : v6;
        }
    } else {
        v9 = *(uint32_u *)&g_1422c3f00;
        v10 = *(uint32_u *)&g_1422c2094;
        if (v9 > 0) {
            v3 = v9 < v10 ? v9 : v10;
        } else {
            v3 = 1;
        }
        if (v9 < 1) {
            v4 = 1;
        } else {
            v11 = v10;
            v12 = v9;
            v13 = v9 < v10;
            v4 = v13 ? v12 : v11;
        }
    }
    *(uint32_u *)shadow_1 = v4;
    *(uint32_u *)&shadow_1[4] = v3;
    *(uint64_u *)a2 = *(uint64_u *)shadow_1;
    return a2;
}
