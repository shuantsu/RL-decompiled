/* sub_140413b40 @ 0x140413b40
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140413b5d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 * destructor of class_141b86258 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86258 slot 0, class_141f205d8 slot 0, class_141f41990 slot 0
 * vtable slots:
 *   slot 0 of 0x141b86258 vtable_141b86258 [code]
 *   slot 0 of 0x141f205d8 vtable_141f205d8 [code]
 *   slot 0 of 0x141f41990 vtable_141f41990 [code]
 * interface:
 *   signature: i64@rax sub_140413b40(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60828; /* likely: a class, its layout is in types.h */

// 0x140413b40 sub_140413b40 (43 bytes)
// likely: the result (heuristic)
struct class_141a60828 *sub_140413b40(struct class_141a60828 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a60828;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
