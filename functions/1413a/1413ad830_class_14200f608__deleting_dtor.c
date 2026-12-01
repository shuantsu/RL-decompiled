/* class_14200f608::~class_14200f608 (deleting) @ 0x1413ad830
 * name: class_14200f608::~class_14200f608 (deleting) (vtable); C name class_14200f608__deleting_dtor
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ad858 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x14200f3e8 g_14200f3e8 stored
 * class: class_14200f608 (slot 0 * destructor of class_14200f608 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200f608 vtable_14200f608 [code]
 * interface:
 *   signature: i64@rax class_14200f608__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f608; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1413ad830 class_14200f608__deleting_dtor (54 bytes)
// likely: the result (heuristic)
struct class_14200f608 *class_14200f608__deleting_dtor(struct class_14200f608 *this, uint8_t a2)
{
    this->f0x18_64 = (uint64_t)&g_1420088c8;
    this->vt = (void *)&g_14200f3e8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
