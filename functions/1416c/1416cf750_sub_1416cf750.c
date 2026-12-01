/* sub_1416cf750 @ 0x1416cf750
 * 118 bytes, 17 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cf750(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cf750 sub_1416cf750 (118 bytes)
// likely: the result (heuristic)
int32_t sub_1416cf750(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v3, v4;
    uint32_t v2;

    *(uint32_u *)a4 = 11;
    if ((uint64_t)a3 - (uint64_t)a2 != 6) {
        return 1;
    }
    if (*(uint8_t *)a2 != 0) {
        return 1;
    }
    v1 = *(uint8_t *)(a2 + 1);
    if (v1 == 88) {
        v2 = 1;
    } else {
        if (v1 != 120) {
            return 1;
        }
        v2 = 0;
    }
    if (*(uint8_t *)(a2 + 2) != 0) {
        return 1;
    }
    v3 = *(uint8_t *)(a2 + 3);
    if (v3 == 77) {
        v2 = 1;
    } else if (v3 != 109) {
        return 1;
    }
    if (*(uint8_t *)(a2 + 4) != 0) {
        return 1;
    }
    v4 = *(uint8_t *)(a2 + 5);
    if (v4 != 76) {
        if (v4 != 108) {
            return 1;
        }
        if (v2 == 0) {
            *(uint32_u *)a4 = 12;
            return 1;
        }
    }
    return 0;
}
