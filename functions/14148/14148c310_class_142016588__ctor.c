/* class_142016588::class_142016588 @ 0x14148c310
 * name: class_142016588::class_142016588 (vtable); C name class_142016588__ctor
 * 464 bytes, 10 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148c35f sub_14135f680
 *   0x14148c374 sub_1414782a0
 *   0x14148c3e4 sub_141478060
 *   0x14148c3f1 sub_14135f680
 *   0x14148c424 (indirect)
 *   0x14148c435 class_142015120::class_142015120
 *   0x14148c456 sub_14135f720
 *   0x14148c4ba sub_141478060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010640 g_142010640 stored
 *   0x142016550 g_142016550 stored
 *   0x142016588 g_142016588 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142016588 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016588__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_32, f0xd0_16, f0xd8_64, f0xe0_64, f0xe8_32, … (33 in all) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14144e420_1; /* likely: accessed elsewhere (types.h) */

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x14148c310 class_142016588__ctor (464 bytes)
// likely: the result (heuristic)
struct class_142016588 *class_142016588__ctor(struct class_142016588 *this, struct s_14144e420_1 *a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4)
{
    void *v1;
    struct class_142016550 *v2, *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142016588;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    sub_1414782a0((void *)this + 80);
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xd0_16 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_32 = 1;
    this->f0xe0_64 = (uint64_t)&g_142010640;
    this->f0xfc_32 = 0;
    this->f0x100_32 = 1;
    this->f0x104_32 = 0x42c80000;
    this->f0x108_64 = 0x42c80000;
    this->f0x110_32 = 0;
    this->f0x114_32 = 0x3f800000;
    this->f0x119_32 = 0xff0000;
    this->f0x118_8 = 0;
    this->f0x11d_16 = 0;
    this->f0x11f_8 = 0;
    sub_141478060((void *)this + 224);
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    this->f0x130_64 = (uint64_t)a4;
    this->f0x138_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    shadow_0 = 74;
    v2 = (struct class_142016550 *)VCALL(v1, 14)(v1, this, 80, &shadow_0) /* likely */;
    if (v2 != NULL) {
        class_142015120__ctor((struct class_142015120 *)v2, a2);
        v2->f0x48_64 = (uint64_t)this;
        v2->vt = (void *)&g_142016550;
    }
    v3 = (struct class_142016550 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    this->f0x10_64 = (uint64_t)v2;
    this->f0x148_8 = this->f0x148_8 & 0xc0;
    this->f0x14a_16 = 0;
    this->f0x149_8 = 0;
    this->f0x140_64 = 0x140001;
    this->f0x40_64 = 0xffffffffffffffff;
    this->f0x38_64 = 0xffffffffffffffff;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0x14b_8 = this->f0x14b_8 & 0xfb;
    this->f0x149_8 = this->f0x149_8 | 0x80;
    this->f0x30_64 = 0;
    this->f0xc8_32 = 0;
    sub_141478060((void *)this + 224);
    this->f0xc0_64 = 0;
    return this;
}
