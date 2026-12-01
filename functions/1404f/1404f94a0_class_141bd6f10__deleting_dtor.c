/* class_141bd6f10::~class_141bd6f10 (deleting) @ 0x1404f94a0
 * name: class_141bd6f10::~class_141bd6f10 (deleting) (vtable); C name class_141bd6f10__deleting_dtor
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f94cb sub_140468a00
 *   0x1404f94dd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x141bd5a80 g_141bd5a80 stored
 * class: class_141bd6f10 (slot 7 * destructor of class_141bd6f10 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 7 of 0x141bd6f10 vtable_141bd6f10 [code]
 * interface:
 *   signature: i64@rax class_141bd6f10__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6f10; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

// 0x1404f94a0 class_141bd6f10__deleting_dtor (80 bytes)
// likely: the result (heuristic)
struct class_141bd6f10 *class_141bd6f10__deleting_dtor(struct class_141bd6f10 *this, uint8_t a2)
{
    this->f0xf0_64 = (uint64_t)&g_141bd5a80;
    this->vt = (void *)&g_141b984c0;
    sub_140468a00((void *)this + 16);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
