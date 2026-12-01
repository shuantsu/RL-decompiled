/* sub_141730b60 @ 0x141730b60
 * 111 bytes, 11 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141730b60(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141730b60 sub_141730b60 (111 bytes)
// likely: the result (heuristic)
int32_t sub_141730b60(uint64_t a1)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v2;
    uint64_t v3;

    if ((uint32_t)a1 <= 64) {
        v1 = ((uint32_t)a1 - 1) >> 3;
        return v1 == 0 ? v1 : v1 | 1;
    }
    if ((uint32_t)a1 <= 1024) {
        v2 = a1 - 1;
        v3 = v2 == 0 ? rax : (uint64_t)(31 - clz32(v2));
        return (v2 >> ((uint8_t)(v3 - 2) & 0x1f)) + ((uint64_t)((uint32_t)v3 - 5) << 2);
    }
    if ((uint32_t)a1 > 4032) {
        if ((uint32_t)a1 > 8128) {
            return 0xffffffff;
        }
        return (uint32_t)((uint32_t)a1 > 5376) + 27;
    }
    if ((uint32_t)a1 > 2688) {
        return 26;
    }
    return (uint32_t)((uint32_t)a1 > 1792) + 24;
}
