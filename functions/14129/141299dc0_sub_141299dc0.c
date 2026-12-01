/* sub_141299dc0 @ 0x141299dc0
 * 271 bytes, 25 blocks, 84 instructions; found by CallTarget (High confidence); state ok
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141299dc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141299dc0 sub_141299dc0 (271 bytes)
// likely: the result (heuristic)
int32_t sub_141299dc0(void *a1, uint64_t a2, uint64_t a3)
{
    if (a1 != NULL) {
        if ((int32_t)a2 < 1) {
            return 0xffffffff;
        }
    } else {
        a2 = (uint32_t)((uint64_t)a1 + 4);
    }
    if ((uint32_t)a3 <= 127) {
        if (a1 != NULL) {
            *(uint8_t *)a1 = a3;
        }
        return 1;
    }
    if ((uint32_t)a3 <= 2047) {
        if ((int32_t)a2 < 2) {
            return 0xffffffff;
        }
        if (a1 != NULL) {
            *(uint8_t *)a1 = ((uint8_t)(a3 >> 6) & 0x1f) | 0xc0;
            *(uint8_t *)(a1 + 1) = ((uint8_t)a3 & 0x3f) | 0x80;
        }
        return 2;
    }
    if ((uint32_t)a3 > 0xffff) {
        if ((uint32_t)a3 > 0x10ffff) {
            return 0xfffffffe;
        }
        if ((int32_t)a2 < 4) {
            return 0xffffffff;
        }
        if (a1 != NULL) {
            *(uint8_t *)a1 = ((uint8_t)(a3 >> 18) & 7) | 0xf0;
            *(uint8_t *)(a1 + 1) = ((uint8_t)(a3 >> 12) & 0x3f) | 0x80;
            *(uint8_t *)(a1 + 2) = ((uint8_t)(a3 >> 6) & 0x3f) | 0x80;
            *(uint8_t *)(a1 + 3) = ((uint8_t)a3 & 0x3f) | 0x80;
        }
        return 4;
    }
    if ((uint32_t)(a3 - 0xd800) < 2048) {
        return 0xfffffffe;
    }
    if ((int32_t)a2 < 3) {
        return 0xffffffff;
    }
    if (a1 != NULL) {
        *(uint8_t *)a1 = ((uint8_t)(a3 >> 12) & 0xf) | 0xe0;
        *(uint8_t *)(a1 + 1) = ((uint8_t)(a3 >> 6) & 0x3f) | 0x80;
        *(uint8_t *)(a1 + 2) = ((uint8_t)a3 & 0x3f) | 0x80;
    }
    return 3;
}
