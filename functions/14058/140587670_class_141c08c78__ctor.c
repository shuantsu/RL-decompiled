/* class_141c08c78::class_141c08c78 @ 0x140587670
 * name: class_141c08c78::class_141c08c78 (vtable); C name class_141c08c78__ctor
 * 99 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587682 class_141b72ed8::class_141b72ed8 (2)
 *   0x140587699 class_141b5f140::class_141b5f140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07070 g_141c07070 stored
 *   0x141c07340 g_141c07340 stored
 *   0x141c08c78 g_141c08c78 stored
 * constructor candidate of class_141c08c78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c08c78__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x190_32, f0x198_64 */

// 0x140587670 class_141c08c78__ctor (99 bytes)
// likely: the result (heuristic)
struct class_141c08c78 *class_141c08c78__ctor(struct class_141c08c78 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c07340;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x88_64);
    this->f0x88_64 = (uint64_t)&g_141c07070;
    this->vt = (void *)&g_141c08c78;
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    return this;
}
