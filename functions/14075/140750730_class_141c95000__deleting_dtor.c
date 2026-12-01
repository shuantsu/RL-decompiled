/* class_141c95000::~class_141c95000 (deleting) @ 0x140750730
 * name: class_141c95000::~class_141c95000 (deleting) (vtable); C name class_141c95000__deleting_dtor
 * 98 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075075a sub_140324820
 *   0x14075077f sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x141c94c90 g_141c94c90 stored
 * class: class_141c95000 (slot 1 * destructor of class_141c95000 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141c95000 vtable_141c95000 [code]
 * interface:
 *   signature: i64@rax class_141c95000__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1407500d0 at 0x140750257, through class_141c95000::vf1 (vf1_deleting_dtor)
 * virtual caller (likely): sub_140750280 at 0x1407503f4, through class_141c95000::vf1 (vf1_deleting_dtor)
 */
struct class_141c95000; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140750730 class_141c95000__deleting_dtor (98 bytes)
// likely: the result (heuristic)
struct class_141c95000 *class_141c95000__deleting_dtor(struct class_141c95000 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141c94c90;
    this->f0x10_64 = 0;
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141bd5a80;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
