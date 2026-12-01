/* class_142053610::class_142053610 @ 0x141612ae0
 * name: class_142053610::class_142053610 (vtable); C name class_142053610__ctor
 * 90 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141612af0 class_142051fa8::class_142051fa8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142053610 g_142053610 stored
 *   0x1420536e0 g_1420536e0 stored
 *   0x142053790 g_142053790 stored
 * constructor candidate of class_142053610 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142053610__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xbc_16 */

struct class_142053610; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_16, f0x48_64 */

// 0x141612ae0 class_142053610__ctor (90 bytes)
// likely: the result (heuristic)
struct class_142053610 *class_142053610__ctor(struct class_142053610 *this, struct class_142070868 *a2)
{
    class_142051fa8__ctor((struct class_142051fa8 *)this, a2);
    this->f0x40_16 = 0;
    a2->f0xbc_16 = 0xffff;
    this->vt = (void *)&g_142053610;
    this->f0x38_64 = (uint64_t)&g_1420536e0;
    this->f0x48_64 = (uint64_t)&g_142053790;
    a2->f0xb8_32 = a2->f0xb8_32 | 0x60;
    return this;
}
