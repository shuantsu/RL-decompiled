/* class_141cd73a0::class_141cd73a0 (2) @ 0x1408c4bc0
 * name: class_141cd73a0::class_141cd73a0 (2) (vtable); C name class_141cd73a0__ctor_2
 * 109 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c4bcd class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd7370 g_141cd7370 addr|stored
 *   0x141cd73a0 g_141cd73a0 stored
 *   0x141cd7610 g_141cd7610 stored
 * constructor candidate of class_141cd73a0 [likely: installs]
 * interface:
 *   signature: void class_141cd73a0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd73a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_32, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0xc0_32 */

// 0x1408c4bc0 class_141cd73a0__ctor_2 (109 bytes)
// likely: that there is no result (heuristic)
void class_141cd73a0__ctor_2(struct class_141cd73a0 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x80_32 = this->f0x80_32 & 0xfffffffe;
        this->vt = (void *)&g_141cd73a0;
        this->class_141b83ce8_base.vt = (void *)&g_141cd7610;
        this->f0x90_64 = (uint64_t)&g_141cd7370;
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0x88_64 = 0;
        this->f0x98_64 = 0;
        this->f0xa0_64 = 0;
        this->f0xa8_32 = 0;
        this->f0xc0_32 = 0;
    }
    return;
}
