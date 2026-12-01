/* class_141bd6178::vf112 @ 0x1405019a0
 * name: class_141bd6178::vf112 (vtable); C name class_141bd6178__vf112
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd6178 (slot 112, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 112 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 112 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 112 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 112 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf112(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf104 at 0x1404ff33a, through class_141bd6178::vf112
 * virtual caller (likely): class_141bd6178::vf109 at 0x1405003b1, through class_141bd6178::vf112
 * virtual caller (likely): class_141bd6178::vf108 at 0x1405021f1, through class_141bd6178::vf112
 * virtual caller (likely): class_141bd6178::vf107 at 0x140502c56, through class_141bd6178::vf112
 * virtual caller (likely): class_141bd6178::vf107 at 0x140502c76, through class_141bd6178::vf112
 * virtual caller (likely): class_141bd6178::vf107 at 0x140502ca4, through class_141bd6178::vf112
 * virtual caller (likely): class_141bd6178::vf107 at 0x140502d01, through class_141bd6178::vf112
 * virtual caller (likely): class_141bd6178::vf107 at 0x140502d1c, through class_141bd6178::vf112
 * virtual callers: 4 more (xrefs --function)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x1405019a0 class_141bd6178__vf112 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf112(struct class_141bd6178 *this)
{
    void *v1;

    v1 = (void *)this->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 112)(v1) /* likely */;
}
