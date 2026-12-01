/* class_141e3f1c0::~class_141e3f1c0 (deleting) @ 0x140daceb0
 * name: class_141e3f1c0::~class_141e3f1c0 (deleting) (vtable); C name class_141e3f1c0__deleting_dtor
 * 134 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140daced6 (indirect)
 *   0x140dacee0 sub_14048f030
 *   0x140dacee9 class_141b7b258::~class_141b7b258
 *   0x140dacefd sub_140324820
 *   0x140dacf1e sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141e3f1c0 g_141e3f1c0 stored
 * class: class_141e3f1c0 (slot 0 * destructor of class_141e3f1c0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e3f1c0 vtable_141e3f1c0 [code]
 * interface:
 *   signature: i64@rax class_141e3f1c0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e3f268::vf1 at 0x140dbb23b, through class_141e3f1c0::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): class_141e3f268::vf1 at 0x140dbb318, through class_141e3f1c0::vf0 (vf0_deleting_dtor)
 */
struct class_141e3f1c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64 */

// 0x140daceb0 class_141e3f1c0__deleting_dtor (134 bytes)
// likely: the result (heuristic)
struct class_141e3f1c0 *class_141e3f1c0__deleting_dtor(struct class_141e3f1c0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e3f1c0;
    VCALL(&this->f0x30_64, 7)((void *)this + 48) /* likely */;
    sub_14048f030((void *)this + 144);
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x30_64);
    this->f0x28_64 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x20_64 = 0;
    }
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
