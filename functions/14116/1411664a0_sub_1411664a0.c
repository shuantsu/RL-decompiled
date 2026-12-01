/* sub_1411664a0 @ 0x1411664a0
 * 393 bytes, 20 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519e70 g_142519e70 read|write 4
 * interface:
 *   signature: void sub_1411664a0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411664a0 sub_1411664a0 (393 bytes)
// likely: that there is no result (heuristic)
void sub_1411664a0(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint8_t v2;

    v1 = *(uint32_u *)&g_142519e70;
    v2 = 0;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    cpuid(0, 0, &v3, &v4, &v5, &v6);
    if (v4 == 0x68747541 && v6 == 0x69746e65) {
        v2 = v5 == 0x444d4163;
    }
    cpuid(1, 0, &v7, (void *)0, &v8, &v9);
    v10 = (v9 & 0x4000000) == 0 ? v1 : v1 | 2;
    v11 = (v8 & 0x200) == 0 ? v10 : v10 | 4;
    v12 = (v8 & 0x80000) == 0 ? v11 : v11 | 8;
    v13 = (v8 & 0x100000) == 0 ? v12 : v12 | 0x10;
    v14 = (v8 & 0x10000000) == 0 ? v13 : v13 | 0x20;
    v15 = (v8 & 0x20000000) == 0 ? v14 : v14 | 0x400;
    if (v2 == 0) {
        v16 = v15;
    } else if ((v7 & 0xf00) != 3840 || (uint8_t)(v7 >> 20) < 8) {
        v16 = v15;
    } else {
        v16 = v15 | 0x200;
    }
    if (v3 >= 7) {
        cpuid(7, 0, (void *)0, &v17, &v18, (void *)0);
        if (((uint8_t)v16 & 0x20) != 0 && ((uint8_t)(v8 >> 23) & 1) != 0) {
            v19 = ((uint8_t)v17 & 8) == 0 ? v16 : v16 | 0x40;
            v20 = (v17 & 0x100) == 0 ? v19 : v19 | 0x80;
            v21 = ((uint8_t)v17 & 0x20) == 0 ? v20 : v20 | 0x100;
            v22 = (v17 & 0xc0030000) != 0xc0030000 ? v21 : v21 | 0x800;
            if (((uint8_t)v18 & 0x40) == 0) {
                v16 = v22;
            } else {
                v16 = v22 | 0x1000;
            }
        }
    }
    if ((v16 >> 9) & 1) {
        if ((v16 & 0x5fe) != 1534) {
            v16 = v16 & 0xfffffdff;
        }
    }
    *(uint32_u *)&g_142519e70 = v16 | 1;
    return;
}
