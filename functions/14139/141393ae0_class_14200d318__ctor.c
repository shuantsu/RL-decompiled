/* class_14200d318::class_14200d318 @ 0x141393ae0
 * name: class_14200d318::class_14200d318 (vtable); C name class_14200d318__ctor
 * 99 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141393b1a sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d318 g_14200d318 stored
 * constructor candidate of class_14200d318 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d318__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d318; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64 */

struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x141393ae0 class_14200d318__ctor (99 bytes)
// likely: the result (heuristic)
struct class_14200d318 *class_14200d318__ctor(struct class_14200d318 *this, struct class_141dff640 *a2)
{
    this->f0x10_32 = 11;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200d318;
    this->f0x8_32 = 1;
    if (a2 == NULL) {
        this->f0x18_64 = (uint64_t)a2;
        return this;
    }
    sub_14135f680(a2);
    this->f0x18_64 = (uint64_t)a2;
    return this;
}
