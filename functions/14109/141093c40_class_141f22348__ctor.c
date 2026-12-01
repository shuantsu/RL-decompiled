/* class_141f22348::class_141f22348 @ 0x141093c40
 * name: class_141f22348::class_141f22348 (vtable); C name class_141f22348__ctor
 * 77 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093c49 class_141f21da8::class_141f21da8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f22348 g_141f22348 stored
 *   0x141f22470 g_141f22470 stored
 * constructor candidate of class_141f22348 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f22348__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x80_64, f0x88_64, f0x90_32 */

// 0x141093c40 class_141f22348__ctor (77 bytes)
// likely: the result (heuristic)
struct class_141f22348 *class_141f22348__ctor(struct class_141f22348 *this, void *a2)
{
    class_141f21da8__ctor((struct class_141f21da8 *)this, a2);
    this->vt = (void *)&g_141f22348;
    this->class_141f1c4a0_base.vt = (void *)&g_141f22470;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    return this;
}
