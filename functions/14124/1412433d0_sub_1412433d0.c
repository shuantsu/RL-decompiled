/* sub_1412433d0 @ 0x1412433d0
 * 79 bytes, 12 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412433d0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412433d0 sub_1412433d0 (79 bytes)
// likely: the result (heuristic)
int32_t sub_1412433d0(uint32_t a1, int32_t a2, uint64_t a3)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5;

    if (a2 < 0) {
        return 0xffffffff;
    }
    if ((int32_t)a3 < 31) {
        v1 = 1;
    } else {
        v1 = 1;
        do {
            v2 = (int32_t)a3 >> 7;
            v1 = v1 + 1;
            a3 = (uint32_t)v2;
        } while (v2 > 0);
    }
    if (a1 != 2) {
        v3 = v1 + 1;
        if (a2 >= 128) {
            if (a2 >= 1) {
                v4 = a2;
                do {
                    v5 = v4 >> 8;
                    v3 = v3 + 1;
                    v4 = v5;
                } while (v4 > 0);
            }
        }
    } else {
        v3 = v1 + 3;
    }
    if (v3 < 2147483647 - a2) {
        return v3 + a2;
    }
    return 0xffffffff;
}
