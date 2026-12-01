/* class_141e3f038::~class_141e3f038 (deleting) @ 0x140dacca0
 * name: class_141e3f038::~class_141e3f038 (deleting) (vtable); C name class_141e3f038__deleting_dtor
 * 169 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140daccbe (indirect)
 *   0x140daccd1 (indirect)
 *   0x140dacce1 (indirect)
 *   0x140daccf1 (indirect)
 *   0x140dacd01 (indirect)
 *   0x140dacd11 (indirect)
 *   0x140dacd19 sub_140411d60
 *   0x140dacd36 sub_1417096b8
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 * class: class_141e3f038 (slot 0 * destructor of class_141e3f038 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e3f038 vtable_141e3f038 [code]
 * interface:
 *   signature: i64@rax class_141e3f038__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f038; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

// 0x140dacca0 class_141e3f038__deleting_dtor (169 bytes)
// likely: the result (heuristic)
struct class_141e3f038 *class_141e3f038__deleting_dtor(struct class_141e3f038 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = (void *)this->f0x88_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)this->f0x80_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = (void *)this->f0x78_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    v4 = (void *)this->f0x70_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    v5 = (void *)this->f0x68_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
    }
    v6 = (void *)this->f0x60_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    sub_140411d60((void *)this + 24);
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
