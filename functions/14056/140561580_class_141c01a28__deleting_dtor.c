/* class_141c01a28::~class_141c01a28 (deleting) @ 0x140561580
 * name: class_141c01a28::~class_141c01a28 (deleting) (vtable); C name class_141c01a28__deleting_dtor
 * 106 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405615ac (indirect)
 *   0x1405615b6 sub_140439840
 *   0x1405615be class_141b9cd78::~class_141b9cd78
 *   0x1405615d2 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c01a28 g_141c01a28 stored
 * class: class_141c01a28 (slot 0 * destructor of class_141c01a28 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c01a28 vtable_141c01a28 [code]
 * interface:
 *   signature: i64@rax class_141c01a28__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01a28; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64 */

// 0x140561580 class_141c01a28__deleting_dtor (106 bytes)
// likely: the result (heuristic)
struct class_141c01a28 *class_141c01a28__deleting_dtor(struct class_141c01a28 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c01a28;
    VCALL(&this->f0x1e0_64, 7)((void *)this + 480) /* likely */;
    sub_140439840((void *)this + 480);
    class_141b9cd78__dtor((struct class_141b9cd78 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
