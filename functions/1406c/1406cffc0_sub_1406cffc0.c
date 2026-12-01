/* sub_1406cffc0 @ 0x1406cffc0
 * 34 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: void sub_1406cffc0(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406cffc0 sub_1406cffc0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1406cffc0(uint64_t a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_142511828;
    v2 = *(ptr_u *)v1;
    if ((uint32_t)a2 == 0) {
        VTCALL(v2, 5)(v1, 0.0, 0, 1) /* likely */; return;
    }
    VTCALL(v2, 13)(v1, a2) /* likely */; return;
}
