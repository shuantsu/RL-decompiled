/* sub_1410043c0 @ 0x1410043c0
 * 34 bytes, 4 blocks, 11 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 32, class_141f17a40 slot 32, class_141f1a790 slot 32, class_141f1b9b0 slot 32, class_141f1c5e8 slot 32, class_141f1c930 slot 32, class_141f1dd40 slot 32, class_141f1e098 slot 32, … (20 in all)
 * vtable slots:
 *   slot 32 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 32 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 32 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 32 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 32 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 32 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 32 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 32 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 32 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 32 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 32 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 32 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 32 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 32 of 0x141f20220 vtable_141f20220 [code]
 *   slot 32 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 32 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: i64@rax sub_1410043c0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

// 0x1410043c0 sub_1410043c0 (34 bytes)
// likely: the result (heuristic)
uint64_t sub_1410043c0(struct class_141f17d80 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x70_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return VCALL(v1, 32)(v1) /* likely */;
}
