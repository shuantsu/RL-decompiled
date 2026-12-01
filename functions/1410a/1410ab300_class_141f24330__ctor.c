/* class_141f24330::class_141f24330 @ 0x1410ab300
 * name: class_141f24330::class_141f24330 (vtable); C name class_141f24330__ctor
 * 63 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab32c CreateEventW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f24330 g_141f24330 stored
 * constructor candidate of class_141f24330 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f24330__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24330; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8 */

// 0x1410ab300 class_141f24330__ctor (63 bytes)
// likely: the result (heuristic)
struct class_141f24330 *class_141f24330__ctor(struct class_141f24330 *this)
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141f24330;
    this->f0x10_8 = 0;
    this->f0x8_64 = CreateEventW(0, 1, 0, 0) /* likely */;
    return this;
}
