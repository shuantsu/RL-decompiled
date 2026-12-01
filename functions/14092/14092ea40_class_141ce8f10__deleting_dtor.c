/* class_141ce8f10::~class_141ce8f10 (deleting) @ 0x14092ea40
 * name: class_141ce8f10::~class_141ce8f10 (deleting) (vtable); C name class_141ce8f10__deleting_dtor
 * 130 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092ea6a (indirect)
 *   0x14092ea7e (indirect)
 *   0x14092ea93 sub_140324820
 *   0x14092eaaa sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce8f10 g_141ce8f10 stored
 * class: class_141ce8f10 (slot 2 * destructor of class_141ce8f10 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141ce8f10 vtable_141ce8f10 [code]
 * interface:
 *   signature: i64@rax class_141ce8f10__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64 */

struct class_141b8bcf8; /* likely: a class, its layout is in types.h */

// 0x14092ea40 class_141ce8f10__deleting_dtor (130 bytes)
// likely: the result (heuristic)
struct class_141ce8f10 *class_141ce8f10__deleting_dtor(struct class_141ce8f10 *this, uint8_t a2)
{
    struct class_141b8bcf8 *v1, *v2;
    uint64_t v3;

    this->vt = (void *)&g_141ce8f10;
    v1 = (struct class_141b8bcf8 *)this->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf7(v1) /* likely */;
        v2 = (struct class_141b8bcf8 *)this->f0x20_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        }
    }
    this->f0x20_64 = 0;
    this->f0x10_64 = 0;
    v3 = this->f0x8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x8_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
