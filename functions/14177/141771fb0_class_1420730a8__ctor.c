/* class_1420730a8::class_1420730a8 @ 0x141771fb0
 * name: class_1420730a8::class_1420730a8 (vtable); C name class_1420730a8__ctor
 * 57 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141771fc0 class_142074a38::class_142074a38
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420730a8 g_1420730a8 stored
 * constructor candidate of class_1420730a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420730a8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420730a8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x141771fb0 class_1420730a8__ctor (57 bytes)
// likely: the result (heuristic)
struct class_1420730a8 *class_1420730a8__ctor(struct class_1420730a8 *this, void *a2)
{
    class_142074a38__ctor((struct class_142074a38 *)this, a2);
    this->f0x18_64 = (uint64_t)a2;
    this->vt = (void *)&g_1420730a8;
    this->f0x20_64 = 0;
    return this;
}
