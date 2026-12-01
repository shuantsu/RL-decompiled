/* class_141edd6a0::class_141edd6a0 @ 0x140f18620
 * name: class_141edd6a0::class_141edd6a0 (vtable); C name class_141edd6a0__ctor
 * 77 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1862d class_141ed9a88::class_141ed9a88
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edd6a0 g_141edd6a0 stored
 *   0x141eddee8 g_141eddee8 stored
 *   0x141eddf00 g_141eddf00 stored
 * constructor candidate of class_141edd6a0 [likely: installs]
 * interface:
 *   signature: void class_141edd6a0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0x900_32, f0x908_64 */

// 0x140f18620 class_141edd6a0__ctor (77 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__ctor(struct class_141edd6a0 *this)
{
    if (this != NULL) {
        class_141ed9a88__ctor((struct class_141ed9a88 *)this);
        this->vt = (void *)&g_141edd6a0;
        this->class_141a62110_base.vt = (void *)&g_141eddee8;
        this->f0x568_64 = (uint64_t)&g_141eddf00;
        this->f0x900_32 = 0;
        this->f0x908_64 = 0;
    }
    return;
}
