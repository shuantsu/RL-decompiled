/* class_142054a18::class_142054a18 @ 0x141614ab0
 * name: class_142054a18::class_142054a18 (vtable); C name class_142054a18__ctor
 * 274 bytes, 1 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614afd sub_1413950a0
 *   0x141614b0c sub_1413950a0
 *   0x141614b23 sub_141374390
 *   0x141614b31 sub_1413950a0
 *   0x141614b44 sub_141744fc0
 *   0x141614b59 sub_1413950a0
 *   0x141614b79 sub_1413950a0
 *   0x141614ba1 class_142051fa8::vf12
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142054a18 g_142054a18 stored
 * constructor candidate of class_142054a18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142054a18__ctor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420414a0; /* likely: a class, its layout is in types.h */

struct class_142054a18; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x48_64, f0x78_64, f0x80_32, f0xd8_8, f0x108_8, f0x10c_32, f0x138_64, f0x140_64, f0x148_64 */

// 0x141614ab0 class_142054a18__ctor (274 bytes)
// likely: the result (heuristic)
struct class_142054a18 *class_142054a18__ctor(struct class_142054a18 *this, uint8_t a2, void *a3, struct class_1420414a0 *a4)
{
    void *v1, *v2;

    this->f0x10_64 = (uint64_t)a4;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142054a18;
    this->f0x18_64 = 0;
    sub_1413950a0((void *)this + 32, 0) /* likely */;
    this->f0x48_64 = 0;
    sub_1413950a0((void *)this + 80, 0) /* likely */;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    sub_141374390((void *)this + 136);
    v1 = (void *)this + 144;
    sub_1413950a0(v1, 0) /* likely */;
    v2 = (void *)this + 184;
    sub_141744fc0(v2, a2, a3);
    this->f0xd8_8 = a2;
    sub_1413950a0((void *)this + 224, 0) /* likely */;
    this->f0x108_8 = 0;
    this->f0x10c_32 = 0x4e20;
    sub_1413950a0((void *)this + 272, 0) /* likely */;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    class_142051fa8__vf12((struct class_142051fa8 *)v2, v1);
    return this;
}
