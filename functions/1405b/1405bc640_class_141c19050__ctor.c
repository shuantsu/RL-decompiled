/* class_141c19050::class_141c19050 @ 0x1405bc640
 * name: class_141c19050::class_141c19050 (vtable); C name class_141c19050__ctor
 * 62 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bc64d class_141c13d48::class_141c13d48
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c19050 g_141c19050 stored
 *   0x141c197e0 g_141c197e0 stored
 *   0x141c19800 g_141c19800 addr|stored
 * constructor candidate of class_141c19050 [likely: installs]
 * interface:
 *   signature: void class_141c19050__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c19050; /* likely: a class, its layout is in types.h */

// 0x1405bc640 class_141c19050__ctor (62 bytes)
// likely: that there is no result (heuristic)
void class_141c19050__ctor(struct class_141c19050 *this)
{
    if (this != NULL) {
        class_141c13d48__ctor((struct class_141c13d48 *)this);
        this->vt = (void *)&g_141c19050;
        this->class_141b8c788_base.vt = (void *)&g_141c197e0;
        this->class_141c13cf8_base.vt = (void *)&g_141c19800;
    }
    return;
}
