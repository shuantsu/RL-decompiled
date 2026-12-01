/* class_141b78d00::~class_141b78d00 (deleting) @ 0x1403c72e0
 * name: class_141b78d00::~class_141b78d00 (deleting) (vtable); C name class_141b78d00__deleting_dtor
 * 72 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c72f9 sub_1403da510
 *   0x1403c7315 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141b78d00 g_141b78d00 stored
 * class: class_141b78d00 (slot 1 * destructor of class_141b78d00 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141b78d00 vtable_141b78d00 [code]
 * interface:
 *   signature: i64@rax class_141b78d00__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78d00; /* likely: a class, its layout is in types.h */

// 0x1403c72e0 class_141b78d00__deleting_dtor (72 bytes)
// likely: the result (heuristic)
struct class_141b78d00 *class_141b78d00__deleting_dtor(struct class_141b78d00 *this, uint8_t a2)
{
    this->vt = (void *)&g_141b78d00;
    sub_1403da510(this);
    this->vt = (void *)&g_141a68160;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
