/* sub_1405134a0 @ 0x1405134a0
 * 86 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405134c8 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1405134d0 class_141b90b88::~class_141b90b88
 *   0x1405134e3 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be2980 slot 8, class_141c022d8 slot 8
 * vtable slots:
 *   slot 8 of 0x141be2980 vtable_141be2980 [code]
 *   slot 8 of 0x141c022d8 vtable_141c022d8 [code]
 * interface:
 *   signature: i64@rax sub_1405134a0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h */

// 0x1405134a0 sub_1405134a0 (86 bytes)
// likely: the result (heuristic)
struct class_141b90b88 *sub_1405134a0(struct class_141b90b88 *a1, uint8_t a2)
{
    eh_vector_destructor_iterator((void *)a1 + 904, 840, 4, sub_1404388c0);
    class_141b90b88__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
