/* class_14200cb30::class_14200cb30 @ 0x141381210
 * name: class_14200cb30::class_14200cb30 (vtable); C name class_14200cb30__ctor
 * 110 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141381255 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200cb30 g_14200cb30 stored
 *   0x14200cb40 g_14200cb40 stored
 * constructor candidate of class_14200cb30 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cb30__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb30; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64 */

struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

// 0x141381210 class_14200cb30__ctor (110 bytes)
// likely: the result (heuristic)
struct class_14200cb30 *class_14200cb30__ctor(struct class_14200cb30 *this, struct class_141dfa7f0 *a2)
{
    this->f0x10_32 = 2;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200cb30;
    this->f0x18_64 = (uint64_t)&g_14200cb40;
    this->f0x8_32 = 1;
    if (a2 == NULL) {
        this->f0x20_64 = (uint64_t)a2;
        return this;
    }
    sub_14135f680(a2);
    this->f0x20_64 = (uint64_t)a2;
    return this;
}
