/* sub_140fa17c0 @ 0x140fa17c0
 * 62 bytes, 9 blocks, 23 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fa17c0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa17c0 sub_140fa17c0 (62 bytes)
// likely: the result (heuristic)
int32_t sub_140fa17c0(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint64_t v4;

    v1 = *(uint32_u *)a1;
    if (((uint8_t)(v1 >> 12) & 8) == 0) {
        return a2;
    }
    v2 = (v1 >> 12) & 7;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = v2;
        do {
            v3 = v3 + 1;
            v5 = (uint32_t)v4 & (uint32_t)(v4 - 1);
            v4 = v5;
        } while (v5 != 0);
    }
    v6 = a2;
    if (v6 == v3) {
        return v1 - 1;
    }
    if (v6 > v3) {
        return (uint64_t)a2 - 1;
    }
    return a2;
}
