/* class_1420a3848::~class_1420a3848 (deleting) @ 0x141938470
 * name: class_1420a3848::~class_1420a3848 (deleting) (vtable); C name class_1420a3848__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193847f class_1420a3848::~class_1420a3848
 *   0x141938491 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a3848 (slot 41, deleting destructor) [likely]
 * vtable slots:
 *   slot 41 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i64@rax class_1420a3848__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a3848::vf23 at 0x14193600e, through class_1420a3848::vf41 (vf41_deleting_dtor)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h */

// 0x141938470 class_1420a3848__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_1420a3848 *class_1420a3848__deleting_dtor(struct class_1420a3848 *this, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_1420a3848__dtor(this, a2, r8, r9) /* likely */;
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
