/* class_141ce8028::~class_141ce8028 (deleting) @ 0x140919120
 * name: class_141ce8028::~class_141ce8028 (deleting) (vtable); C name class_141ce8028__deleting_dtor
 * 100 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091914d (indirect)
 *   0x140919156 sub_1409136d0
 *   0x14091915e class_141ce3940::~class_141ce3940
 *   0x140919171 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce8028 g_141ce8028 stored
 * class: class_141ce8028 (slot 1 * destructor of class_141ce8028 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: i64@rax class_141ce8028__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct class_141a68378; /* likely: a class, its layout is in types.h */

// 0x140919120 class_141ce8028__deleting_dtor (100 bytes)
// likely: the result (heuristic)
struct class_141ce8028 *class_141ce8028__deleting_dtor(struct class_141ce8028 *this, uint8_t a2)
{
    struct class_141a68378 *v1;

    this->vt = (void *)&g_141ce8028;
    v1 = (struct class_141a68378 *)this->f0x98_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    sub_1409136d0((void *)this + 136);
    class_141ce3940__dtor((struct class_141ce3940 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
