/* sub_140524340 @ 0x140524340
 * 43 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052435a sub_140324960
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f6220 g_1424f6220 read|write 8
 * class: class_141be1030 (slot 26, overrides _purecall) [likely]
 * class: class_141be1030 (slot 29, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x141be1030 vtable_141be1030 [code]
 *   slot 29 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: void sub_140524340()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140524340 sub_140524340 (43 bytes)
// likely: that there is no result (heuristic)
void sub_140524340(void)
{
    if (*(uint64_u *)&g_1424f6220 == 0) {
        *(uint64_u *)&g_1424f6220 = sub_140324960(0x400000, 8) /* likely */;
    }
    return;
}
