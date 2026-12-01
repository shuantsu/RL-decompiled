/* class_14209bb60::~class_14209bb60 (deleting) @ 0x1418d9f00
 * name: class_14209bb60::~class_14209bb60 (deleting) (vtable); C name class_14209bb60__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d9f1d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209bb60 g_14209bb60 stored
 * class: class_14209bb60 (slot 0 * destructor of class_14209bb60 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14209bb60 vtable_14209bb60 [code]
 *   slot 0 of 0x14209bc98 vtable_14209bc98 [code]
 *   slot 0 of 0x14209c9d8 vtable_14209c9d8 [code]
 *   slot 0 of 0x14209d610 vtable_14209d610 [code]
 *   slot 0 of 0x14209de38 vtable_14209de38 [code]
 *   slot 0 of 0x14209ed00 vtable_14209ed00 [code]
 *   slot 0 of 0x14209fb30 vtable_14209fb30 [code]
 * interface:
 *   signature: i64@rax class_14209bb60__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209bb60; /* likely: a class, its layout is in types.h */

// 0x1418d9f00 class_14209bb60__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct class_14209bb60 *class_14209bb60__deleting_dtor(struct class_14209bb60 *this, uint8_t a2)
{
    this->vt = (void *)&g_14209bb60;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
