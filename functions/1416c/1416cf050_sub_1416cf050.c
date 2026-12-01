/* sub_1416cf050 @ 0x1416cf050
 * 301 bytes, 35 blocks, 78 instructions; found by Pointer (Medium confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cf050(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cf050 sub_1416cf050 (301 bytes)
// likely: the result (heuristic)
int32_t sub_1416cf050(uint64_t a1, void *a2, uint64_t a3)
{
    int64_t v1;
    uint64_t v2;
    uint8_t v3, v4;

    v1 = a3 - (uint64_t)a2;
    v2 = (v1 - (v1 >> 63)) >> 1;
    if (v2 == 2) {
        if (*(uint8_t *)(a2 + 2) != 0 || *(uint8_t *)(a2 + 3) != 116 || *(uint8_t *)a2 != 0) {
            return 0;
        }
        v3 = *(uint8_t *)(a2 + 1);
        if (v3 == 103) {
            return 62;
        }
        if (v3 == 108) {
            return 60;
        }
    } else if (v2 == 3) {
        if (*(uint8_t *)a2 == 0 && *(uint8_t *)(a2 + 1) == 97 && *(uint8_t *)(a2 + 2) == 0 && *(uint8_t *)(a2 + 3) == 109 && *(uint8_t *)(a2 + 4) == 0 && *(uint8_t *)(a2 + 5) == 112) {
            return 38;
        }
    } else {
        if (v2 != 4) {
            return 0;
        }
        if (*(uint8_t *)a2 != 0) {
            return 0;
        }
        v4 = *(uint8_t *)(a2 + 1);
        if (v4 == 97) {
            if (*(uint8_t *)(a2 + 2) == 0 && *(uint8_t *)(a2 + 3) == 112 && *(uint8_t *)(a2 + 4) == 0 && *(uint8_t *)(a2 + 5) == 111 && *(uint8_t *)(a2 + 6) == 0 && *(uint8_t *)(a2 + 7) == 115) {
                return 39;
            }
        } else if (v4 == 113 && *(uint8_t *)(a2 + 2) == 0 && *(uint8_t *)(a2 + 3) == 117 && *(uint8_t *)(a2 + 4) == 0 && *(uint8_t *)(a2 + 5) == 111 && *(uint8_t *)(a2 + 6) == 0 && *(uint8_t *)(a2 + 7) == 116) {
            return 34;
        }
    }
    return 0;
}
