/* sub_1408f6d60 @ 0x1408f6d60
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f6d80 sub_140324820
 *   0x1408f6da5 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 * destructor of class_141ce3a08 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce3a08 slot 0, class_141ce3a70 slot 0, class_141ce3ad8 slot 0, class_141ce3b40 slot 0, class_141ce3b78 slot 0, class_141ce3bb0 slot 0, class_141ce3be8 slot 0, class_141ce3c50 slot 0, … (17 in all)
 * vtable slots:
 *   slot 0 of 0x141ce3a08 vtable_141ce3a08 [code]
 *   slot 0 of 0x141ce3a70 vtable_141ce3a70 [code]
 *   slot 0 of 0x141ce3ad8 vtable_141ce3ad8 [code]
 *   slot 0 of 0x141ce3b40 vtable_141ce3b40 [code]
 *   slot 0 of 0x141ce3b78 vtable_141ce3b78 [code]
 *   slot 0 of 0x141ce3bb0 vtable_141ce3bb0 [code]
 *   slot 0 of 0x141ce3be8 vtable_141ce3be8 [code]
 *   slot 0 of 0x141ce3c50 vtable_141ce3c50 [code]
 *   slot 0 of 0x141ce3cb8 vtable_141ce3cb8 [code]
 *   slot 0 of 0x141ce3cf0 vtable_141ce3cf0 [code]
 *   slot 0 of 0x141ce3d28 vtable_141ce3d28 [code]
 *   slot 0 of 0x141ce3d60 vtable_141ce3d60 [code]
 *   slot 0 of 0x141ce3dc8 vtable_141ce3dc8 [code]
 *   slot 0 of 0x141ce3e00 vtable_141ce3e00 [code]
 *   slot 0 of 0x141ce3e38 vtable_141ce3e38 [code]
 *   slot 0 of 0x141ce3e70 vtable_141ce3e70 [code]
 * interface:
 *   signature: i64@rax sub_1408f6d60(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1408f8250 at 0x1408f826e, through class_141ce3ed8::vf0 (vf0_deleting_dtor)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x1408f6d60 sub_1408f6d60 (88 bytes)
// likely: the result (heuristic)
struct class_141b7b080 *sub_1408f6d60(struct class_141b7b080 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    *(uint64_u *)((void *)a1 + 24) = 0;
    v1 = (void *)a1 + 16;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    a1->vt = (void *)&g_141b7b080;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
