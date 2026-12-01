/* class_141f23918::~class_141f23918 (deleting) @ 0x1410a09e0
 * name: class_141f23918::~class_141f23918 (deleting) (vtable); C name class_141f23918__deleting_dtor
 * 84 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0a0f class_141f22348::~class_141f22348
 *   0x1410a0a21 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f23918 g_141f23918 stored
 *   0x141f23a40 g_141f23a40 stored
 * class: class_141f23918 (slot 10 * destructor of class_141f23918 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 10 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: i64@rax class_141f23918__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23918; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1410a09e0 class_141f23918__deleting_dtor (84 bytes)
// likely: the result (heuristic)
struct class_141f23918 *class_141f23918__deleting_dtor(struct class_141f23918 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f23918;
    this->class_141f1c4a0_base.vt = (void *)&g_141f23a40;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    class_141f22348__dtor((struct class_141f22348 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
