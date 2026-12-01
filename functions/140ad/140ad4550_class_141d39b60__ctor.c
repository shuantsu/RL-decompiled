/* class_141d39b60::class_141d39b60 @ 0x140ad4550
 * name: class_141d39b60::class_141d39b60 (vtable); C name class_141d39b60__ctor
 * 175 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad4559 class_141d39798::class_141d39798
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39b60 g_141d39b60 stored
 * constructor candidate of class_141d39b60 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d39b60__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x218_64, f0x220_64, f0x278_64, f0x2d0_64, f0x2d8_32, f0x2e0_64, f0x2e8_64, f0x2f0_32, f0x350_64, f0x358_32 */

// 0x140ad4550 class_141d39b60__ctor (175 bytes)
// likely: the result (heuristic)
struct class_141d39b60 *class_141d39b60__ctor(struct class_141d39b60 *this)
{
    class_141d39798__ctor((struct class_141d39798 *)this);
    this->vt = (void *)&g_141d39b60;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_32 = 0;
    this->f0x350_64 = 0;
    this->f0x358_32 = 0;
    *(uint128_u *)((void *)this + 552) = 0;
    *(uint128_u *)((void *)this + 568) = 0;
    *(uint128_u *)((void *)this + 584) = 0;
    *(uint128_u *)((void *)this + 600) = 0;
    *(uint128_u *)((void *)this + 616) = 0;
    this->f0x278_64 = 0;
    *(uint128_u *)((void *)this + 640) = 0;
    *(uint128_u *)((void *)this + 656) = 0;
    *(uint128_u *)((void *)this + 672) = 0;
    *(uint128_u *)((void *)this + 688) = 0;
    *(uint128_u *)((void *)this + 704) = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0;
    return this;
}
