/* sub_1416cd460 @ 0x1416cd460
 * 51 bytes, 7 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cd460(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cd460 sub_1416cd460 (51 bytes)
// likely: the result (heuristic)
int32_t sub_1416cd460(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)a4;
    v2 = v1;
    while (v1 != 0) {
        if (a2 != a3) {
            if (*(uint8_t *)(a2 + 1) == 0 && *(uint8_t *)a2 == v2) goto continue_1416cd477;
        }
        return 0;
    continue_1416cd477:
        a4 = a4 + 1;
        v1 = *(uint8_t *)a4;
        a2 = a2 + 2;
        v2 = v1;
    }
    return a2 == a3;
}
