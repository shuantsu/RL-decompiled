/* class_141ce7e28::~class_141ce7e28 (deleting) @ 0x140918f00
 * name: class_141ce7e28::~class_141ce7e28 (deleting) (vtable); C name class_141ce7e28__deleting_dtor
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140918f1d sub_140439840
 *   0x140918f2f sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bd78 g_141b8bd78 stored
 * class: class_141ce7e28 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141ce7e28 vtable_141ce7e28 [code]
 * interface:
 *   signature: i64@rax class_141ce7e28__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7e28; /* likely: a class, its layout is in types.h; fields used here: f0x420_64 */

// 0x140918f00 class_141ce7e28__deleting_dtor (66 bytes)
// likely: the result (heuristic)
struct class_141ce7e28 *class_141ce7e28__deleting_dtor(struct class_141ce7e28 *this, uint8_t a2)
{
    this->f0x420_64 = (uint64_t)&g_141b8bd78;
    sub_140439840(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
