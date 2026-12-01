/* class_141e1e1e0::~class_141e1e1e0 (deleting) @ 0x140d177e0
 * name: class_141e1e1e0::~class_141e1e1e0 (deleting) (vtable); C name class_141e1e1e0__deleting_dtor
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17808 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 *   0x141e1e238 g_141e1e238 stored
 * class: class_141e1e1e0 (slot 0 * destructor of class_141e1e1e0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e1e1e0 vtable_141e1e1e0 [code]
 * interface:
 *   signature: i64@rax class_141e1e1e0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e1e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140d177e0 class_141e1e1e0__deleting_dtor (54 bytes)
// likely: the result (heuristic)
struct class_141e1e1e0 *class_141e1e1e0__deleting_dtor(struct class_141e1e1e0 *this, uint8_t a2)
{
    this->f0x28_64 = (uint64_t)&g_141e1e238;
    this->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
