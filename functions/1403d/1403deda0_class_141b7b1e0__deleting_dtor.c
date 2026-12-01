/* class_141b7b1e0::~class_141b7b1e0 (deleting) @ 0x1403deda0
 * name: class_141b7b1e0::~class_141b7b1e0 (deleting) (vtable); C name class_141b7b1e0__deleting_dtor
 * 78 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dedbf class_141b7b120::vf2
 *   0x1403dedc7 class_141b7b120::~class_141b7b120
 *   0x1403deddb sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b1e0 g_141b7b1e0 stored
 * class: class_141b7b1e0 (slot 0 * destructor of class_141b7b1e0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: i64@rax class_141b7b1e0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b1e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x1403deda0 class_141b7b1e0__deleting_dtor (78 bytes)
// likely: the result (heuristic)
struct class_141b7b1e0 *class_141b7b1e0__deleting_dtor(struct class_141b7b1e0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141b7b1e0;
    if ((int32_t)this->f0x20_32 >= 1) {
        class_141b7b120__vf2((struct class_141b7b120 *)this);
    }
    class_141b7b120__dtor((struct class_141b7b120 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
