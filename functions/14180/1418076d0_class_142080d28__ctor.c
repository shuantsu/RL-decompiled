/* class_142080d28::class_142080d28 @ 0x1418076d0
 * name: class_142080d28::class_142080d28 (vtable); C name class_142080d28__ctor
 * 133 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141807707 class_142080c78::class_142080c78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080d28 g_142080d28 stored
 *   0x142080d60 g_142080d60 stored
 * constructor candidate of class_142080d28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142080d28__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080d28; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x58_64, f0x60_32, f0x68_64, f0x70_32, f0x74_64, f0x7c_8 */

// 0x1418076d0 class_142080d28__ctor (133 bytes)
// likely: the result (heuristic)
struct class_142080d28 *class_142080d28__ctor(struct class_142080d28 *this, void *a2, void *a3, uint64_t a4)
{
    class_142080c78__ctor((struct class_142080c78 *)this, a2 == NULL ? 0 : (uint64_t)a2 + 8, a3 == NULL ? 0 : (uint64_t)a3 + 8, 1);
    this->f0x50_32 = 0;
    this->vt = (void *)&g_142080d28;
    this->class_142080c40_base.vt = (void *)&g_142080d60;
    this->f0x58_64 = a4;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x7c_8 = 0;
    this->f0x60_32 = 0xffffffff;
    this->f0x74_64 = 0xffffffffffffffff;
    return this;
}
