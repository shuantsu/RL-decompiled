/* class_141b91da8::class_141b91da8 @ 0x1404382e0
 * name: class_141b91da8::class_141b91da8 (vtable); C name class_141b91da8__ctor
 * 202 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404382f7 class_141b72ed8::class_141b72ed8 (2)
 *   0x140438329 sub_140324c10
 *   0x14043833b sub_140944470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8dc40 g_141b8dc40 stored
 *   0x141b91da8 g_141b91da8 stored
 *   0x141b92038 g_141b92038 stored
 * constructor candidate of class_141b91da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b91da8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91da8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_32, f0x108_64, f0x110_64, f0x118_64, f0x120_64 */

// 0x1404382e0 class_141b91da8__ctor (202 bytes)
// likely: the result (heuristic)
struct class_141b91da8 *class_141b91da8__ctor(struct class_141b91da8 *this)
{
    uint64_t v1;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b8dc40;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        this->f0x60_64 = sub_140324c10(v1, 0, 8) /* likely */;
    }
    this->f0x70_64 = (uint64_t)this;
    sub_140944470((void *)this + 120, 0);
    this->vt = (void *)&g_141b91da8;
    this->f0xd8_64 = (uint64_t)&g_141b92038;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    return this;
}
