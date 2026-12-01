/* class_141f1e098::~class_141f1e098 (deleting) @ 0x141051b10
 * name: class_141f1e098::~class_141f1e098 (deleting) (vtable); C name class_141f1e098__deleting_dtor
 * 95 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141051b4a class_141f1dd40::~class_141f1dd40
 *   0x141051b5c sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1e098 g_141f1e098 stored
 *   0x141f1e328 g_141f1e328 stored
 *   0x141f1e350 g_141f1e350 stored
 * class: class_141f1e098 (slot 0 * destructor of class_141f1e098 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 0 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 0 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 * interface:
 *   signature: i64@rax class_141f1e098__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e098; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141051b10 class_141f1e098__deleting_dtor (95 bytes)
// likely: the result (heuristic)
struct class_141f1e098 *class_141f1e098__deleting_dtor(struct class_141f1e098 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1e098;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f1e328;
    this->class_141f1cf80_base.vt = (void *)&g_141f1e350;
    class_141f1dd40__dtor((struct class_141f1dd40 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
