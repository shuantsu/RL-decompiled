/* class_141b93030::~class_141b93030 (deleting) @ 0x14043d0b0
 * name: class_141b93030::~class_141b93030 (deleting) (vtable); C name class_141b93030__deleting_dtor
 * 90 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043d0c6 sub_1404396c0
 *   0x14043d0df (indirect)
 *   0x14043d0e4 class_141ba3ad8::~class_141ba3ad8
 *   0x14043d0f7 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b93030 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141b93030 vtable_141b93030 [code]
 * interface:
 *   signature: i64@rax class_141b93030__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93030; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

// 0x14043d0b0 class_141b93030__deleting_dtor (90 bytes)
// likely: the result (heuristic)
struct class_141b93030 *class_141b93030__deleting_dtor(struct class_141b93030 *this, uint8_t a2)
{
    void *v1;

    sub_1404396c0((void *)this + 336);
    v1 = (void *)this->f0x118_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
