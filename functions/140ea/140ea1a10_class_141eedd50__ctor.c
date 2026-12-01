/* class_141eedd50::class_141eedd50 @ 0x140ea1a10
 * name: class_141eedd50::class_141eedd50 (vtable); C name class_141eedd50__ctor
 * 342 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea1a27 class_141b72ed8::class_141b72ed8 (2)
 *   0x140ea1a83 sub_140324c10
 *   0x140ea1aa0 memcpy (import)
 *   0x140ea1adb sub_140324c10
 *   0x140ea1afb memcpy (import)
 *   0x140ea1b27 sub_140324c10
 *   0x140ea1b4d memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141eedfc0 u"261031.63733.533021"
 *   0x141eedfe8 u"Update60.1"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141eedd50 g_141eedd50 stored
 * constructor candidate of class_141eedd50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141eedd50__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eedd50; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x68_64, f0x6c_32, f0x70_32, f0x78_64, f0x80_32, f0x80_64, f0x84_32, f0x88_64, f0x90_32, f0x90_64 */

// 0x140ea1a10 class_141eedd50__ctor (342 bytes)
// likely: the result (heuristic)
struct class_141eedd50 *class_141eedd50__ctor(struct class_141eedd50 *this)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    int32_t v3, v6, v9;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141eedd50;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != (uint64_t)u"261031.63733.533021") {
        this->f0x6c_32 = 20;
        this->f0x68_32 = 20;
        v2 = sub_140324c10(v1, 40, 8) /* likely */;
        this->f0x60_64 = v2;
        v3 = this->f0x68_32;
        if (v3 != 0) {
            memcpy(v2, u"261031.63733.533021", (int64_t)v3 << 1) /* likely */;
        }
    }
    this->f0x70_32 = 0x8221d;
    v4 = this->f0x78_64;
    if (v4 != (uint64_t)u"Update60.1") {
        this->f0x84_32 = 11;
        this->f0x80_32 = 11;
        v5 = sub_140324c10(v4, 22, 8) /* likely */;
        this->f0x78_64 = v5;
        v6 = this->f0x80_32;
        if (v6 != 0) {
            memcpy(v5, u"Update60.1", (int64_t)v6 << 1) /* likely */;
        }
    }
    v7 = this->f0x88_64;
    if (v7 == (uint64_t)&g_141a682c0) {
        return this;
    }
    this->f0x90_64 = 0;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(v7, 0, 8) /* likely */;
        this->f0x88_64 = v8;
    }
    v9 = this->f0x90_32;
    if (v9 != 0) {
        memcpy(v8, &g_141a682c0, (int64_t)v9 << 1) /* likely */;
    }
    return this;
}
