/* ExtensionQuickLoad::~ExtensionQuickLoad (deleting) @ 0x141728420
 * name: ExtensionQuickLoad::~ExtensionQuickLoad (deleting) (vtable); C name ExtensionQuickLoad__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172842f ExtensionQuickLoad::~ExtensionQuickLoad
 *   0x141728441 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 2, deleting destructor) [likely]
 * vtable slots:
 *   slot 2 of 0x14206e848 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h */

// 0x141728420 ExtensionQuickLoad__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct ExtensionQuickLoad *ExtensionQuickLoad__deleting_dtor(struct ExtensionQuickLoad *this, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    ExtensionQuickLoad__dtor(this, __noarg, r8, r9) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
