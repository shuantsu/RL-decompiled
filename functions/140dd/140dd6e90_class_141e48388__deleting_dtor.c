/* class_141e48388::~class_141e48388 (deleting) @ 0x140dd6e90
 * name: class_141e48388::~class_141e48388 (deleting) (vtable); C name class_141e48388__deleting_dtor
 * 83 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd6ea9 sub_140dd7d50
 *   0x140dd6ed0 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e482c8 g_141e482c8 stored
 *   0x141e48348 g_141e48348 stored
 *   0x141e48388 g_141e48388 stored
 * class: class_141e48388 (slot 0 * destructor of class_141e48388 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e48388 vtable_141e48388 [code]
 * interface:
 *   signature: i64@rax class_141e48388__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x140dd6e90 class_141e48388__deleting_dtor (83 bytes)
// likely: the result (heuristic)
struct class_141e48388 *class_141e48388__deleting_dtor(struct class_141e48388 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e48388;
    sub_140dd7d50(this);
    this->f0x50_64 = (uint64_t)&g_141e48348;
    this->vt = (void *)&g_141e482c8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
