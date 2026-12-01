/* class_141be1030::vf43 @ 0x140524370
 * name: class_141be1030::vf43 (vtable); C name class_141be1030__vf43
 * 54 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140524395 sub_140324960
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424f6220 g_1424f6220 read|write 8
 * class: class_141be1030 (slot 43, overrides _purecall) [likely]
 * vtable slots:
 *   slot 43 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: void class_141be1030__vf43(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140524370 class_141be1030__vf43 (54 bytes)
// likely: that there is no result (heuristic)
void class_141be1030__vf43(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    *(uint32_u *)a5 = 0;
    if (*(uint64_u *)&g_1424f6220 == 0) {
        *(uint64_u *)&g_1424f6220 = sub_140324960(0x400000, 8) /* likely */;
    }
    return;
}
