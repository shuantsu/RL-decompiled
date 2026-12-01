/* sub_141360560 @ 0x141360560
 * 61 bytes, 4 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141360560(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141360560 sub_141360560 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141360560(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    uint8_t v4;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = *(uint8_t *)a10;
    v5 = v2 * a9 + v3;
    while (v3 < v5) {
        *(uint8_t *)(v1 + v3) = v4;
        v3 = v3 + v2;
    }
    return;
}
