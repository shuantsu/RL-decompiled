/* class_142074030::class_142074030 (3) @ 0x1417858d0
 * name: class_142074030::class_142074030 (3) (vtable); C name class_142074030__ctor_3
 * 69 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417858d9 class_142074ae8::class_142074ae8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142074030 g_142074030 stored
 * constructor candidate of class_142074030 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142074030__ctor_3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_32, f0x9c_64, f0xa4_16 */

// 0x1417858d0 class_142074030__ctor_3 (69 bytes)
// likely: the result (heuristic)
struct class_142074030 *class_142074030__ctor_3(struct class_142074030 *this)
{
    class_142074ae8__ctor((struct class_142074ae8 *)this);
    this->f0x9c_64 = 0x7f7fffff;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->vt = (void *)&g_142074030;
    this->f0xa4_16 = 256;
    return this;
}
