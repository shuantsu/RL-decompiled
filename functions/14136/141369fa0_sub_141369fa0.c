/* sub_141369fa0 @ 0x141369fa0
 * 151 bytes, 10 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141369fa0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141369fa0 sub_141369fa0 (151 bytes)
// likely: the result (heuristic)
__regs_t sub_141369fa0(void *a1, uint32_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v2, v3, v8;
    uint128_t v4, v5, v7;
    void *v6;

    v1 = a2;
    if (a2 == 0) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    if (a2 < 4) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1 + (v2 << 3);
            v4 = v_lshr64x2(*(uint128_u *)v6, 5) ^ v4;
            v2 = v2 + 4;
            v5 = v_lshr64x2(*(uint128_u *)(v6 + 16), 5) ^ v5;
        } while (v2 < (v1 & 0xfffffffffffffffc));
        v7 = v5 ^ v4;
        xmm0 = v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v3 = (uint64_t)v7 ^ (uint64_t)xmm0;
    }
    while (v2 < v1) {
        v8 = v2 + 1;
        v3 = v3 ^ (*(uint64_u *)(a1 + (v2 << 3)) >> 5);
        v2 = v8;
    }
    return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
}
