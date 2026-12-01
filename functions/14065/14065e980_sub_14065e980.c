/* sub_14065e980 @ 0x14065e980
 * 126 bytes, 10 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14065e980(i64 a0@rcx (unused), i8 a1@rdx, i8 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14065e980 sub_14065e980 (126 bytes)
// likely: the result (heuristic)
int8_t sub_14065e980(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3, v4;

    v1 = a5;
    if (a3 != 3) {
        if (a3 != 4) {
            v2 = a3 == 5 ? (uint32_t)8 : 0;
        } else {
            v2 = 4;
        }
    } else {
        v2 = 2;
    }
    v3 = v2 | (a2 == 2);
    v4 = a4 != 2 ? (uint32_t)v3 : (uint32_t)(v3 | 0x10);
    if (v1 == 3) {
        return v4 | 0x20;
    }
    if (v1 != 4) {
        return (uint8_t)(v1 == 5 ? (uint32_t)128 : 0) | v4;
    }
    return v4 | 0x40;
}
