/* class_141b72eb8::~class_141b72eb8 (deleting) @ 0x1403a7190
 * name: class_141b72eb8::~class_141b72eb8 (deleting) (vtable); C name class_141b72eb8__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a719f class_141b72eb8::~class_141b72eb8
 *   0x1403a71b1 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b72eb8 (slot 1, deleting destructor) [likely]
 * vtable slots:
 *   slot 1 of 0x141b72eb8 vtable_141b72eb8 [code]
 * interface:
 *   signature: i64@rax class_141b72eb8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1403ae300 at 0x1403ae328, through class_141b72eb8::vf1 (vf1_deleting_dtor)
 * virtual caller (likely): sub_1403b6a50 at 0x1403b6f8a, through class_141b72eb8::vf1 (vf1_deleting_dtor)
 * virtual caller (likely): sub_140888850 at 0x140888f03, through class_141b62628::vf1 (vf1_deleting_dtor)
 */
struct class_141b72eb8; /* likely: a class, its layout is in types.h */

// 0x1403a7190 class_141b72eb8__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_141b72eb8 *class_141b72eb8__deleting_dtor(struct class_141b72eb8 *this, uint8_t a2)
{
    class_141b72eb8__dtor(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
