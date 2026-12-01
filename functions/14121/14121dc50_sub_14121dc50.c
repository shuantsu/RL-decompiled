/* sub_14121dc50 @ 0x14121dc50
 * 527 bytes, 33 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121dc55 __chkstk
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121dc50(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14121dc50 sub_14121dc50 (527 bytes)
// likely: the result (heuristic)
int32_t sub_14121dc50(int32_t a1)
{
    uint16_t v1, v19;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v16;
    bool v8, v17;
    int32_t v12, v18;
    uint8_t v15;

    __chkstk();
    if (a1 > 6144) {
        if (a1 == 7680) {
            return 192;
        }
        if (a1 == 8192) {
            return 200;
        }
        if (a1 == 15360) {
            return 256;
        }
    } else {
        if (a1 == 6144) {
            return 176;
        }
        if (a1 == 2048) {
            return 112;
        }
        if (a1 == 3072) {
            return 128;
        }
        if (a1 == 4096) {
            return 152;
        }
    }
    if (a1 >= 687737) {
        return 1200;
    }
    if (a1 <= 7) {
        return 0;
    }
    if (a1 > 7680) {
        if (a1 < 15361) {
            v1 = 256;
        } else {
            v1 = 1200;
        }
    } else {
        v1 = 192;
    }
    v2 = (int64_t)a1 * 181704;
    if (v2 < 0x80000) {
        v3 = v2;
        v4 = 0;
    } else {
        v3 = v2;
        v4 = 0;
        do {
            v3 = v3 >> 1;
            v4 = (uint32_t)v4 + 0x40000;
        } while (v3 > 0x7ffff);
    }
    v5 = 0x20000;
    for (;;) {
        v6 = v3 * v3;
        v7 = v6 >> 18;
        v8 = v7 < 0x80000;
        v4 = v8 ? (uint32_t)v4 : (uint32_t)(v5 + v4);
        if ((uint32_t)v5 > 1) {
            v3 = v8 ? v7 : v6 >> 19;
            v5 = (uint32_t)v5 >> 1;
        } else {
            break;
        }
    }
    v9 = (v4 << 18) / 0x5c551;
    v10 = 0;
    v11 = (((v9 * v2) >> 18) * v9) >> 18;
    v12 = 63;
    do {
        v13 = v10 << 1;
        v14 = v13 + 1;
        v15 = (uint8_t)v12 & 0x3f;
        v16 = v10 * v14 * 6 + 1;
        v17 = lshr64(v11, v15) < v16;
        if (!v17) {
            v11 = v11 - shl64(v16, v15);
        }
        v10 = v17 ? v13 : v14;
        v18 = v12 - 3;
        v12 = v18;
    } while (v12 > -1);
    v19 = ((uint16_t)((((v10 * 0x7b126000) >> 18) + 0xffffffffffed3d71) / 0x2c5c8) + 4) & 0xfff8;
    return v19 <= v1 ? v19 : v1;
}
