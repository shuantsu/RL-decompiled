/* class_141b92480::class_141b92480 @ 0x140453ae0
 * name: class_141b92480::class_141b92480 (vtable); C name class_141b92480__ctor
 * 116 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0ab0, unwind sub_1419c0ad0
 * calls:
 *   0x140453af7 class_141b915d0::class_141b915d0
 *   0x140453b36 sub_140944470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b92480 g_141b92480 stored
 *   0x141b927a8 g_141b927a8 stored
 *   0x141b927b0 g_141b927b0 stored
 * constructor candidate of class_141b92480 [likely: installs]
 * interface:
 *   signature: void class_141b92480__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x2c0_64, f0x2c8_64, f0x370_64, f0x378_64 */

// 0x140453ae0 class_141b92480__ctor (116 bytes)
// likely: that there is no result (heuristic)
void class_141b92480__ctor(struct class_141b92480 *this)
{
    if (this != NULL) {
        class_141b915d0__ctor((struct class_141b915d0 *)this);
        this->vt = (void *)&g_141b92480;
        this->f0x60_64 = (uint64_t)&g_141b927a8;
        this->f0x68_64 = (uint64_t)&g_141b927b0;
        this->f0x2c0_64 = 0;
        this->f0x2c8_64 = 0;
        sub_140944470((void *)this + 768, 0);
        this->f0x370_64 = 0;
        this->f0x378_64 = 0;
    }
    return;
}
