/* sub_140ffa430 @ 0x140ffa430
 * 75 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffa443 class_141f1a1c0::~class_141f1a1c0
 *   0x140ffa44c class_141f1a150::class_141f1a150
 *   0x140ffa468 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b320 g_141f1b320 stored
 * destructor of class_141f1b620 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 0, class_141f1b6b8 slot 0
 * vtable slots:
 *   slot 0 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 0 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: i64@rax sub_140ffa430(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b320; /* likely: a class, its layout is in types.h */

// 0x140ffa430 sub_140ffa430 (75 bytes)
// likely: the result (heuristic)
struct class_141f1b320 *sub_140ffa430(struct class_141f1b320 *a1, uint8_t a2)
{
    class_141f1a1c0__dtor((struct class_141f1a1c0 *)((uint64_t)a1 + 56));
    class_141f1a150__ctor((struct class_141f1a150 *)((uint64_t)a1 + 16));
    a1->vt = (void *)&g_141f1b320;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
