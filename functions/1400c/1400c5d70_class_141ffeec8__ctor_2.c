/* class_141ffeec8::class_141ffeec8 (2) @ 0x1400c5d70
 * name: class_141ffeec8::class_141ffeec8 (2) (vtable); C name class_141ffeec8__ctor_2
 * 93 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c5dd0
 * calls:
 *   0x1400c5dbc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 * constructor candidate of class_141ffeec8 [likely: installs]
 * interface:
 *   signature: i64@rax class_141ffeec8__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8 */

// 0x1400c5d70 class_141ffeec8__ctor_2 (93 bytes)
// likely: the result (heuristic)
struct class_141ffeec8 *class_141ffeec8__ctor_2(struct class_141ffeec8 *this, struct class_141ffeec8 *a2)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141ffeec8;
    this->f0x8_64 = 0;
    this->f0x10_8 = a2->f0x10_8;
    v1 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    this->f0x8_64 = v1;
    return this;
}
