/* sub_141364900 @ 0x141364900
 * 256 bytes, 14 blocks, 71 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141364900(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141364900 sub_141364900 (256 bytes)
// likely: that there is no result (heuristic)
void sub_141364900(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(uint32_u *)a1;
    if (v1 > 4) {
        if (v1 == 9) {
            *(uint8_t *)(a2 + (uint32_t)a3) = (uint8_t)(a4 >> 24);
        } else if (v1 == 12289) {
            v2 = (uint32_t)(a3 << 2) + (uint64_t)a2;
            *(uint8_t *)v2 = (uint8_t)(a4 >> 24);
            *(uint8_t *)(v2 + 1) = (uint8_t)(a4 >> 16);
            *(uint8_t *)(v2 + 2) = (uint8_t)(a4 >> 8);
            *(uint8_t *)(v2 + 3) = a4;
            return;
        }
    } else {
        if (v1 == 4) {
            v3 = (uint32_t)(a3 * 3) + (uint64_t)a2;
            *(uint8_t *)v3 = a4;
            *(uint8_t *)(v3 + 2) = (uint8_t)(a4 >> 16);
            *(uint8_t *)(v3 + 1) = (uint8_t)(a4 >> 8);
            return;
        }
        if (v1 == 1) {
            v4 = (uint32_t)(a3 << 2) + (uint64_t)a2;
            *(uint8_t *)v4 = (uint8_t)(a4 >> 16);
            *(uint8_t *)(v4 + 2) = a4;
            *(uint8_t *)(v4 + 3) = (uint8_t)(a4 >> 24);
            *(uint8_t *)(v4 + 1) = (uint8_t)(a4 >> 8);
            return;
        }
        if (v1 == 2) {
            v5 = (uint32_t)(a3 << 2) + (uint64_t)a2;
            *(uint8_t *)v5 = a4;
            *(uint8_t *)(v5 + 1) = (uint8_t)(a4 >> 8);
            *(uint8_t *)(v5 + 3) = (uint8_t)(a4 >> 24);
            *(uint8_t *)(v5 + 2) = (uint8_t)(a4 >> 16);
            return;
        }
        if (v1 == 3) {
            v6 = (uint32_t)(a3 * 3) + (uint64_t)a2;
            *(uint8_t *)v6 = (uint8_t)(a4 >> 16);
            *(uint8_t *)(v6 + 1) = (uint8_t)(a4 >> 8);
            *(uint8_t *)(v6 + 2) = a4;
            return;
        }
    }
    return;
}
