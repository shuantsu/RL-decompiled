/* NxExtensionQuickLoad::~NxExtensionQuickLoad (deleting) @ 0x141728550
 * name: NxExtensionQuickLoad::~NxExtensionQuickLoad (deleting) (vtable); C name NxExtensionQuickLoad__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172856d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e780 vtable_NxExtensionQuickLoad stored
 * class: NxExtensionQuickLoad (slot 2 * destructor of NxExtensionQuickLoad (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x14206e780 NxExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax NxExtensionQuickLoad__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxExtensionQuickLoad; /* likely: a class, its layout is in types.h */

// 0x141728550 NxExtensionQuickLoad__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct NxExtensionQuickLoad *NxExtensionQuickLoad__deleting_dtor(struct NxExtensionQuickLoad *this, uint8_t a2)
{
    this->vt = (void *)&vtable_NxExtensionQuickLoad;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
