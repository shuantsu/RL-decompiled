/* class_142008250::class_142008250 @ 0x14135c450
 * name: class_142008250::class_142008250 (vtable); C name class_142008250__ctor
 * 197 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c49e sub_141396730
 *   0x14135c4b5 sub_14135c550
 *   0x14135c4ca sub_14135c550
 *   0x14135c4e1 sub_14135c550
 *   0x14135c4f8 sub_14135c550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008250 g_142008250 stored
 * constructor candidate of class_142008250 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008250__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x160_64 */

struct s_141396730_0; /* likely: accessed elsewhere (types.h) */

// 0x14135c450 class_142008250__ctor (197 bytes)
// likely: the result (heuristic)
struct class_142008250 *class_142008250__ctor(struct class_142008250 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_141396730_0 *v6;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    this->f0x8_64 = 4096;
    this->vt = (void *)&g_142008250;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x160_64 = 0;
    if ((uint64_t)this == 0xffffffffffffffe0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141396730_0 *)sub_141396730((void *)this + 32, 4096);
    }
    this->f0x18_64 = (uint64_t)v6;
    if (a2 != 0) {
        sub_14135c550(this, a2, a3);
    }
    if (a4 != 0) {
        sub_14135c550(this, a4, v5);
    }
    if (v4 != 0) {
        sub_14135c550(this, v4, v3);
    }
    if (v2 != 0) {
        sub_14135c550(this, v2, v1);
    }
    return this;
}
