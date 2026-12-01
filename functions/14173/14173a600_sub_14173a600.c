/* sub_14173a600 @ 0x14173a600
 * 124 bytes, 12 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14173a600(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14173a600 sub_14173a600 (124 bytes)
// likely: the result (heuristic)
int32_t sub_14173a600(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v8, v10;
    uint64_t v3, v4, v6, v9;
    bool v7;

    v1 = a2 >> 6;
    v2 = a2 & 0x3f;
    if (v2 == 0) {
        v3 = v1;
        v4 = (uint64_t)a1;
    } else {
        v5 = 64 - v2;
        v6 = (((uint64_t)1 << ((uint8_t)v5 & 0x3f)) - 1) & *(uint64_u *)(a1 + ((uint64_t)v1 << 3));
        v3 = v1 + 1;
        v7 = v6 == 0;
        if (v7) {
            v4 = v5;
        } else {
            v4 = v7 ? (uint64_t)v5 : 63 - clz64(v6);
            if ((uint32_t)v4 != -1) {
                v8 = (uint32_t)v3 << 6;
                return v8 == (uint32_t)v4 ? 512 : v8 - (uint32_t)v4 - 1;
            }
        }
    }
    if ((uint32_t)v3 > 7) {
        return 512;
    }
    do {
        v9 = *(uint64_u *)(a1 + (v3 << 3));
        if (v9 != 0) {
            v4 = v9 == 0 ? v4 : 63 - clz64(v9);
        } else {
            v4 = 0xffffffff;
        }
        v10 = (uint32_t)v3 + 1;
        if ((uint32_t)v4 != -1) {
            v3 = v10;
            v8 = (uint32_t)v3 << 6;
            return v8 == (uint32_t)v4 ? 512 : v8 - (uint32_t)v4 - 1;
        }
        v3 = v10;
    } while (v10 < 8);
    return 512;
}
