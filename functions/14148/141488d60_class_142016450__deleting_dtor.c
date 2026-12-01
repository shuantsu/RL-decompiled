/* class_142016450::~class_142016450 (deleting) @ 0x141488d60
 * name: class_142016450::~class_142016450 (deleting) (vtable); C name class_142016450__deleting_dtor
 * 66 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141488d73 sub_14139e5d0
 *   0x141488d8f sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e7d0 g_14200e7d0 stored
 * class: class_142016450 (slot 0 * destructor of class_142016450 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142016450 vtable_142016450 [code]
 * interface:
 *   signature: i64@rax class_142016450__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016450; /* likely: a class, its layout is in types.h */

// 0x141488d60 class_142016450__deleting_dtor (66 bytes)
// likely: the result (heuristic)
struct class_142016450 *class_142016450__deleting_dtor(struct class_142016450 *this, uint8_t a2)
{
    sub_14139e5d0((void *)this + 16);
    this->vt = (void *)&g_14200e7d0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
