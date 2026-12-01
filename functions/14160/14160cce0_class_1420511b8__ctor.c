/* class_1420511b8::class_1420511b8 @ 0x14160cce0
 * name: class_1420511b8::class_1420511b8 (vtable); C name class_1420511b8__ctor
 * 86 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160cd17 sub_14139d2b0
 *   0x14160cd28 sub_14139d2b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420511b8 g_1420511b8 arg|stored
 * constructor candidate of class_1420511b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420511b8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420511b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32 */

// 0x14160cce0 class_1420511b8__ctor (86 bytes)
// likely: the result (heuristic)
struct class_1420511b8 *class_1420511b8__ctor(struct class_1420511b8 *this)
{
    this->f0x10_32 = 36;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420511b8;
    sub_14139d2b0(76, sub_14160dc10);
    sub_14139d2b0(82, sub_14160d6f0);
    return this;
}
