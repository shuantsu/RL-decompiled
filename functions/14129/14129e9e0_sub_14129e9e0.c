/* sub_14129e9e0 @ 0x14129e9e0
 * 396 bytes, 16 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129e9f3 __chkstk
 *   0x14129ea25 sub_141214910
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14129e9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129e9e0 sub_14129e9e0 (396 bytes)
// likely: the result (heuristic)
uint64_t sub_14129e9e0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    uint8_t v3;
    uint32_t v6;
    bool v16;

    __chkstk();
    if (a3 != 0) {
        v1 = sub_141214910(a3);
        v2 = a1 < a3 ? a1 : a1 - a3;
        if ((uint32_t)v1 != 64) {
            v3 = (uint8_t)(64 - (uint32_t)v1) & 0x3f;
            a3 = shl64(a3, v3);
            v2 = (a2 >> ((uint8_t)v1 & 0x3f)) | shl64(v2, v3);
            a2 = shl64(a2, v3);
        }
        v4 = (uint32_t)a3;
        v5 = a3 >> 32;
        v6 = 2;
        v7 = 0;
        for (;;) {
            if (v2 >> 32 != v5) {
                v8 = v2 / v5;
            } else {
                v8 = 0xffffffff;
            }
            v9 = v8 * v5;
            v10 = v8 * v4;
            v11 = v2 - v9;
            if ((v11 & 0xffffffff00000000) == 0) {
                while (v10 > ((v11 << 32) | (a2 >> 32))) {
                    v9 = v9 - v5;
                    v11 = v2 - v9;
                    v8 = v8 - 1;
                    v10 = v10 - v4;
                    if ((v11 & 0xffffffff00000000) != 0) break;
                }
            }
            v12 = (v10 >> 32) + v9;
            v13 = v10 << 32;
            v14 = a2 >= v13 ? v12 : v12 + 1;
            v15 = a2 - v13;
            v16 = v2 >= v14;
            v17 = v16 ? v8 : v8 - 1;
            if (v6 == 1) {
                v18 = v17 | v7;
                break;
            }
            v2 = (((v16 ? v2 : v2 + a3) - v14) << 32) | (v15 >> 32);
            a2 = v15 << 32;
            v6 = v6 - 1;
            v7 = v17 << 32;
        }
    } else {
        v18 = 0xffffffffffffffff;
    }
    return v18;
}
