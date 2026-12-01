/* class_141a616a8::~class_141a616a8 (deleting) @ 0x140283ad0
 * name: class_141a616a8::~class_141a616a8 (deleting) (vtable); C name class_141a616a8__deleting_dtor
 * 92 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283aff (indirect)
 *   0x140283b05 class_141a60aa0::~class_141a60aa0
 *   0x140283b19 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a616a8 g_141a616a8 stored
 * class: class_141a616a8 (slot 0 * destructor of class_141a616a8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a616a8 vtable_141a616a8 [code]
 * interface:
 *   signature: i64@rax class_141a616a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a616a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_8 */

// 0x140283ad0 class_141a616a8__deleting_dtor (92 bytes)
// likely: the result (heuristic)
struct class_141a616a8 *class_141a616a8__deleting_dtor(struct class_141a616a8 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141a616a8;
    if (this->f0x28_8 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            v2 = (void *)this->f0x8_64;
            VCALL(v2, 3)(v2, v1) /* likely */;
        }
    }
    class_141a60aa0__dtor((struct class_141a60aa0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
