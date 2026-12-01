/* sub_141397d90 @ 0x141397d90
 * 261 bytes, 17 blocks, 81 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141397d90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c9ef0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141397d90 sub_141397d90 (261 bytes)
// likely: that there is no result (heuristic)
void sub_141397d90(uint64_t a1, void *a2, uint32_t a3)
{
    if (a3 <= 127) {
        *(uint8_t *)(a1 + *(uint64_u *)a2) = a3;
        *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
        return;
    }
    if (a3 > 2047) {
        if (a3 > 0xffff) {
            if (a3 > 0x1fffff) {
                if (a3 > 0x3ffffff) {
                    if (a3 > 0x7fffffff) {
                        return;
                    }
                    *(uint8_t *)(a1 + *(uint64_u *)a2) = (uint8_t)(a3 >> 30) | 0xfc;
                    *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
                    *(uint8_t *)(*(uint64_u *)a2 + a1) = ((uint8_t)(a3 >> 24) & 0x3f) | 0x80;
                } else {
                    *(uint8_t *)(a1 + *(uint64_u *)a2) = (uint8_t)(a3 >> 24) | 0xf8;
                }
                *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
                *(uint8_t *)(*(uint64_u *)a2 + a1) = ((uint8_t)(a3 >> 18) & 0x3f) | 0x80;
            } else {
                *(uint8_t *)(a1 + *(uint64_u *)a2) = (uint8_t)(a3 >> 18) | 0xf0;
            }
            *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
            *(uint8_t *)(*(uint64_u *)a2 + a1) = ((uint8_t)(a3 >> 12) & 0x3f) | 0x80;
        } else {
            *(uint8_t *)(a1 + *(uint64_u *)a2) = (uint8_t)(a3 >> 12) | 0xe0;
        }
        *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
        *(uint8_t *)(*(uint64_u *)a2 + a1) = ((uint8_t)(a3 >> 6) & 0x3f) | 0x80;
    } else {
        *(uint8_t *)(a1 + *(uint64_u *)a2) = (uint8_t)(a3 >> 6) | 0xc0;
    }
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
    *(uint8_t *)(*(uint64_u *)a2 + a1) = ((uint8_t)a3 & 0x3f) | 0x80;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
    return;
}
