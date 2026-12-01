/* class_141f1c930::~class_141f1c930 (deleting) @ 0x14102ce90
 * name: class_141f1c930::~class_141f1c930 (deleting) (vtable); C name class_141f1c930__deleting_dtor
 * 110 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102ced1 sub_141022c20
 *   0x14102ced9 class_141f1f590::~class_141f1f590
 *   0x14102ceeb sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1c930 g_141f1c930 stored
 *   0x141f1cbb0 g_141f1cbb0 stored
 *   0x141f1cbd8 g_141f1cbd8 stored
 * class: class_141f1c930 (slot 0 * destructor of class_141f1c930 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1c930 vtable_141f1c930 [code]
 * interface:
 *   signature: i64@rax class_141f1c930__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14102ce90 class_141f1c930__deleting_dtor (110 bytes)
// likely: the result (heuristic)
struct class_141f1c930 *class_141f1c930__deleting_dtor(struct class_141f1c930 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1c930;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f1cbb0;
    this->class_141f1cf80_base.vt = (void *)&g_141f1cbd8;
    sub_141022c20((void *)this + 224);
    class_141f1f590__dtor((struct class_141f1f590 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
