/* class_141be2af8::~class_141be2af8 (deleting) @ 0x140513310
 * name: class_141be2af8::~class_141be2af8 (deleting) (vtable); C name class_141be2af8__deleting_dtor
 * 139 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051333b sub_140324820
 *   0x140513352 sub_1404396c0
 *   0x14051336b (indirect)
 *   0x140513370 class_141ba3ad8::~class_141ba3ad8
 *   0x140513383 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be2af8 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141be2af8 vtable_141be2af8 [code]
 * interface:
 *   signature: i64@rax class_141be2af8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2af8; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x2f0_64, f0x2f8_64 */

// 0x140513310 class_141be2af8__deleting_dtor (139 bytes)
// likely: the result (heuristic)
struct class_141be2af8 *class_141be2af8__deleting_dtor(struct class_141be2af8 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->f0x2f8_64 = 0;
    v1 = this->f0x2f0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2f0_64 = 0;
    }
    sub_1404396c0((void *)this + 328);
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
