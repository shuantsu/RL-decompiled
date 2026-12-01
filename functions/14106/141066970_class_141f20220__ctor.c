/* class_141f20220::class_141f20220 @ 0x141066970
 * name: class_141f20220::class_141f20220 (vtable); C name class_141f20220__ctor
 * 82 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066979 class_141f1f0a0::class_141f1f0a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f20220 g_141f20220 stored
 *   0x141f204b8 g_141f204b8 stored
 *   0x141f204e0 g_141f204e0 stored
 * constructor candidate of class_141f20220 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f20220__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xf8_64, f0x100_64 */

// 0x141066970 class_141f20220__ctor (82 bytes)
// likely: the result (heuristic)
struct class_141f20220 *class_141f20220__ctor(struct class_141f20220 *this)
{
    class_141f1f0a0__ctor((struct class_141f1f0a0 *)this);
    this->vt = (void *)&g_141f20220;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f204b8;
    this->class_141f1cf80_base.vt = (void *)&g_141f204e0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    return this;
}
