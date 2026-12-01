/* class_141ec4a88::class_141ec4a88 @ 0x140f1a4a0
 * name: class_141ec4a88::class_141ec4a88 (vtable); C name class_141ec4a88__ctor
 * 115 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1a4ad class_141ca6c58::class_141ca6c58
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ec4a88 g_141ec4a88 stored
 *   0x141ec4d28 g_141ec4d28 stored
 *   0x141ec4d30 g_141ec4d30 stored
 *   0x141ec4d50 g_141ec4d50 addr|stored
 * constructor candidate of class_141ec4a88 [likely: installs]
 * interface:
 *   signature: void class_141ec4a88__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec4a88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x4e8_64, f0x4f0_64, f0x4f8_64, f0x560_32, f0x568_64, f0x580_32, f0x588_64 */

// 0x140f1a4a0 class_141ec4a88__ctor (115 bytes)
// likely: that there is no result (heuristic)
void class_141ec4a88__ctor(struct class_141ec4a88 *this)
{
    if (this != NULL) {
        class_141ca6c58__ctor((struct class_141ca6c58 *)this);
        this->vt = (void *)&g_141ec4a88;
        this->f0x60_64 = (uint64_t)&g_141ec4d28;
        this->class_141ca6c38_base.vt = (void *)&g_141ec4d30;
        this->f0x4f8_64 = (uint64_t)&g_141ec4d50;
        this->f0x4e8_64 = 0;
        this->f0x4f0_64 = 0;
        this->f0x560_32 = 0;
        this->f0x568_64 = 0;
        this->f0x580_32 = 0;
        this->f0x588_64 = 0;
    }
    return;
}
