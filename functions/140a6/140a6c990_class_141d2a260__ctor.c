/* class_141d2a260::class_141d2a260 @ 0x140a6c990
 * name: class_141d2a260::class_141d2a260 (vtable); C name class_141d2a260__ctor
 * 215 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6c9c3 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2a260 g_141d2a260 stored
 * constructor candidate of class_141d2a260 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d2a260__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a260; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x3e8_32, f0x3f0_64, f0x3f8_64, f0x400_64 */

// 0x140a6c990 class_141d2a260__ctor (215 bytes)
// likely: the result (heuristic)
struct class_141d2a260 *class_141d2a260__ctor(struct class_141d2a260 *this)
{
    this->vt = (void *)&g_141d2a260;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    memset((void *)this + 224, 0, 512) /* likely */;
    *(uint128_u *)((void *)this + 736) = 0;
    *(uint128_u *)((void *)this + 752) = 0;
    *(uint128_u *)((void *)this + 768) = 0;
    *(uint128_u *)((void *)this + 784) = 0;
    *(uint128_u *)((void *)this + 800) = 0;
    *(uint128_u *)((void *)this + 816) = 0;
    *(uint128_u *)((void *)this + 832) = 0;
    *(uint128_u *)((void *)this + 848) = 0;
    *(uint128_u *)((void *)this + 864) = 0;
    *(uint128_u *)((void *)this + 880) = 0;
    *(uint128_u *)((void *)this + 896) = 0;
    *(uint128_u *)((void *)this + 912) = 0;
    *(uint128_u *)((void *)this + 928) = 0;
    *(uint128_u *)((void *)this + 944) = 0;
    *(uint128_u *)((void *)this + 960) = 0;
    *(uint128_u *)((void *)this + 976) = 0;
    this->f0x3e8_32 = 0;
    this->f0x400_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_64 = 0;
    return this;
}
