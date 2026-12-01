/* sub_141264b70 @ 0x141264b70
 * source (likely, from 1 reporter call): crypto\x509\pcy_tree.c:600
 * 53 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264b75 __chkstk
 * tail calls:
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f91000 "crypto\\x509\\pcy_tree.c"
 * interface:
 *   signature: void sub_141264b70(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141264b70 sub_141264b70 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141264b70(void *a1)
{
    void *v1;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 == NULL || (*(uint8_t *)v1 & 8) == 0) {
        return;
    }
    sub_1411e1720(); return;
}
