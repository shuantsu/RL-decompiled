/* sub_140654ce0 @ 0x140654ce0
 * 131 bytes, 9 blocks, 36 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140654ce0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140654ce0 sub_140654ce0 (131 bytes)
// likely: the result (heuristic)
void *sub_140654ce0(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        *(uint16_u *)&shadow_2[1] = 0xff00;
        *(uint8_t *)shadow_2 = 0;
        *(uint8_t *)&shadow_2[3] = 255;
        *(uint32_u *)a2 = *(uint32_u *)shadow_2;
    } else {
        if (a3 == 1) {
            *(uint16_u *)&shadow_2[1] = 255;
            *(uint8_t *)shadow_2 = 0;
            *(uint8_t *)&shadow_2[3] = 255;
            *(uint32_u *)a2 = *(uint32_u *)shadow_2;
            return a2;
        }
        if (a3 == 2) {
            *(uint16_u *)&shadow_2[1] = 0xc400;
            *(uint8_t *)shadow_2 = 0;
            *(uint8_t *)&shadow_2[3] = 255;
            *(uint32_u *)a2 = *(uint32_u *)shadow_2;
            return a2;
        }
        if (a3 == 3) {
            *(uint16_u *)&shadow_2[1] = 196;
            *(uint8_t *)shadow_2 = 0;
            *(uint8_t *)&shadow_2[3] = 255;
            *(uint32_u *)a2 = *(uint32_u *)shadow_2;
            return a2;
        }
    }
    return a2;
}
