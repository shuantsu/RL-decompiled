/* sub_1412f9ae0 @ 0x1412f9ae0
 * 38 bytes, 7 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412f9ae0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f9ae0 sub_1412f9ae0 (38 bytes)
// likely: the result (heuristic)
int32_t sub_1412f9ae0(uint64_t a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = 0;
    while (*(uint8_t *)a2 != 0) {
        if (v1 > 0x7fffffff) break;
        a2 = a2 + 1;
        v1 = v1 + 1;
    }
    return v1 & 0x7fffffff;
}
