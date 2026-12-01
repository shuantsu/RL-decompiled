/* sub_141709bec @ 0x141709bec
 * 150 bytes, 16 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419fad9f
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141709bec(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709bec sub_141709bec (150 bytes)
// likely: the result (heuristic)
int8_t sub_141709bec(void *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = (uint64_t)a1 + 0xfffffffec0000000;
    v2 = 0x140000298;
    v3 = 7;
    for (;;) {
        if (v2 == 0x1400003b0) {
            v2 = 0;
            break;
        }
        v4 = *(uint32_u *)(v2 + 12);
        if (v1 >= v4) {
            v3 = *(uint32_u *)(v2 + 8) + v4;
            if (v1 < v3) break;
        }
        v2 = v2 + 40;
    }
    if (v2 != 0) {
        if (*(int32_u *)(v2 + 36) > -1) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    return v5;
}
