/* class_141e3f048::~class_141e3f048 (deleting) @ 0x140dad0d0
 * name: class_141e3f048::~class_141e3f048 (deleting) (vtable); C name class_141e3f048__deleting_dtor
 * 104 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dad0f0 sub_140324820
 *   0x140dad109 (indirect)
 *   0x140dad125 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 * class: class_141e3f048 (slot 0 * destructor of class_141e3f048 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e3f048 vtable_141e3f048 [code]
 * interface:
 *   signature: i64@rax class_141e3f048__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f048; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64 */

// 0x140dad0d0 class_141e3f048__deleting_dtor (104 bytes)
// likely: the result (heuristic)
struct class_141e3f048 *class_141e3f048__deleting_dtor(struct class_141e3f048 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->f0x28_64 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x20_64 = 0;
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
