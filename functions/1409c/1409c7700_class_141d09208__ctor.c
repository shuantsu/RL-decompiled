/* class_141d09208::class_141d09208 @ 0x1409c7700
 * name: class_141d09208::class_141d09208 (vtable); C name class_141d09208__ctor
 * 88 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2690
 * calls:
 *   0x1409c7709 class_141ca7890::class_141ca7890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d09208 g_141d09208 stored
 * constructor candidate of class_141d09208 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d09208__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09208; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x150_64, f0x158_64, f0x160_64, f0x170_64, f0x178_32, f0x180_64, f0x188_64 */

// 0x1409c7700 class_141d09208__ctor (88 bytes)
// likely: the result (heuristic)
struct class_141d09208 *class_141d09208__ctor(struct class_141d09208 *this)
{
    class_141ca7890__ctor((struct class_141ca7890 *)this);
    this->vt = (void *)&g_141d09208;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    return this;
}
