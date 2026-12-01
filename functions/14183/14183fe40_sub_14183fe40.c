/* sub_14183fe40 @ 0x14183fe40
 * 263 bytes, 1 blocks, 81 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14183fe40(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14183fe40 sub_14183fe40 (263 bytes)
// likely: the result (heuristic)
int32_t sub_14183fe40(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1 & 2;
    v2 = ((uint8_t)a1 & 4) == 0 ? v1 : v1 | 4;
    v3 = ((uint8_t)a1 & 8) == 0 ? v2 : v2 | 8;
    v4 = ((uint8_t)a1 & 0x10) == 0 ? v3 : v3 | 0x10;
    v5 = ((uint8_t)a1 & 0x20) == 0 ? v4 : v4 | 0x20;
    v6 = ((uint8_t)a1 & 0x40) == 0 ? v5 : v5 | 0x40;
    v7 = (a1 & 0x100) == 0 ? v6 : v6 | 0x80;
    v8 = (a1 & 0x200) == 0 ? v7 : v7 | 0x100;
    v9 = (a1 & 0x1000) == 0 ? v8 : v8 | 0x200;
    v10 = (a1 & 0x2000) == 0 ? v9 : v9 | 0x400;
    v11 = (a1 & 0x4000) == 0 ? v10 : v10 | 0x800;
    v12 = (a1 & 0x8000) == 0 ? v11 : v11 | 0x1000;
    v13 = (a1 & 0x10000) == 0 ? v12 : v12 | 0x2000;
    v14 = (a1 & 0x20000) == 0 ? v13 : v13 | 0x4000;
    v15 = (a1 & 0x40000) == 0 ? v14 : v14 | 0x8000;
    return ((a1 & 0x100000) == 0 ? v15 : v15 | 0x100000) | (a1 & 0xffff0000);
}
