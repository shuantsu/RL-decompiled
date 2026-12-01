/* class_141d26ac0::~class_141d26ac0 (deleting) @ 0x140a4ed00
 * name: class_141d26ac0::~class_141d26ac0 (deleting) (vtable); C name class_141d26ac0__deleting_dtor
 * 88 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4ed20 sub_14048f030
 *   0x140a4ed29 sub_140a4c0b0
 *   0x140a4ed45 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x141d26ac0 g_141d26ac0 stored
 * class: class_141d26ac0 (slot 1 * destructor of class_141d26ac0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141d26ac0 vtable_141d26ac0 [code]
 * interface:
 *   signature: i64@rax class_141d26ac0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26ac0; /* likely: a class, its layout is in types.h */

// 0x140a4ed00 class_141d26ac0__deleting_dtor (88 bytes)
// likely: the result (heuristic)
struct class_141d26ac0 *class_141d26ac0__deleting_dtor(struct class_141d26ac0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d26ac0;
    sub_14048f030((void *)this + 136);
    sub_140a4c0b0((void *)this + 32);
    this->vt = (void *)&g_141bd5a80;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
