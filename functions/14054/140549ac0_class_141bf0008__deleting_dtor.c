/* class_141bf0008::~class_141bf0008 (deleting) @ 0x140549ac0
 * name: class_141bf0008::~class_141bf0008 (deleting) (vtable); C name class_141bf0008__deleting_dtor
 * 198 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140549aea sub_1405485a0
 *   0x140549b04 sub_140324820
 *   0x140549b17 sub_1402e23b0
 *   0x140549b20 sub_14032bad0
 *   0x140549b32 sub_140324820
 *   0x140549b48 sub_140324820
 *   0x140549b69 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bf0008 g_141bf0008 arg|stored
 * class: class_141bf0008 (slot 0 * destructor of class_141bf0008 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141bf0008 vtable_141bf0008 [code]
 * interface:
 *   signature: i64@rax class_141bf0008__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14054a3c0 at 0x14054aa83, through class_141bf0008::vf0 (vf0_deleting_dtor)
 */
struct class_141bf0008; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x100_64, f0x108_64 */

// 0x140549ac0 class_141bf0008__deleting_dtor (198 bytes)
// likely: the result (heuristic)
struct class_141bf0008 *class_141bf0008__deleting_dtor(struct class_141bf0008 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141bf0008;
    sub_1405485a0((void *)this + 280);
    this->f0x108_64 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x100_64 = 0;
    }
    sub_1402e23b0((void *)this + 176);
    sub_14032bad0((void *)this + 80);
    this->f0x40_64 = 0;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x38_64 = 0;
    }
    this->f0x30_64 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x28_64 = 0;
    }
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
