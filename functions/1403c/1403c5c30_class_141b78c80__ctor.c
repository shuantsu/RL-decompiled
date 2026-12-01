/* class_141b78c80::class_141b78c80 @ 0x1403c5c30
 * name: class_141b78c80::class_141b78c80 (vtable); C name class_141b78c80__ctor
 * 108 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c5c88 sub_140324e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b78c80 g_141b78c80 stored
 * constructor candidate of class_141b78c80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b78c80__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c80; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x18_64, f0x20_16, f0x820_64, f0x828_32, f0x82c_32, f0x830_32 */

// 0x1403c5c30 class_141b78c80__ctor (108 bytes)
// likely: the result (heuristic)
struct class_141b78c80 *class_141b78c80__ctor(struct class_141b78c80 *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    this->f0x8_32 = 1;
    this->f0xc_32 = 0;
    this->f0x10_32 = 1;
    this->vt = (void *)&g_141b78c80;
    this->f0x18_64 = 0;
    this->f0x820_64 = 0;
    this->f0x828_32 = 0;
    this->f0x82c_32 = a4;
    this->f0x830_32 = a3;
    if (a2 == 0) {
        this->f0x20_16 = 0;
    } else {
        sub_140324e20((void *)this + 32, a2, 1024) /* likely */;
    }
    return this;
}
