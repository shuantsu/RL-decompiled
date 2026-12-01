/* class_141f3ef70::~class_141f3ef70 (deleting) @ 0x1410d31b0
 * name: class_141f3ef70::~class_141f3ef70 (deleting) (vtable); C name class_141f3ef70__deleting_dtor
 * 116 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d31e1 (indirect)
 *   0x1410d3211 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d580 g_141f1d580 stored
 *   0x141f3ef70 g_141f3ef70 stored
 * class: class_141f3ef70 (slot 0 * destructor of class_141f3ef70 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f3ef70 vtable_141f3ef70 [code]
 * interface:
 *   signature: i64@rax class_141f3ef70__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3ef70; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x80_64, f0x88_32 */

// 0x1410d31b0 class_141f3ef70__deleting_dtor (116 bytes)
// likely: the result (heuristic)
struct class_141f3ef70 *class_141f3ef70__deleting_dtor(struct class_141f3ef70 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141f3ef70;
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = this->f0x80_64;
        if (v2 != 0) {
            VCALL(v1, 2)(v1, v2) /* likely */;
            this->f0x80_64 = 0;
        }
        this->f0x88_32 = 0;
    }
    this->vt = (void *)&g_141f1d580;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
