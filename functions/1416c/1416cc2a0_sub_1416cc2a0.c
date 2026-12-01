/* sub_1416cc2a0 @ 0x1416cc2a0
 * 119 bytes, 19 blocks, 48 instructions; found by Pointer (Medium confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cc2a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cc2a0 sub_1416cc2a0 (119 bytes)
// likely: the result (heuristic)
int32_t sub_1416cc2a0(uint64_t a1, void *a2)
{
    uint8_t v1, v2, v4;
    uint32_t v3, v5, v6;

    v1 = *(uint8_t *)(a2 + 2);
    if ((int8_t)v1 > -1) {
        return 1;
    }
    v2 = *(uint8_t *)a2;
    if (v2 != 239 || *(uint8_t *)(a2 + 1) != 191) {
        v3 = (v1 & 0xc0) == 192;
    } else {
        v3 = v1 > 189;
    }
    if (v3 != 0) {
        return 1;
    }
    v4 = *(uint8_t *)(a2 + 1);
    if (v2 != 224) {
        if ((int8_t)v4 > -1) {
            v5 = 1;
            if (v5 != 0) {
                return 1;
            }
            return v5;
        }
        if (v2 != 237) {
            v6 = (v4 & 0xc0) == 192;
        } else {
            v6 = v4 > 159;
        }
        if (v6 != 0) {
            v5 = 1;
            if (v5 != 0) {
                return 1;
            }
            return v5;
        }
    } else if (v4 < 160 || (v4 & 0xc0) == 192) {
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
