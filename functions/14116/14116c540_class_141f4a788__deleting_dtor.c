/* class_141f4a788::~class_141f4a788 (deleting) @ 0x14116c540
 * name: class_141f4a788::~class_141f4a788 (deleting) (vtable); C name class_141f4a788__deleting_dtor
 * 108 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116c56c sub_14116d080
 *   0x14116c576 sub_14116d080
 *   0x14116c594 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4a770 g_141f4a770 stored
 *   0x141f4a788 g_141f4a788 stored
 * class: class_141f4a788 (slot 0 * destructor of class_141f4a788 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f4a788 vtable_141f4a788 [code]
 * interface:
 *   signature: i64@rax class_141f4a788__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f4a788::vf1 at 0x14116cec6, through class_141f4a788::vf0 (vf0_deleting_dtor)
 */
struct class_141f4a788; /* likely: a class, its layout is in types.h */

// 0x14116c540 class_141f4a788__deleting_dtor (108 bytes)
// likely: the result (heuristic)
struct class_141f4a788 *class_141f4a788__deleting_dtor(struct class_141f4a788 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_141f4a788;
    v1 = (void *)this + 88;
    sub_14116d080(v1);
    sub_14116d080(v1);
    this->vt = (void *)&g_141f4a770;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
