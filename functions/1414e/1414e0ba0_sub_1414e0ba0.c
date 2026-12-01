/* sub_1414e0ba0 @ 0x1414e0ba0
 * 309 bytes, 33 blocks, 98 instructions; found by CallTarget (High confidence); state ok
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1414e0ba0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414e0ba0 sub_1414e0ba0 (309 bytes)
// likely: the result (heuristic)
int32_t sub_1414e0ba0(uint32_t a1)
{
    if (a1 <= 0x7fff) {
        if (a1 > 127) {
            if (a1 > 2047) {
                if (a1 > 8191) {
                    return (int32_t)-(int32_t)(a1 < 0x4000) + 15;
                }
                return (int32_t)-(int32_t)(a1 < 4096) + 13;
            }
            if (a1 > 511) {
                return (int32_t)-(int32_t)(a1 < 1024) + 11;
            }
            return (int32_t)-(int32_t)(a1 < 256) + 9;
        }
        if (a1 > 7) {
            if (a1 > 31) {
                return (int32_t)-(int32_t)(a1 < 64) + 7;
            }
            return (int32_t)-(int32_t)(a1 < 16) + 5;
        }
        if (a1 > 1) {
            return (int32_t)-(int32_t)(a1 < 4) + 3;
        }
        return a1 != 0;
    }
    if (a1 <= 0x7fffff) {
        if (a1 > 0x7ffff) {
            if (a1 > 0x1fffff) {
                return (int32_t)-(int32_t)(a1 < 0x400000) + 23;
            }
            return (int32_t)-(int32_t)(a1 < 0x100000) + 21;
        }
        if (a1 > 0x1ffff) {
            return (int32_t)-(int32_t)(a1 < 0x40000) + 19;
        }
        return (int32_t)-(int32_t)(a1 < 0x10000) + 17;
    }
    if (a1 <= 0x7ffffff) {
        if (a1 > 0x1ffffff) {
            return (int32_t)-(int32_t)(a1 < 0x4000000) + 27;
        }
        return (int32_t)-(int32_t)(a1 < 0x1000000) + 25;
    }
    if (a1 <= 0x1fffffff) {
        return (int32_t)-(int32_t)(a1 < 0x10000000) + 29;
    }
    if (a1 > 0x3fffffff) {
        return (int32_t)-(int32_t)(a1 < 0x80000000) + 32;
    }
    return 30;
}
