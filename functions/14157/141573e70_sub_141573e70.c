/* sub_141573e70 @ 0x141573e70
 * 221 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141573e80 sub_1413c5280
 *   0x141573ea4 sub_141573d90
 *   0x141573ec0 sub_1413c5280
 *   0x141573eee sub_141573d90
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141573e70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141573e70 sub_141573e70 (221 bytes)
// likely: the result (heuristic)
void *sub_141573e70(void *a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_1413c5280(a2) == 0) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if (*(uint8_t *)sub_141573d90(shadow_2, (uint32_t)*(int8_t *)*(uint64_u *)*(uint64_u *)a2) == 0) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v1 = (uint32_t)sub_1413c5280(a2);
    if (v1 < 2) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    v2 = *(ptr_u *)*(uint64_u *)a2;
    v3 = 1;
    for (;;) {
        v4 = *(int8_t *)(v2 + v3);
        if (*(uint8_t *)sub_141573d90(shadow_2, v4) == 0 && v4 - 45 >= 2 && v4 - 48 >= 10 && v4 - 768 >= 112 && v4 - 8255 > 1) break;
        v5 = v3 + 1;
        if (v5 >= v1) {
            *(uint8_t *)a1 = 1;
            return a1;
        }
        v3 = v5;
    }
    *(uint8_t *)a1 = 0;
    return a1;
}
