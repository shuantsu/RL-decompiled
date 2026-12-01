/* class_14200c548::class_14200c548 (2) @ 0x14137a7a0
 * name: class_14200c548::class_14200c548 (2) (vtable); C name class_14200c548__ctor_2
 * 59 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a7be sub_1413741b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c548 g_14200c548 stored
 * constructor candidate of class_14200c548 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c548__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c548; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64 */

// 0x14137a7a0 class_14200c548__ctor_2 (59 bytes)
// likely: the result (heuristic)
struct class_14200c548 *class_14200c548__ctor_2(struct class_14200c548 *this)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c548;
    sub_1413741b0((void *)this + 32);
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    return this;
}
