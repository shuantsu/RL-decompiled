/* sub_1416cf180 @ 0x1416cf180
 * 50 bytes, 7 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cf180(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cf180 sub_1416cf180 (50 bytes)
// likely: the result (heuristic)
int32_t sub_1416cf180(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v3, v4;
    void *v2;

    v1 = *(uint8_t *)a4;
    if (v1 == 0) {
        return a2 == a3;
    }
    v2 = a2;
    v3 = v1;
    while (v2 != a3 && *(uint8_t *)v2 == v3) {
        v4 = *(uint8_t *)(a4 - (uint64_t)a2 + (uint64_t)v2 + 1);
        v2 = v2 + 1;
        if (v4 == 0) {
            a2 = v2;
            return a2 == a3;
        }
        v3 = v4;
    }
    return 0;
}
