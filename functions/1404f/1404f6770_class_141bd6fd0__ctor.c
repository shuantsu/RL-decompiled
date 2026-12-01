/* class_141bd6fd0::class_141bd6fd0 @ 0x1404f6770
 * name: class_141bd6fd0::class_141bd6fd0 (vtable); C name class_141bd6fd0__ctor
 * 91 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f6779 class_141bd6f10::class_141bd6f10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd6fd0 g_141bd6fd0 stored
 *   0x141bd7010 g_141bd7010 stored
 * constructor candidate of class_141bd6fd0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141bd6fd0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6fd0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64 */

struct class_141bd65c8; /* likely: a class, its layout is in types.h */

// 0x1404f6770 class_141bd6fd0__ctor (91 bytes)
// likely: the result (heuristic)
struct class_141bd6fd0 *class_141bd6fd0__ctor(struct class_141bd6fd0 *this, struct class_141bd65c8 *a2, uint32_t a3, uint32_t a4)
{
    class_141bd6f10__ctor((struct class_141bd6f10 *)this, a2, a3, a4);
    this->vt = (void *)&g_141bd6fd0;
    this->f0xf0_64 = (uint64_t)&g_141bd7010;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    return this;
}
