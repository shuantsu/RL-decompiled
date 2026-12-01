/* class_141ca7890::class_141ca7890 @ 0x1409c7760
 * name: class_141ca7890::class_141ca7890 (vtable); C name class_141ca7890__ctor
 * 101 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d26c0, unwind sub_1419d26d0, unwind sub_1419d26f0, unwind sub_1419d2710
 * calls:
 *   0x1409c776d class_141b72ed8::class_141b72ed8 (2)
 *   0x1409c77b6 sub_1403ae300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7890 g_141ca7890 stored
 * constructor candidate of class_141ca7890 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ca7890__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7890; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x88_64, f0xa0_32, f0xa8_64, f0xc0_32, f0xc8_64, f0xe0_32, f0xe8_64 */

// 0x1409c7760 class_141ca7890__ctor (101 bytes)
// likely: the result (heuristic)
struct class_141ca7890 *class_141ca7890__ctor(struct class_141ca7890 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141ca7890;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    sub_1403ae300(this);
    return this;
}
