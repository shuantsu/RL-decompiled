/* class_141f1dac0::~class_141f1dac0 (deleting) @ 0x14104c7f0
 * name: class_141f1dac0::~class_141f1dac0 (deleting) (vtable); C name class_141f1dac0__deleting_dtor
 * 73 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104c814 class_141f1bd18::~class_141f1bd18
 *   0x14104c826 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1dac0 g_141f1dac0 stored
 *   0x141f1db50 g_141f1db50 stored
 * class: class_141f1dac0 (slot 2 * destructor of class_141f1dac0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: i64@rax class_141f1dac0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h */

// 0x14104c7f0 class_141f1dac0__deleting_dtor (73 bytes)
// likely: the result (heuristic)
struct class_141f1dac0 *class_141f1dac0__deleting_dtor(struct class_141f1dac0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1dac0;
    this->class_141a60828_base.vt = (void *)&g_141f1db50;
    class_141f1bd18__dtor((struct class_141f1bd18 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
