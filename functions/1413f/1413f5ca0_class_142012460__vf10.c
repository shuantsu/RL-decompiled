/* class_142012460::vf10 @ 0x1413f5ca0
 * name: class_142012460::vf10 (vtable); C name class_142012460__vf10
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5cb3 sub_141374040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012570 "UNKNOWN"
 * class: class_142012460 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142012460 vtable_142012460 [code]
 * interface:
 *   signature: i64@rax class_142012460__vf10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413f5ca0 class_142012460__vf10 (33 bytes)
// likely: the result (heuristic)
void *class_142012460__vf10(uint64_t a1, void *a2)
{
    sub_141374040(a2, "UNKNOWN");
    return a2;
}
