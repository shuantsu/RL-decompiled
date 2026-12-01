/* class_142008018::class_142008018 @ 0x141370550
 * name: class_142008018::class_142008018 (vtable); C name class_142008018__ctor
 * 168 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413705cd sub_1413950a0
 *   0x1413705e5 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008018 g_142008018 stored
 * constructor candidate of class_142008018 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008018__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008018; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x88_64, f0x90_64, f0xc0_16 */

// 0x141370550 class_142008018__ctor (168 bytes)
// likely: the result (heuristic)
struct class_142008018 *class_142008018__ctor(struct class_142008018 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_142008018;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x20_32 = 1;
    v1 = (uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128;
    this->f0x38_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x40_64 = 16;
    this->f0x48_64 = 8192;
    this->f0x50_64 = 8192;
    this->f0x58_64 = 0xffffffffffffffff;
    this->f0x88_64 = v1;
    this->f0x90_64 = v1;
    sub_1413950a0((void *)this + 152, 0) /* likely */;
    this->f0xc0_16 = 257;
    memset((void *)this + 56, 0, 80) /* likely */;
    return this;
}
