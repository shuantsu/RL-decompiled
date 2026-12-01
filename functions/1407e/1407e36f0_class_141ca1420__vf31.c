/* class_141ca1420::vf31 @ 0x1407e36f0
 * name: class_141ca1420::vf31 (vtable); C name class_141ca1420__vf31
 * 21 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14078f790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ca1420 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax class_141ca1420__vf31(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078f790_0; /* likely: accessed elsewhere (types.h) */

// 0x1407e36f0 class_141ca1420__vf31 (21 bytes)
// likely: the result (heuristic)
int32_t class_141ca1420__vf31(uint64_t a1, struct s_14078f790_0 *a2, int32_t a3)
{
    if (a3 == 0) {
        return 0;
    }
    return sub_14078f790(a2, 0, (uint32_t)a3);
}
