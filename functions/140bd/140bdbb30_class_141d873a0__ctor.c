/* class_141d873a0::class_141d873a0 @ 0x140bdbb30
 * name: class_141d873a0::class_141d873a0 (vtable); C name class_141d873a0__ctor
 * 106 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdbb42 class_141b72ed8::class_141b72ed8 (2)
 *   0x140bdbb55 class_141c070c0::class_141c070c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d868d8 g_141d868d8 stored
 *   0x141d873a0 g_141d873a0 stored
 *   0x141d87618 g_141d87618 stored
 * constructor candidate of class_141d873a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d873a0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d873a0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0x100_64, f0x118_32, f0x120_64 */

// 0x140bdbb30 class_141d873a0__ctor (106 bytes)
// likely: the result (heuristic)
struct class_141d873a0 *class_141d873a0__ctor(struct class_141d873a0 *this)
{
    void *v1;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141d868d8;
    v1 = (void *)this + 120;
    class_141c070c0__ctor((struct class_141c070c0 *)v1);
    this->vt = (void *)&g_141d873a0;
    *(ptr_u *)v1 = (void *)&g_141d87618;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    return this;
}
