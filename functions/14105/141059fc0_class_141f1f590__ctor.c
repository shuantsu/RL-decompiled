/* class_141f1f590::class_141f1f590 @ 0x141059fc0
 * name: class_141f1f590::class_141f1f590 (vtable); C name class_141f1f590__ctor
 * 66 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141059fc9 class_141f1c5e8::class_141f1c5e8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1f590 g_141f1f590 stored
 *   0x141f1f810 g_141f1f810 stored
 *   0x141f1f838 g_141f1f838 stored
 * constructor candidate of class_141f1f590 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1f590__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141059fc0 class_141f1f590__ctor (66 bytes)
// likely: the result (heuristic)
struct class_141f1f590 *class_141f1f590__ctor(struct class_141f1f590 *this)
{
    class_141f1c5e8__ctor((struct class_141f1c5e8 *)this);
    this->vt = (void *)&g_141f1f590;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f1f810;
    this->class_141f1cf80_base.vt = (void *)&g_141f1f838;
    return this;
}
