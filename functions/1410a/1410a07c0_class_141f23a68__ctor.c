/* class_141f23a68::class_141f23a68 @ 0x1410a07c0
 * name: class_141f23a68::class_141f23a68 (vtable); C name class_141f23a68__ctor
 * 158 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a07d3 class_141f21da8::class_141f21da8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f23a68 g_141f23a68 stored
 *   0x141f23b58 g_141f23b58 stored
 * constructor candidate of class_141f23a68 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f23a68__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_8 */

// 0x1410a07c0 class_141f23a68__ctor (158 bytes)
// likely: the result (heuristic)
struct class_141f23a68 *class_141f23a68__ctor(struct class_141f23a68 *this, struct class_141f22fc0 *a2, uint64_t a3)
{
    struct class_141f22fc0 *v1;

    class_141f21da8__ctor((struct class_141f21da8 *)this, a3);
    this->f0xc8_8 = this->f0xc8_8 & 0xfc;
    this->vt = (void *)&g_141f23a68;
    this->f0x80_64 = (uint64_t)a2;
    this->class_141f1c4a0_base.vt = (void *)&g_141f23b58;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    v1 = (struct class_141f22fc0 *)this->f0x80_64;
    if (v1 != NULL) {
        v1->f0x24_32 = v1->f0x24_32 + 1;
    }
    return this;
}
