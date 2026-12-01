/* QuickloadUtils::Hash<struct ExtensionQuickLoad::Block*, 8, 16>::Entry::~Entry (deleting) @ 0x1417283d0
 * name: QuickloadUtils::Hash<struct ExtensionQuickLoad::Block*, 8, 16>::Entry::~Entry (deleting) (vtable); C name QuickloadUtils__Hash_T2da80c34__Entry__deleting_dtor
 * 75 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172840d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e838 vtable_QuickloadUtils__Link stored
 * class: QuickloadUtils::Hash<struct ExtensionQuickLoad::Block*, 8, 16>::Entry (slot 0 * destructor of QuickloadUtils::Hash<struct ExtensionQuickLoad::Block*, 8, 16>::Entry (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206e8d8 QuickloadUtils::Hash<struct ExtensionQuickLoad::Block*, 8, 16>::Entry [msvc]
 * interface:
 *   signature: i64@rax QuickloadUtils__Hash_T2da80c34__Entry__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct QuickloadUtils__Hash_T2da80c34__Entry; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x1417283d0 QuickloadUtils__Hash_T2da80c34__Entry__deleting_dtor (75 bytes)
// likely: the result (heuristic)
struct QuickloadUtils__Hash_T2da80c34__Entry *QuickloadUtils__Hash_T2da80c34__Entry__deleting_dtor(struct QuickloadUtils__Hash_T2da80c34__Entry *this, uint8_t a2)
{
    this->vt = (void *)&vtable_QuickloadUtils__Link;
    *(uint64_u *)(this->f0x10_64 + 8) = this->f0x8_64;
    *(uint64_u *)(this->f0x8_64 + 16) = this->f0x10_64;
    this->f0x8_64 = (uint64_t)this;
    this->f0x10_64 = (uint64_t)this;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
