/* class_141e3fae8::~class_141e3fae8 (deleting) @ 0x140dacb20
 * name: class_141e3fae8::~class_141e3fae8 (deleting) (vtable); C name class_141e3fae8__deleting_dtor
 * 129 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dacb53 (indirect)
 *   0x140dacb60 (indirect)
 *   0x140dacb73 (indirect)
 *   0x140dacb7a class_141e3fad0::~class_141e3fad0
 *   0x140dacb8e sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3fae8 g_141e3fae8 stored
 * class: class_141e3fae8 (slot 0 * destructor of class_141e3fae8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e3fae8 vtable_141e3fae8 [code]
 * interface:
 *   signature: i64@rax class_141e3fae8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3fae8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xc0_64 */

// 0x140dacb20 class_141e3fae8__deleting_dtor (129 bytes)
// likely: the result (heuristic)
struct class_141e3fae8 *class_141e3fae8__deleting_dtor(struct class_141e3fae8 *this, uint8_t a2)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_141e3fae8;
    this->f0x10_64 = (uint64_t)&g_141b5d378;
    v1 = (void *)this->f0xc0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
        v2 = (void *)this->f0xc0_64;
        VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = (void *)this->f0xc0_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    class_141e3fad0__dtor((struct class_141e3fad0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
