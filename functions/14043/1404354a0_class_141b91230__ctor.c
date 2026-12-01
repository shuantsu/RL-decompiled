/* class_141b91230::class_141b91230 @ 0x1404354a0
 * name: class_141b91230::class_141b91230 (vtable); C name class_141b91230__ctor
 * 41 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b91230 g_141b91230 stored
 * constructor candidate of class_141b91230 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b91230__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91230; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32 */

// 0x1404354a0 class_141b91230__ctor (41 bytes)
// likely: the result (heuristic)
struct class_141b91230 *class_141b91230__ctor(struct class_141b91230 *this, void *a2)
{
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_141b91230;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_32 = 0;
    return this;
}
