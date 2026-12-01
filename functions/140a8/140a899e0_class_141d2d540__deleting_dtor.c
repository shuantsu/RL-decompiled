/* class_141d2d540::~class_141d2d540 (deleting) @ 0x140a899e0
 * name: class_141d2d540::~class_141d2d540 (deleting) (vtable); C name class_141d2d540__deleting_dtor
 * 71 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a899f9 sub_1405535e0
 *   0x140a89a01 class_141d2d4f0::~class_141d2d4f0
 *   0x140a89a14 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2d540 g_141d2d540 stored
 * class: class_141d2d540 (slot 0 * destructor of class_141d2d540 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d2d540 vtable_141d2d540 [code]
 * interface:
 *   signature: i64@rax class_141d2d540__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d540; /* likely: a class, its layout is in types.h */

// 0x140a899e0 class_141d2d540__deleting_dtor (71 bytes)
// likely: the result (heuristic)
struct class_141d2d540 *class_141d2d540__deleting_dtor(struct class_141d2d540 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d2d540;
    sub_1405535e0(this);
    class_141d2d4f0__dtor((struct class_141d2d4f0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
