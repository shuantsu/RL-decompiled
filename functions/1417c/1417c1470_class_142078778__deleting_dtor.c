/* class_142078778::~class_142078778 (deleting) @ 0x1417c1470
 * name: class_142078778::~class_142078778 (deleting) (vtable); C name class_142078778__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c147f class_142078778::~class_142078778
 *   0x1417c1491 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142078778 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142078778 vtable_142078778 [code]
 * interface:
 *   signature: i64@rax class_142078778__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078778; /* likely: a class, its layout is in types.h */

// 0x1417c1470 class_142078778__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_142078778 *class_142078778__deleting_dtor(struct class_142078778 *this, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_142078778__dtor(this, a2, r8, r9) /* likely */;
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
