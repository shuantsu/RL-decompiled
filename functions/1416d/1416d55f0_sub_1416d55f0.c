/* sub_1416d55f0 @ 0x1416d55f0
 * 487 bytes, 39 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5672 (indirect)
 *   0x1416d569e (indirect)
 *   0x1416d56c2 (indirect)
 *   0x1416d5723 (indirect)
 *   0x1416d574a (indirect)
 *   0x1416d5771 (indirect)
 *   0x1416d57b0 sub_1416d40c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d55f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d55f0 sub_1416d55f0 (487 bytes)
// likely: the result (heuristic)
int32_t sub_1416d55f0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    if (a2 != a3) {
        if ((uint32_t)*(uint8_t *)(a1 + *(uint8_t *)a2 + 144) - 5 <= 24) {
            __unreachable();
        }
        *(ptr_u *)a4 = a2;
        v1 = 0;
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}
