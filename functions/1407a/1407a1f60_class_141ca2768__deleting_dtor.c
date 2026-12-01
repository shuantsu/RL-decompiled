/* class_141ca2768::~class_141ca2768 (deleting) @ 0x1407a1f60
 * name: class_141ca2768::~class_141ca2768 (deleting) (vtable); C name class_141ca2768__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a1f6f class_141ca2768::~class_141ca2768
 *   0x1407a1f81 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca2768 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141ca2768 vtable_141ca2768 [code]
 * interface:
 *   signature: i64@rax class_141ca2768__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca2768; /* likely: a class, its layout is in types.h */

// 0x1407a1f60 class_141ca2768__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_141ca2768 *class_141ca2768__deleting_dtor(struct class_141ca2768 *this, uint8_t a2)
{
    class_141ca2768__dtor(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
