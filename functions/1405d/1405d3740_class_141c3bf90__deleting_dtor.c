/* class_141c3bf90::~class_141c3bf90 (deleting) @ 0x1405d3740
 * name: class_141c3bf90::~class_141c3bf90 (deleting) (vtable); C name class_141c3bf90__deleting_dtor
 * 85 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d375d sub_1403de4b0
 *   0x1405d3770 __std_exception_destroy (import)
 *   0x1405d3782 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x141c3bf80 g_141c3bf80 stored
 * class: class_141c3bf90 (slot 0 * destructor of class_141c3bf90 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c3bf90 vtable_141c3bf90 [code]
 * interface:
 *   signature: i64@rax class_141c3bf90__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bf90; /* likely: a class, its layout is in types.h */

// 0x1405d3740 class_141c3bf90__deleting_dtor (85 bytes)
// likely: the result (heuristic)
struct class_141c3bf90 *class_141c3bf90__deleting_dtor(struct class_141c3bf90 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c3bf80;
    sub_1403de4b0((void *)this + 32);
    this->vt = (void *)&g_141b69600;
    __std_exception_destroy((void *)this + 8) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
