/* class_141f237e0::class_141f237e0 @ 0x14109fad0
 * name: class_141f237e0::class_141f237e0 (vtable); C name class_141f237e0__ctor
 * 112 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109fae3 class_141f22348::class_141f22348
 *   0x14109fb16 sub_14109d0a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f237e0 g_141f237e0 stored
 *   0x141f23908 g_141f23908 stored
 * constructor candidate of class_141f237e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f237e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x98_64, f0xf8_8 */

// 0x14109fad0 class_141f237e0__ctor (112 bytes)
// likely: the result (heuristic)
struct class_141f237e0 *class_141f237e0__ctor(struct class_141f237e0 *this, struct class_141f22c48 *a2, uint64_t a3)
{
    struct class_141f22c48 *v1;

    class_141f22348__ctor((struct class_141f22348 *)this, a3);
    this->f0x98_64 = (uint64_t)a2;
    this->vt = (void *)&g_141f237e0;
    this->class_141f1c4a0_base.vt = (void *)&g_141f23908;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    sub_14109d0a0((void *)this + 160);
    v1 = (struct class_141f22c48 *)this->f0x98_64;
    this->f0xf8_8 = 1;
    if (v1 != NULL) {
        v1->f0x24_32 = v1->f0x24_32 + 1;
    }
    return this;
}
