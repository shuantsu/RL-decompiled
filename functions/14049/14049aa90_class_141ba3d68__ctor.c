/* class_141ba3d68::class_141ba3d68 @ 0x14049aa90
 * name: class_141ba3d68::class_141ba3d68 (vtable); C name class_141ba3d68__ctor
 * 57 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049aa9d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3d68 g_141ba3d68 addr|stored
 * constructor candidate of class_141ba3d68 [likely: installs]
 * interface:
 *   signature: void class_141ba3d68__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3d68; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xe8_32, f0xf0_64 */

// 0x14049aa90 class_141ba3d68__ctor (57 bytes)
// likely: that there is no result (heuristic)
void class_141ba3d68__ctor(struct class_141ba3d68 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->vt = (void *)&g_141ba3d68;
        this->f0xe8_32 = 0;
        this->f0xf0_64 = 0;
    }
    return;
}
