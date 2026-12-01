/* class_141a609d0::~class_141a609d0 (deleting) @ 0x140270fe0
 * name: class_141a609d0::~class_141a609d0 (deleting) (vtable); C name class_141a609d0__deleting_dtor
 * 130 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027100e (indirect)
 *   0x140271017 sub_1402c4290
 *   0x140271032 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14027104f sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60838 g_141a60838 stored
 *   0x141a609d0 g_141a609d0 stored
 * class: class_141a609d0 (slot 0 * destructor of class_141a609d0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: i64@rax class_141a609d0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x11c_8 */

struct class_141a60940; /* likely: a class, its layout is in types.h */

// 0x140270fe0 class_141a609d0__deleting_dtor (130 bytes)
// likely: the result (heuristic)
struct class_141a609d0 *class_141a609d0__deleting_dtor(struct class_141a609d0 *this, uint8_t a2)
{
    struct class_141a60940 *v1;

    this->vt = (void *)&g_141a609d0;
    if (this->f0x11c_8 != 0) {
        v1 = (struct class_141a60940 *)this->f0xe0_64;
        v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
        sub_1402c4290(this->f0xe0_64);
    }
    eh_vector_destructor_iterator((void *)this + 8, 96, 2, sub_1402708e0);
    this->vt = (void *)&g_141a60838;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
