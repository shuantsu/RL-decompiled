/* class_141b69650::class_141b69650 (2) @ 0x140394890
 * name: class_141b69650::class_141b69650 (2) (vtable); C name class_141b69650__ctor_2
 * 75 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039489d class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69650 g_141b69650 stored
 *   0x141b698c8 g_141b698c8 stored
 * constructor candidate of class_141b69650 [likely: installs]
 * interface:
 *   signature: void class_141b69650__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69650; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xc0_64, f0xc8_64, f0x130_64, f0x138_64 */

// 0x140394890 class_141b69650__ctor_2 (75 bytes)
// likely: that there is no result (heuristic)
void class_141b69650__ctor_2(struct class_141b69650 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b69650;
        this->f0x60_64 = (uint64_t)&g_141b698c8;
        this->f0xc0_64 = 0;
        this->f0xc8_64 = 0;
        this->f0x130_64 = 0;
        this->f0x138_64 = 0;
    }
    return;
}
