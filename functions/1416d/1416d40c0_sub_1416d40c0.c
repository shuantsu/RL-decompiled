/* sub_1416d40c0 @ 0x1416d40c0
 * 110 bytes, 12 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416d4670
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d40c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d40c0 sub_1416d40c0 (110 bytes)
// likely: the result (heuristic)
int32_t sub_1416d40c0(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)a2;
    if (v1 == 120) {
        return sub_1416d4670(a1, a2 + 1, a3, a4);
    }
    if (*(uint8_t *)(a1 + v1 + 144) != 25) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    a2 = a2 + 1;
    if (a2 == a3) {
        return 0xffffffff;
    }
    for (;;) {
        v2 = *(uint8_t *)(a1 + *(uint8_t *)a2 + 144);
        if (v2 == 18) break;
        if (v2 != 25) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        a2 = a2 + 1;
        if (a2 == a3) {
            return 0xffffffff;
        }
    }
    *(ptr_u *)a4 = a2 + 1;
    return 10;
}
