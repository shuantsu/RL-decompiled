/* class_141a8bc00::class_141a8bc00 @ 0x1403c5e10
 * name: class_141a8bc00::class_141a8bc00 (vtable); C name class_141a8bc00__ctor
 * 171 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd720
 * calls:
 *   0x1403c5e2d class_141b72ed8::class_141b72ed8 (2)
 *   0x1403c5e60 sub_1403a6150
 *   0x1403c5ea1 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8bc00 g_141a8bc00 stored
 * constructor candidate of class_141a8bc00 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a8bc00__ctor(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x70_32, f0x78_64, f0x90_64, f0x98_32, f0xb0_64, f0xb8_64, f0xc0_64 */

// 0x1403c5e10 class_141a8bc00__ctor (171 bytes)
// likely: the result (heuristic)
struct class_141a8bc00 *class_141a8bc00__ctor(struct class_141a8bc00 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a5;
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141a8bc00;
    this->f0x70_32 = 1;
    this->f0x78_64 = v1;
    sub_1403a6150((void *)this + 132, a4, 1);
    this->f0x90_64 = 0;
    this->f0x98_32 = a3;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0x10_64 = this->f0x10_64 | 0x400400000000000;
    v2 = (void *)this->f0x40_64;
    VCALL(v2, 78)(v2, this) /* likely */;
    return this;
}
