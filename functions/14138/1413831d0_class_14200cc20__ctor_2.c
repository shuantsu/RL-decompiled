/* class_14200cc20::class_14200cc20 (2) @ 0x1413831d0
 * name: class_14200cc20::class_14200cc20 (2) (vtable); C name class_14200cc20__ctor_2
 * 109 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413831de class_14200cb80::class_14200cb80 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cc20 g_14200cc20 stored
 * constructor candidate of class_14200cc20 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cc20__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cc20; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc0_64, f0xc8_64 */

// 0x1413831d0 class_14200cc20__ctor_2 (109 bytes)
// likely: the result (heuristic)
struct class_14200cc20 *class_14200cc20__ctor_2(struct class_14200cc20 *this)
{
    class_14200cb80__ctor_2((struct class_14200cb80 *)this, 1);
    this->f0x98_64 = 0;
    this->f0x90_64 = 0;
    this->vt = (void *)&g_14200cc20;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb4_32 = 1;
    this->f0xb0_32 = 1;
    this->f0xc0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    return this;
}
