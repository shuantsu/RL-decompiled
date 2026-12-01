/* class_141b90b88::~class_141b90b88 (deleting) @ 0x14043d770
 * name: class_141b90b88::~class_141b90b88 (deleting) (vtable); C name class_141b90b88__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043d77f class_141b90b88::~class_141b90b88
 *   0x14043d791 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b90b88 (slot 8, deleting destructor) [likely]
 * vtable slots:
 *   slot 8 of 0x141b90b88 vtable_141b90b88 [code]
 * interface:
 *   signature: i64@rax class_141b90b88__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h */

// 0x14043d770 class_141b90b88__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_141b90b88 *class_141b90b88__deleting_dtor(struct class_141b90b88 *this, uint8_t a2)
{
    class_141b90b88__dtor(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
