/* sub_1416ec140 @ 0x1416ec140
 * 29 bytes, 6 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416ec160
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416ec140(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ec140 sub_1416ec140 (29 bytes)
// likely: the result (heuristic)
int32_t sub_1416ec140(void *a1, void *a2)
{
    if (a1 == NULL) {
        if (a2 == NULL) {
            return 1;
        }
    } else if (a2 != NULL) {
        return sub_1416ec160(a1, a2);
    }
    return 0;
}
