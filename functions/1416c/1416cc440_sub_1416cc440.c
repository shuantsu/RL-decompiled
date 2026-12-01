/* sub_1416cc440 @ 0x1416cc440
 * 101 bytes, 17 blocks, 43 instructions; found by Pointer (Medium confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cc440(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cc440 sub_1416cc440 (101 bytes)
// likely: the result (heuristic)
int32_t sub_1416cc440(uint64_t a1, void *a2)
{
    int8_t v1, v2;
    uint8_t v3, v4;
    uint32_t v5, v6;

    v1 = *(uint8_t *)(a2 + 3);
    if (v1 > -1) {
        return 1;
    }
    if ((v1 & 0xc0) == 192) {
        return 1;
    }
    v2 = *(uint8_t *)(a2 + 2);
    if (v2 > -1 || (v2 & 0xc0) == 192) {
        return 1;
    }
    v3 = *(uint8_t *)a2;
    v4 = *(uint8_t *)(a2 + 1);
    if (v3 != 240) {
        if ((int8_t)v4 > -1) {
            v5 = 1;
            if (v5 != 0) {
                return 1;
            }
            return v5;
        }
        if (v3 != 244) {
            v6 = (v4 & 0xc0) == 192;
        } else {
            v6 = v4 > 143;
        }
        if (v6 != 0) {
            v5 = 1;
            if (v5 != 0) {
                return 1;
            }
            return v5;
        }
    } else if (v4 < 144 || (v4 & 0xc0) == 192) {
        v5 = 1;
        if (v5 != 0) {
            return 1;
        }
        return v5;
    }
    v5 = 0;
    if (v5 == 0) {
        return v5;
    }
    return 1;
}
