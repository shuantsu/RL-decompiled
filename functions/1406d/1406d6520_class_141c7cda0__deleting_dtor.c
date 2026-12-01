/* class_141c7cda0::~class_141c7cda0 (deleting) @ 0x1406d6520
 * name: class_141c7cda0::~class_141c7cda0 (deleting) (vtable); C name class_141c7cda0__deleting_dtor
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d6536 sub_1402d35a0
 *   0x1406d653e class_141b9cd78::~class_141b9cd78
 *   0x1406d6550 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7cda0 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 0 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 0 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: i64@rax class_141c7cda0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7cda0; /* likely: a class, its layout is in types.h */

// 0x1406d6520 class_141c7cda0__deleting_dtor (67 bytes)
// likely: the result (heuristic)
struct class_141c7cda0 *class_141c7cda0__deleting_dtor(struct class_141c7cda0 *this, uint8_t a2)
{
    sub_1402d35a0((void *)this + 376);
    class_141b9cd78__dtor((struct class_141b9cd78 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
