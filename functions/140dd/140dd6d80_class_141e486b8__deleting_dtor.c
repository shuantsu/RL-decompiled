/* class_141e486b8::~class_141e486b8 (deleting) @ 0x140dd6d80
 * name: class_141e486b8::~class_141e486b8 (deleting) (vtable); C name class_141e486b8__deleting_dtor
 * 206 bytes, 17 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd6da8 (indirect)
 *   0x140dd6dbd (indirect)
 *   0x140dd6dd2 (indirect)
 *   0x140dd6de7 (indirect)
 *   0x140dd6dfc (indirect)
 *   0x140dd6e0e (indirect)
 *   0x140dd6e20 (indirect)
 *   0x140dd6e3b sub_1417096b8
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4a400 g_141c4a400 stored
 *   0x141e486b8 g_141e486b8 stored
 * class: class_141e486b8 (slot 0 * destructor of class_141e486b8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e486b8 vtable_141e486b8 [code]
 * interface:
 *   signature: i64@rax class_141e486b8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64 */

struct class_141e48758; /* likely: a class, its layout is in types.h */

// 0x140dd6d80 class_141e486b8__deleting_dtor (206 bytes)
// likely: the result (heuristic)
struct class_141e486b8 *class_141e486b8__deleting_dtor(struct class_141e486b8 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v7;
    struct class_141e48758 *v5;

    this->vt = (void *)&g_141e486b8;
    v1 = (void *)this->f0x188_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1) /* likely */;
    }
    v2 = (void *)this->f0x180_64;
    if (v2 != NULL) {
        VCALL(v2, 18)(v2) /* likely */;
    }
    v3 = (void *)this->f0x170_64;
    if (v3 != NULL) {
        VCALL(v3, 18)(v3) /* likely */;
    }
    v4 = (void *)this->f0x178_64;
    if (v4 != NULL) {
        VCALL(v4, 18)(v4) /* likely */;
    }
    v5 = (struct class_141e48758 *)this->f0x168_64;
    if (v5 != NULL) {
        v5->vt->vf2(v5) /* likely */;
    }
    v6 = (void *)this->f0x158_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    v7 = (void *)this->f0x160_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    this->vt = (void *)&g_141c4a400;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
