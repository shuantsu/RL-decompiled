/* class_141ece150::vf18 @ 0x140f27d80
 * name: class_141ece150::vf18 (vtable); C name class_141ece150__vf18
 * 54 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f27d84 sub_1403b22b0
 * tail calls:
 *   sub_1403c8880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141ece150 (slot 18, overrides sub_1403b22b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141ecdee0 vtable_141ecdee0 [code]
 *   slot 18 of 0x141ece150 vtable_141ece150 [code]
 * interface:
 *   signature: void class_141ece150__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ece150; /* likely: a class, its layout is in types.h */

// 0x140f27d80 class_141ece150__vf18 (54 bytes)
// likely: that there is no result (heuristic)
void class_141ece150__vf18(struct class_141ece150 *this)
{
    sub_1403b22b0(this);
    sub_1403c8880(*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)0x408000000000000 : 0x400000000000000, 1); return;
}
