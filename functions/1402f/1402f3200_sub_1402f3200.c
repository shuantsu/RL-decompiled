/* sub_1402f3200 @ 0x1402f3200
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 37 (offset 0x128) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a9a8 slot 38, class_141a8acf0 slot 38, class_141c40e00 slot 38, class_141c41148 slot 38, class_141c45d38 slot 38, class_141c51b80 slot 38, class_141c51ec8 slot 38, class_141c52210 slot 38, … (22 in all)
 * vtable slots:
 *   slot 38 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 38 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 38 of 0x141c40e00 vtable_141c40e00 [code]
 *   slot 38 of 0x141c41148 vtable_141c41148 [code]
 *   slot 38 of 0x141c45d38 vtable_141c45d38 [code]
 *   slot 38 of 0x141c51b80 vtable_141c51b80 [code]
 *   slot 38 of 0x141c51ec8 vtable_141c51ec8 [code]
 *   slot 38 of 0x141c52210 vtable_141c52210 [code]
 *   slot 38 of 0x141c52560 vtable_141c52560 [code]
 *   slot 38 of 0x141c528a8 vtable_141c528a8 [code]
 *   slot 38 of 0x141c52c00 vtable_141c52c00 [code]
 *   slot 38 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 38 of 0x141c53338 vtable_141c53338 [code]
 *   slot 38 of 0x141c53698 vtable_141c53698 [code]
 *   slot 38 of 0x141c53a00 vtable_141c53a00 [code]
 *   slot 38 of 0x141c53d78 vtable_141c53d78 [code]
 * interface:
 *   signature: i64@rax sub_1402f3200(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402f3200 sub_1402f3200 (10 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f3200(void *a1)
{
    return VCALL(a1, 37)(a1) /* likely */;
}
