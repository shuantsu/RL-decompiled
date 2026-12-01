/* class_141f1b588::vf4 @ 0x14105dcc0
 * name: class_141f1b588::vf4 (vtable); C name class_141f1b588__vf4
 * 31 bytes, 5 blocks, 9 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b588 (slot 4, overrides class_141f1b320::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1b588 vtable_141f1b588 [code]
 * interface:
 *   signature: void class_141f1b588__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b588; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xd8_8 */

// 0x14105dcc0 class_141f1b588__vf4 (31 bytes)
void class_141f1b588__vf4(struct class_141f1b588 *this, uint64_t a2)
{
    void *v1;

    if ((uint32_t)a2 == 0) {
        this->f0xd8_8 = a2;
    }
    if (this->f0xd8_8 != 0) {
        return;
    }
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 4)(v1, a2) /* likely */; return;
}
