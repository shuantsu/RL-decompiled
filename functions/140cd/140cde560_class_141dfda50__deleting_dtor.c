/* class_141dfda50::~class_141dfda50 (deleting) @ 0x140cde560
 * name: class_141dfda50::~class_141dfda50 (deleting) (vtable); C name class_141dfda50__deleting_dtor
 * 72 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde579 sub_14135e130
 *   0x140cde582 sub_14135edf0
 *   0x140cde595 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfda50 g_141dfda50 stored
 * class: class_141dfda50 (slot 0 * destructor of class_141dfda50 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141dfda50 vtable_141dfda50 [code]
 * interface:
 *   signature: i64@rax class_141dfda50__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda50; /* likely: a class, its layout is in types.h */

// 0x140cde560 class_141dfda50__deleting_dtor (72 bytes)
// likely: the result (heuristic)
struct class_141dfda50 *class_141dfda50__deleting_dtor(struct class_141dfda50 *this, uint8_t a2)
{
    this->vt = (void *)&g_141dfda50;
    sub_14135e140();
    sub_14135ec90();
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
