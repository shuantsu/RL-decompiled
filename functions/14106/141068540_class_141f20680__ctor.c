/* class_141f20680::class_141f20680 @ 0x141068540
 * name: class_141f20680::class_141f20680 (vtable); C name class_141f20680__ctor
 * 481 bytes, 3 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410685de sub_141048620
 *   0x141068640 memset (import)
 *   0x141068672 InitializeCriticalSection (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20680 g_141f20680 stored
 * constructor candidate of class_141f20680 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f20680__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_32, f0x30_8, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_8, f0x68_32, f0x6c_64, … (43 in all) */

// 0x141068540 class_141f20680__ctor (481 bytes)
// likely: the result (heuristic)
struct class_141f20680 *class_141f20680__ctor(struct class_141f20680 *this)
{
    void *v1;
    uint64_t v2;

    this->f0x28_32 = 0xffffffff;
    this->f0x30_8 = 0;
    this->f0x30_32 = this->f0x30_32 & 0xff;
    this->f0x68_8 = 0;
    this->f0x68_32 = this->f0x68_32 & 0xff;
    this->vt = (void *)&g_141f20680;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x6c_64 = 43;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xffffffff;
    this->f0x84_32 = 0x3f800000;
    this->f0x88_32 = 0xffffffff;
    this->f0x8c_64 = 1;
    sub_141048620((void *)this + 152);
    this->f0x110_8 = 0;
    this->f0x110_32 = this->f0x110_32 & 0xff;
    this->f0x108_64 = 0;
    this->f0x114_64 = 43;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x144_32 = 0;
    memset((void *)this + 328, 0, 192) /* likely */;
    v1 = (void *)this + 336;
    v2 = 12;
    do {
        *(uint64_u *)v1 = 0;
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x208_64 = 0;
    this->f0x210_64 = 0;
    InitializeCriticalSection((void *)this + 536) /* likely */;
    this->f0x267_8 = this->f0x267_8 & 0xf0;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0x3f800000;
    this->f0x264_8 = 0;
    this->f0x30_8 = 0;
    this->f0x30_32 = this->f0x30_32 & 0xff;
    this->f0x265_8 = 0;
    this->f0x266_8 = 0;
    this->f0x60_64 = 0;
    this->f0x78_64 = 0;
    this->f0x108_64 = 0;
    this->f0x6c_64 = 43;
    this->f0x80_32 = 0xffffffff;
    this->f0x84_32 = 0x3f800000;
    this->f0x88_32 = 0xffffffff;
    this->f0x8c_32 = 1;
    this->f0x114_64 = 43;
    return this;
}
