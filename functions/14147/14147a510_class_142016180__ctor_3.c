/* class_142016180::class_142016180 (3) @ 0x14147a510
 * name: class_142016180::class_142016180 (3) (vtable); C name class_142016180__ctor_3
 * 60 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a51e class_14200cb80::class_14200cb80 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016180 g_142016180 stored
 * constructor candidate of class_142016180 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016180__ctor_3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016180; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_8 */

// 0x14147a510 class_142016180__ctor_3 (60 bytes)
// likely: the result (heuristic)
struct class_142016180 *class_142016180__ctor_3(struct class_142016180 *this)
{
    class_14200cb80__ctor_2((struct class_14200cb80 *)this, 5);
    this->vt = (void *)&g_142016180;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_8 = 0;
    return this;
}
