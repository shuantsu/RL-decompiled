/* class_1420118b8::class_1420118b8 @ 0x1413e07c0
 * name: class_1420118b8::class_1420118b8 (vtable); C name class_1420118b8__ctor
 * 81 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e07c9 class_142014750::class_142014750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420118b8 g_1420118b8 stored
 * constructor candidate of class_1420118b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420118b8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420118b8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_32 */

// 0x1413e07c0 class_1420118b8__ctor (81 bytes)
// likely: the result (heuristic)
struct class_1420118b8 *class_1420118b8__ctor(struct class_1420118b8 *this, void *a2, uint64_t a3, uint16_t a4)
{
    uint64_t v1;

    class_142014750__ctor((struct class_142014750 *)this, a2, a3, a4);
    v1 = (uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96;
    this->f0x70_64 = v1;
    this->f0x78_64 = v1;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0x80000000;
    this->vt = (void *)&g_1420118b8;
    return this;
}
