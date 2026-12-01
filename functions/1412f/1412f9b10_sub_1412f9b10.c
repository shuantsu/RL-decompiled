/* sub_1412f9b10 @ 0x1412f9b10
 * 38 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412f9b10(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f9b10 sub_1412f9b10 (38 bytes)
// likely: the result (heuristic)
int32_t sub_1412f9b10(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 1;
    if (v1 <= 11) {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1: case 3: case 8: case 10: case 11:
            return 1;
        case 2: case 4: case 5: case 6: case 7: case 9:
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}
