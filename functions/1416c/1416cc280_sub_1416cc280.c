/* sub_1416cc280 @ 0x1416cc280
 * 28 bytes, 5 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cc280(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cc280 sub_1416cc280 (28 bytes)
// likely: the result (heuristic)
int32_t sub_1416cc280(uint64_t a1, void *a2)
{
    int8_t v1;

    if (*(uint8_t *)a2 >= 194) {
        v1 = *(uint8_t *)(a2 + 1);
        if (v1 <= -1 && (v1 & 0xc0) != 192) {
            return 0;
        }
    }
    return 1;
}
