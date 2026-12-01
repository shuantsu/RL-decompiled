/* class_141b72ed8::class_141b72ed8 (4) @ 0x1403ae8d0
 * name: class_141b72ed8::class_141b72ed8 (4) (vtable); C name class_141b72ed8__ctor_4
 * 16 bytes, 3 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b72ed8 g_141b72ed8 addr|stored
 * constructor candidate of class_141b72ed8 [likely: installs]
 * interface:
 *   signature: void class_141b72ed8__ctor_4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h */

// 0x1403ae8d0 class_141b72ed8__ctor_4 (16 bytes)
// likely: that there is no result (heuristic)
void class_141b72ed8__ctor_4(struct class_141b72ed8 *this)
{
    if (this != NULL) {
        this->vt = (void *)&g_141b72ed8;
    }
    return;
}
