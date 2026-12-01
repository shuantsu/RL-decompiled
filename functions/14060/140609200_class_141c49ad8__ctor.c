/* class_141c49ad8::class_141c49ad8 @ 0x140609200
 * name: class_141c49ad8::class_141c49ad8 (vtable); C name class_141c49ad8__ctor
 * 255 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cada0, unwind sub_1419cadc0, unwind sub_1419cade0, unwind sub_1419cae00, unwind sub_1419cae20, unwind sub_1419cae40, unwind sub_1419cae60, unwind sub_1419cae80 (+3)
 * calls:
 *   0x140609217 class_141b72ed8::class_141b72ed8 (2)
 *   0x14060922e class_141b5f140::class_141b5f140
 *   0x140609248 class_141b5f140::class_141b5f140
 *   0x14060925b class_141b5f140::class_141b5f140
 *   0x14060926e class_141b5f140::class_141b5f140
 *   0x140609281 class_141b5f140::class_141b5f140
 *   0x140609294 class_141b5f140::class_141b5f140
 *   0x1406092a7 class_141b5f140::class_141b5f140
 *   0x1406092ba class_141b5f140::class_141b5f140
 *   0x1406092cd class_141b5f140::class_141b5f140
 *   0x1406092e0 class_141b5f140::class_141b5f140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07070 g_141c07070 stored
 *   0x141c49ad8 g_141c49ad8 stored
 * constructor candidate of class_141c49ad8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c49ad8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x140_64, f0x198_64, f0x1f0_64, f0x248_64, f0x2a0_64, f0x2f8_64, f0x350_64, f0x3a8_64, f0x400_64 */

// 0x140609200 class_141c49ad8__ctor (255 bytes)
// likely: the result (heuristic)
struct class_141c49ad8 *class_141c49ad8__ctor(struct class_141c49ad8 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c49ad8;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0xd0_64);
    this->f0xd0_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x140_64);
    this->f0x140_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x198_64);
    this->f0x198_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x1f0_64);
    this->f0x1f0_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x248_64);
    this->f0x248_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x2a0_64);
    this->f0x2a0_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x2f8_64);
    this->f0x2f8_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x350_64);
    this->f0x350_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x3a8_64);
    this->f0x3a8_64 = (uint64_t)&g_141c07070;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x400_64);
    this->f0x400_64 = (uint64_t)&g_141c07070;
    return this;
}
