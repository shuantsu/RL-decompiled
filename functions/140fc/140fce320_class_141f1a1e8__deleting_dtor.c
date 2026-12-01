/* class_141f1a1e8::~class_141f1a1e8 (deleting) @ 0x140fce320
 * name: class_141f1a1e8::~class_141f1a1e8 (deleting) (vtable); C name class_141f1a1e8__deleting_dtor
 * 81 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce344 sub_141026190
 *   0x140fce34c class_141f1a1c0::~class_141f1a1c0
 *   0x140fce35e sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1a1e8 g_141f1a1e8 stored
 * class: class_141f1a1e8 (slot 0 * destructor of class_141f1a1e8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1a1e8 vtable_141f1a1e8 [code]
 * interface:
 *   signature: i64@rax class_141f1a1e8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a1e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fce320 class_141f1a1e8__deleting_dtor (81 bytes)
// likely: the result (heuristic)
struct class_141f1a1e8 *class_141f1a1e8__deleting_dtor(struct class_141f1a1e8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1a1e8;
    this->f0x8_64 = (uint64_t)&g_141f1a1d8;
    sub_141026190(this);
    class_141f1a1c0__dtor((struct class_141f1a1c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
