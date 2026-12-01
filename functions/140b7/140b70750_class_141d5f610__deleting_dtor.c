/* class_141d5f610::~class_141d5f610 (deleting) @ 0x140b70750
 * name: class_141d5f610::~class_141d5f610 (deleting) (vtable); C name class_141d5f610__deleting_dtor
 * 210 bytes, 19 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7077a (indirect)
 *   0x140b7078d (indirect)
 *   0x140b707a0 (indirect)
 *   0x140b707b3 (indirect)
 *   0x140b707c6 (indirect)
 *   0x140b707d9 (indirect)
 *   0x140b707ec (indirect)
 *   0x140b707ff (indirect)
 *   0x140b7080f sub_1417096b8
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5f610 g_141d5f610 stored
 * class: class_141d5f610 (slot 0 * destructor of class_141d5f610 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d5f610 vtable_141d5f610 [code]
 * interface:
 *   signature: i64@rax class_141d5f610__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f610; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140b70750 class_141d5f610__deleting_dtor (210 bytes)
// likely: the result (heuristic)
struct class_141d5f610 *class_141d5f610__deleting_dtor(struct class_141d5f610 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    this->vt = (void *)&g_141d5f610;
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    v5 = (void *)this->f0x28_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1) /* likely */;
    }
    v6 = (void *)this->f0x30_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1) /* likely */;
    }
    v7 = (void *)this->f0x38_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1) /* likely */;
    }
    v8 = (void *)this->f0x40_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1) /* likely */;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
