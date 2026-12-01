/* class_141c076c0::class_141c076c0 @ 0x1405875a0
 * name: class_141c076c0::class_141c076c0 (vtable); C name class_141c076c0__ctor
 * 198 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6560, unwind sub_1419c6580, unwind sub_1419c65a0, unwind sub_1419c65c0
 * calls:
 *   0x1405875b7 class_141b72ed8::class_141b72ed8 (2)
 *   0x1405875ce class_141b5f140::class_141b5f140
 *   0x14058762c class_141b5f140::class_141b5f140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07070 g_141c07070 stored
 *   0x141c07098 g_141c07098 stored
 *   0x141c07340 g_141c07340 stored
 *   0x141c076c0 g_141c076c0 stored
 * constructor candidate of class_141c076c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c076c0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x198_64, f0x230_32, f0x258_64, f0x260_64 */

// 0x1405875a0 class_141c076c0__ctor (198 bytes)
// likely: the result (heuristic)
struct class_141c076c0 *class_141c076c0__ctor(struct class_141c076c0 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c07340;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x88_64);
    this->f0x88_64 = (uint64_t)&g_141c07070;
    this->vt = (void *)&g_141c076c0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x198_64);
    this->f0x198_64 = (uint64_t)&g_141c07098;
    this->f0x230_32 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    return this;
}
