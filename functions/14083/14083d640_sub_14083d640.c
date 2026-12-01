/* sub_14083d640 @ 0x14083d640
 * 331 bytes, 10 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14083d640(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14083d640 sub_14083d640 (331 bytes)
// likely: the result (heuristic)
int32_t sub_14083d640(uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v9, v13;
    uint8_t v5, v14, v17, v21;
    uint32_t v6, v7, v8, v10, v11, v12, v15, v16, v18, v19, v20, v22, v23;

    v1 = a3;
    if (a4 < 2) {
        if (a4 == 0) {
            v2 = 0;
            v3 = 0;
            return (uint32_t)(v2 + v3) + 0;
        }
        v4 = v1 * 48;
        v5 = 0;
        v6 = *(uint32_u *)(g_1422dc4e8 + v4);
        v7 = *(uint32_u *)(g_1422dc4ec + v4);
        v8 = *(uint32_u *)(g_1422dc4f4 + v4);
        v2 = 0;
        v3 = 0;
    } else {
        v9 = v1 * 48;
        v10 = *(uint32_u *)(g_1422dc4e8 + v9);
        v11 = *(uint32_u *)(g_1422dc4ec + v9);
        v12 = *(uint32_u *)(g_1422dc4f4 + v9);
        v13 = 0;
        v3 = 0;
        v2 = 0;
        do {
            v14 = (uint8_t)v13 & 0x1f;
            v15 = lshr32(a1, v14);
            v16 = lshr32(a2, v14);
            v3 = (uint32_t)v3 + (v15 >= v10 ? v15 : v10) / v10 * ((v16 >= v11 ? v16 : v11) / v11) * v12;
            v17 = (uint8_t)(v13 + 1) & 0x1f;
            v18 = lshr32(a1, v17);
            v19 = lshr32(a2, v17);
            v20 = (uint32_t)v13 + 2;
            v2 = (uint32_t)v2 + (v18 >= v10 ? v18 : v10) / v10 * ((v19 >= v11 ? v19 : v11) / v11) * v12;
            v13 = v20;
        } while (v20 < a4 - 1);
        if (v20 >= a4) {
            return (uint32_t)(v2 + v3) + 0;
        }
        v5 = v20;
        v6 = v10;
        v7 = v11;
        v8 = v12;
    }
    v21 = v5 & 0x1f;
    v22 = lshr32(a1, v21);
    v23 = lshr32(a2, v21);
    return (uint32_t)(v2 + v3) + (v22 >= v6 ? v22 : v6) / v6 * ((v23 >= v7 ? v23 : v7) / v7) * v8;
}
