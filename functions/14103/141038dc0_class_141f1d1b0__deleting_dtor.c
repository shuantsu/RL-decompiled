/* class_141f1d1b0::~class_141f1d1b0 (deleting) @ 0x141038dc0
 * name: class_141f1d1b0::~class_141f1d1b0 (deleting) (vtable); C name class_141f1d1b0__deleting_dtor
 * 74 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038ddd sub_1410370d0
 *   0x141038de5 class_141f1b480::~class_141f1b480
 *   0x141038df7 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d1b0 g_141f1d1b0 stored
 * class: class_141f1d1b0 (slot 0 * destructor of class_141f1d1b0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 * interface:
 *   signature: i64@rax class_141f1d1b0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d1b0; /* likely: a class, its layout is in types.h */

// 0x141038dc0 class_141f1d1b0__deleting_dtor (74 bytes)
// likely: the result (heuristic)
struct class_141f1d1b0 *class_141f1d1b0__deleting_dtor(struct class_141f1d1b0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1d1b0;
    sub_1410370d0((void *)this + 112);
    class_141f1b480__dtor((struct class_141f1b480 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
