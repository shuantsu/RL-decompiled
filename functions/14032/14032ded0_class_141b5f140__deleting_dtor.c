/* class_141b5f140::~class_141b5f140 (deleting) @ 0x14032ded0
 * name: class_141b5f140::~class_141b5f140 (deleting) (vtable); C name class_141b5f140__deleting_dtor
 * 131 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032def8 sub_140324820
 *   0x14032df17 (indirect)
 *   0x14032df27 sub_14030d470
 *   0x14032df3b sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5f140 g_141b5f140 stored
 *   0x1423de480 g_1423de480 arg
 * class: class_141b5f140 (slot 0 * destructor of class_141b5f140 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b5f140 vtable_141b5f140 [code]
 * interface:
 *   signature: i64@rax class_141b5f140__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5f140; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x50_32 */

// 0x14032ded0 class_141b5f140__deleting_dtor (131 bytes)
// likely: the result (heuristic)
struct class_141b5f140 *class_141b5f140__deleting_dtor(struct class_141b5f140 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141b5f140;
    if (this->f0x50_32 != 0) {
        sub_140324820(this->f0x38_64) /* likely */;
    }
    this->f0x38_64 = 0;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 16)(v1, this, 0) /* likely */;
    }
    sub_14030d470(&g_1423de480, this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
