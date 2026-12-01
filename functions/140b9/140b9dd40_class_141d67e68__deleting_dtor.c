/* class_141d67e68::~class_141d67e68 (deleting) @ 0x140b9dd40
 * name: class_141d67e68::~class_141d67e68 (deleting) (vtable); C name class_141d67e68__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9dd5d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d67e68 g_141d67e68 stored
 * class: class_141d67e68 (slot 2 * destructor of class_141d67e68 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141d67e68 vtable_141d67e68 [code]
 *   slot 2 of 0x141d67e80 vtable_141d67e80 [code]
 *   slot 2 of 0x141d67e98 vtable_141d67e98 [code]
 *   slot 2 of 0x141d67eb0 vtable_141d67eb0 [code]
 *   slot 2 of 0x141d67ec8 vtable_141d67ec8 [code]
 * interface:
 *   signature: i64@rax class_141d67e68__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67e68; /* likely: a class, its layout is in types.h */

// 0x140b9dd40 class_141d67e68__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct class_141d67e68 *class_141d67e68__deleting_dtor(struct class_141d67e68 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d67e68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
