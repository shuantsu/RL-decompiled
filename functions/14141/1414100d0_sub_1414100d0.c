/* sub_1414100d0 @ 0x1414100d0
 * 54 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141410110
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414100d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414100d0 sub_1414100d0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1414100d0(void *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = 4;
    v2 = 5381;
    do {
        v2 = *(uint8_t *)(a2 + v1 - 1) + v2 * 0x1003f;
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_141410110(a1, a1, a2, v2); return;
}
