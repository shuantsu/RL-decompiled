/* class_141c41f28::class_141c41f28 @ 0x14061cee0
 * name: class_141c41f28::class_141c41f28 (vtable); C name class_141c41f28__ctor
 * 100 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061ceed class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c41f28 g_141c41f28 addr|stored
 * constructor candidate of class_141c41f28 [likely: installs]
 * interface:
 *   signature: void class_141c41f28__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41f28; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32 */

// 0x14061cee0 class_141c41f28__ctor (100 bytes)
// likely: that there is no result (heuristic)
void class_141c41f28__ctor(struct class_141c41f28 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141c41f28;
        this->f0x68_64 = 0;
        this->f0x70_32 = 0x44fa0000;
        this->f0x74_32 = 0x3f800000;
        this->f0x78_32 = 0x447a0000;
        this->f0x7c_32 = 0x3f800000;
        this->f0x80_32 = 0x3f800000;
        this->f0x84_32 = 0x44160000;
        this->f0x88_32 = 0x3f800000;
    }
    return;
}
