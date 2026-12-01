/* class_142024840::class_142024840 @ 0x141540dc0
 * name: class_142024840::class_142024840 (vtable); C name class_142024840__ctor
 * 118 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141540e04 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142024840 g_142024840 stored
 * constructor candidate of class_142024840 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142024840__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142024840; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_8 */

struct class_142070c80; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141540dc0 class_142024840__ctor (118 bytes)
// likely: the result (heuristic)
struct class_142024840 *class_142024840__ctor(struct class_142024840 *this, struct s_14135f680_0 *a2, struct class_142070c80 *a3, uint8_t a4)
{
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142024840;
    this->f0x8_32 = 1;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x2c_8 = a4;
    return this;
}
