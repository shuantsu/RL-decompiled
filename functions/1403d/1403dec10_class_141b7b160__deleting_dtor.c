/* class_141b7b160::~class_141b7b160 (deleting) @ 0x1403dec10
 * name: class_141b7b160::~class_141b7b160 (deleting) (vtable); C name class_141b7b160__deleting_dtor
 * 83 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dec32 CloseHandle (import)
 *   0x1403dec50 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141b7b160 g_141b7b160 stored
 * class: class_141b7b160 (slot 0 * destructor of class_141b7b160 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b7b160 vtable_141b7b160 [code]
 * interface:
 *   signature: i64@rax class_141b7b160__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7b1a0::vf1 at 0x1403df8ec, through class_141b7b160::vf0 (vf0_deleting_dtor)
 */
struct class_141b7b160; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1403dec10 class_141b7b160__deleting_dtor (83 bytes)
// likely: the result (heuristic)
struct class_141b7b160 *class_141b7b160__deleting_dtor(struct class_141b7b160 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141b7b160;
    v1 = this->f0x8_64;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
    }
    this->vt = (void *)&g_141a68378;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
