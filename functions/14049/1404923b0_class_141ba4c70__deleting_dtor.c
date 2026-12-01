/* class_141ba4c70::~class_141ba4c70 (deleting) @ 0x1404923b0
 * name: class_141ba4c70::~class_141ba4c70 (deleting) (vtable); C name class_141ba4c70__deleting_dtor
 * 73 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404923d4 class_141ba3ad8::~class_141ba3ad8
 *   0x1404923e6 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba4c70 g_141ba4c70 stored
 *   0x141ba4cd8 g_141ba4cd8 stored
 * class: class_141ba4c70 (slot 0 * destructor of class_141ba4c70 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ba4c70 vtable_141ba4c70 [code]
 * interface:
 *   signature: i64@rax class_141ba4c70__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4c70; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1404923b0 class_141ba4c70__deleting_dtor (73 bytes)
// likely: the result (heuristic)
struct class_141ba4c70 *class_141ba4c70__deleting_dtor(struct class_141ba4c70 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ba4c70;
    this->f0x28_64 = (uint64_t)&g_141ba4cd8;
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
