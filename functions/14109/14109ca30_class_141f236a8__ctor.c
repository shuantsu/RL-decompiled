/* class_141f236a8::class_141f236a8 @ 0x14109ca30
 * name: class_141f236a8::class_141f236a8 (vtable); C name class_141f236a8__ctor
 * 86 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ca43 class_141f22348::class_141f22348
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f236a8 g_141f236a8 stored
 *   0x141f237d0 g_141f237d0 stored
 * constructor candidate of class_141f236a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f236a8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f228a0; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x98_64 */

// 0x14109ca30 class_141f236a8__ctor (86 bytes)
// likely: the result (heuristic)
struct class_141f236a8 *class_141f236a8__ctor(struct class_141f236a8 *this, struct class_141f228a0 *a2, uint64_t a3)
{
    class_141f22348__ctor((struct class_141f22348 *)this, a3);
    this->f0x98_64 = (uint64_t)a2;
    this->vt = (void *)&g_141f236a8;
    this->class_141f1c4a0_base.vt = (void *)&g_141f237d0;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    if (a2 != NULL) {
        a2->f0x24_32 = a2->f0x24_32 + 1;
    }
    return this;
}
