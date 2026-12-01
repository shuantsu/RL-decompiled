/* sub_1417375d0 @ 0x1417375d0
 * 124 bytes, 12 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417375d0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417375d0 sub_1417375d0 (124 bytes)
// likely: the result (heuristic)
int32_t sub_1417375d0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v9, v11;
    uint64_t v4, v5, v7, v10;
    bool v8;

    v1 = 1022 - a2;
    v2 = v1 >> 6;
    v3 = v1 & 0x3f;
    if (v3 == 0) {
        v4 = v2;
        v5 = (uint64_t)a1;
    } else {
        v6 = 64 - v3;
        v7 = (((uint64_t)1 << ((uint8_t)v6 & 0x3f)) - 1) & *(uint64_u *)(a1 + ((uint64_t)v2 << 3));
        v4 = v2 + 1;
        v8 = v7 == 0;
        if (v8) {
            v5 = v6;
        } else {
            v5 = v8 ? (uint64_t)v6 : 63 - clz64(v7);
            if ((uint32_t)v5 != -1) {
                v9 = (uint32_t)v4 << 6;
                if (v9 == (uint32_t)v5) {
                    return 0xffffffff;
                }
                return 1023 - (v9 - (uint32_t)v5);
            }
        }
    }
    if ((uint32_t)v4 > 15) {
        return 0xffffffff;
    }
    for (;;) {
        v10 = *(uint64_u *)(a1 + (v4 << 3));
        if (v10 != 0) {
            v5 = v10 == 0 ? v5 : 63 - clz64(v10);
        } else {
            v5 = 0xffffffff;
        }
        v11 = (uint32_t)v4 + 1;
        if ((uint32_t)v5 == -1) goto continue_141737630;
        v4 = v11;
        v9 = (uint32_t)v4 << 6;
        if (v9 == (uint32_t)v5) {
            return 0xffffffff;
        }
        return 1023 - (v9 - (uint32_t)v5);
    continue_141737630:
        if (v11 >= 16) {
            return 0xffffffff;
        }
        v4 = v11;
    }
}
