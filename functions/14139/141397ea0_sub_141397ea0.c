/* sub_141397ea0 @ 0x141397ea0
 * 523 bytes, 22 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139806c sub_141397d90
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141397ea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141397ea0 sub_141397ea0 (523 bytes)
void sub_141397ea0(void *a1, void *a2, int64_t a3)
{
    uint16_t v1, v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    int32_t v6, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a3 == -1) {
        v1 = *(uint16_u *)a2;
        if (v1 == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v2 = v1;
        v3 = 0;
        do {
            sub_141397d90(a1, &shadow_0, v2);
            v4 = *(uint16_u *)(a2 + (v3 << 1) + 2);
            v2 = v4;
            v3 = v3 + 1;
        } while (v2 != 0);
        *(uint8_t *)(a1 + shadow_0) = 0;
        return;
    }
    if (a3 < 1) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint16_u *)a2;
        if (v7 > 127) {
            if (v7 > 2047) {
                v8 = v5 + (uint64_t)a1;
                *(uint8_t *)v8 = (uint8_t)((uint32_t)v7 >> 12) | 0xe0;
                *(uint8_t *)(v8 + 1) = ((uint8_t)(v7 >> 6) & 0x3f) | 0x80;
                *(uint8_t *)(v8 + 2) = ((uint8_t)v7 & 0x3f) | 0x80;
                v5 = v5 + 3;
            } else {
                v9 = v5 + (uint64_t)a1;
                *(uint8_t *)v9 = (uint8_t)(v7 >> 6) | 0xc0;
                *(uint8_t *)(v9 + 1) = ((uint8_t)v7 & 0x3f) | 0x80;
                v5 = v5 + 2;
            }
        } else {
            *(uint8_t *)(a1 + v5) = v7;
            v5 = v5 + 1;
        }
        v10 = v6 + 1;
        a2 = a2 + 2;
        v6 = v10;
    } while (v6 < a3);
    *(uint8_t *)(a1 + v5) = 0;
    return;
}
