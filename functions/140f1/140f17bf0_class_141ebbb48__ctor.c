/* class_141ebbb48::class_141ebbb48 @ 0x140f17bf0
 * name: class_141ebbb48::class_141ebbb48 (vtable); C name class_141ebbb48__ctor
 * 75 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f17bfd class_141ebae18::class_141ebae18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebbb48 g_141ebbb48 stored
 * constructor candidate of class_141ebbb48 [likely: installs]
 * interface:
 *   signature: void class_141ebbb48__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebbb48; /* likely: a class, its layout is in types.h; fields used here: f0x888_32, f0x890_64, f0x8a8_32, f0x8b0_64, f0x8c8_32, f0x8d0_64 */

// 0x140f17bf0 class_141ebbb48__ctor (75 bytes)
// likely: that there is no result (heuristic)
void class_141ebbb48__ctor(struct class_141ebbb48 *this)
{
    if (this != NULL) {
        class_141ebae18__ctor((struct class_141ebae18 *)this);
        this->vt = (void *)&g_141ebbb48;
        this->f0x888_32 = 0;
        this->f0x890_64 = 0;
        this->f0x8a8_32 = 0;
        this->f0x8b0_64 = 0;
        this->f0x8c8_32 = 0;
        this->f0x8d0_64 = 0;
    }
    return;
}
