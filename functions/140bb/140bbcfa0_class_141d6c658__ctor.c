/* class_141d6c658::class_141d6c658 @ 0x140bbcfa0
 * name: class_141d6c658::class_141d6c658 (vtable); C name class_141d6c658__ctor
 * 82 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbcfad class_141b842f8::class_141b842f8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d6b548 g_141d6b548 stored
 *   0x141d6bac0 g_141d6bac0 stored
 *   0x141d6c658 g_141d6c658 stored
 *   0x141d6cbd8 g_141d6cbd8 addr|stored
 * constructor candidate of class_141d6c658 [likely: installs]
 * interface:
 *   signature: void class_141d6c658__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h; fields used here: f0x288_32 */

// 0x140bbcfa0 class_141d6c658__ctor (82 bytes)
// likely: that there is no result (heuristic)
void class_141d6c658__ctor(struct class_141d6c658 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b842f8__ctor((struct class_141b842f8 *)this);
        this->vt = (void *)&g_141d6b548;
        v1 = (void *)this + 600;
        *(ptr_u *)v1 = (void *)&g_141d6bac0;
        this->vt = (void *)&g_141d6c658;
        *(ptr_u *)v1 = (void *)&g_141d6cbd8;
        this->f0x288_32 = 0;
    }
    return;
}
