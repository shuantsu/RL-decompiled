/* sub_1416a4e20 @ 0x1416a4e20
 * 45 bytes, 8 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x142058930 "no error"
 *   0x142059650 "Error text not found (please report)"
 * interface:
 *   signature: i64@rax sub_1416a4e20(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a4e20 sub_1416a4e20 (45 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a4e20(uint64_t a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    int32_t v4;

    if ((int32_t)a1 < 1) {
        return (uint64_t)"no error";
    }
    v1 = (void *)"no error";
    for (;;) {
        v2 = *(uint8_t *)v1;
        v1 = v1 + 1;
        if (v2 != 0) continue;
        if (*(uint8_t *)v1 == v2) {
            v3 = (uint64_t)"Error text not found (please report)";
            break;
        }
        v4 = (uint32_t)a1 - 1;
        if (v4 <= 0) {
            return (uint64_t)v1;
        }
        a1 = (uint32_t)v4;
    }
    return v3;
}
