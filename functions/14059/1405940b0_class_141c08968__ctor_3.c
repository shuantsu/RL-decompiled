/* class_141c08968::class_141c08968 (3) @ 0x1405940b0
 * name: class_141c08968::class_141c08968 (3) (vtable); C name class_141c08968__ctor_3
 * 86 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405940c7 class_141b72ed8::class_141b72ed8 (2)
 *   0x1405940de class_141b5f140::class_141b5f140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07070 g_141c07070 stored
 *   0x141c07340 g_141c07340 stored
 *   0x141c08968 g_141c08968 addr|stored
 * constructor candidate of class_141c08968 [likely: installs]
 * interface:
 *   signature: void class_141c08968__ctor_3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08968; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x1405940b0 class_141c08968__ctor_3 (86 bytes)
// likely: that there is no result (heuristic)
void class_141c08968__ctor_3(struct class_141c08968 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141c07340;
        class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x88_64);
        this->f0x88_64 = (uint64_t)&g_141c07070;
        this->vt = (void *)&g_141c08968;
    }
    return;
}
