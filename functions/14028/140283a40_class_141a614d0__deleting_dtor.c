/* class_141a614d0::~class_141a614d0 (deleting) @ 0x140283a40
 * name: class_141a614d0::~class_141a614d0 (deleting) (vtable); C name class_141a614d0__deleting_dtor
 * 131 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283a77 (indirect)
 *   0x140283a88 (indirect)
 *   0x140283a8f class_141a60eb0::~class_141a60eb0
 *   0x140283a98 class_141a60aa0::~class_141a60aa0
 *   0x140283aab sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a614a0 g_141a614a0 stored
 *   0x141a614d0 g_141a614d0 stored
 * class: class_141a614d0 (slot 0 * destructor of class_141a614d0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a614d0 vtable_141a614d0 [code]
 * interface:
 *   signature: i64@rax class_141a614d0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a614d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x80_64 */

// 0x140283a40 class_141a614d0__deleting_dtor (131 bytes)
// likely: the result (heuristic)
struct class_141a614d0 *class_141a614d0__deleting_dtor(struct class_141a614d0 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_141a614d0;
    this->f0x20_64 = (uint64_t)&g_141a614a0;
    v1 = (void *)this->f0x68_64;
    VCALL(v1, 4)(v1, this->f0x80_64) /* likely */;
    v2 = (void *)this->f0x68_64;
    VCALL(v2, 3)(v2, this->f0x80_64) /* likely */;
    class_141a60eb0__dtor((struct class_141a60eb0 *)&this->f0x20_64);
    class_141a60aa0__dtor((struct class_141a60aa0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
