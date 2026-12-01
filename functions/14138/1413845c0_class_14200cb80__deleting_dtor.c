/* class_14200cb80::~class_14200cb80 (deleting) @ 0x1413845c0
 * name: class_14200cb80::~class_14200cb80 (deleting) (vtable); C name class_14200cb80__deleting_dtor
 * 71 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413845d9 sub_1413c61e0
 *   0x1413845e1 class_14200c4c0::~class_14200c4c0
 *   0x1413845f4 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cb80 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x14200cb80 vtable_14200cb80 [code]
 * interface:
 *   signature: i64@rax class_14200cb80__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1413845c0 class_14200cb80__deleting_dtor (71 bytes)
// likely: the result (heuristic)
struct class_14200cb80 *class_14200cb80__deleting_dtor(struct class_14200cb80 *this, uint8_t a2)
{
    if (this->f0x40_64 != 0) {
        sub_1413c61e0((void *)this + 64);
    }
    class_14200c4c0__dtor((struct class_14200c4c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
