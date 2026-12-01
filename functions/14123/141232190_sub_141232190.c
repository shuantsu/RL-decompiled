/* sub_141232190 @ 0x141232190
 * 182 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412321a5 __chkstk
 *   0x1412321c6 sub_14122e1c0
 *   0x1412321ea sub_14122e090
 *   0x1412321ff sub_14122e090
 *   0x14123220a sub_14122e1c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141232190(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141232190 sub_141232190 (182 bytes)
// likely: the result (heuristic)
uint64_t sub_141232190(void *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    void *v3;
    uint16_t v4;

    __chkstk();
    if (*(uint16_u *)a1 != 48) {
        v1 = 10;
        v2 = 0;
    } else {
        v3 = a1 + 2;
        if ((uint32_t)sub_14122e1c0(*(uint16_u *)v3) != 120) {
            a1 = v3;
            v1 = 8;
            v2 = 0;
        } else {
            a1 = a1 + 4;
            v1 = 16;
            v2 = 0;
        }
    }
    for (;;) {
        v4 = *(uint16_u *)a1;
        if ((uint32_t)sub_14122e090(v4, 4) == 0) {
            if ((uint32_t)sub_14122e090(v4, 16) == 0) {
                v5 = 16;
            } else {
                v5 = (uint32_t)sub_14122e1c0(v4) - 87;
            }
        } else {
            v5 = (uint64_t)v4 - 48;
        }
        if (v5 >= v1) {
            return v2;
        }
        a1 = a1 + 2;
        v2 = v5 + v1 * v2;
    }
}
