/* class_141bff830::~class_141bff830 (deleting) @ 0x140561490
 * name: class_141bff830::~class_141bff830 (deleting) (vtable); C name class_141bff830__deleting_dtor
 * 86 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405614b8 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1405614c0 class_141b90b88::~class_141b90b88
 *   0x1405614d3 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bff830 (slot 8, deleting destructor) [likely]
 * vtable slots:
 *   slot 8 of 0x141bff830 vtable_141bff830 [code]
 * interface:
 *   signature: i64@rax class_141bff830__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff830; /* likely: a class, its layout is in types.h */

// 0x140561490 class_141bff830__deleting_dtor (86 bytes)
// likely: the result (heuristic)
struct class_141bff830 *class_141bff830__deleting_dtor(struct class_141bff830 *this, uint8_t a2)
{
    eh_vector_destructor_iterator((void *)this + 1024, 840, 4, sub_1404388c0);
    class_141b90b88__dtor((struct class_141b90b88 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
