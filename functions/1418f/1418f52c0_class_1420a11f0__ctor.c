/* class_1420a11f0::class_1420a11f0 @ 0x1418f52c0
 * name: class_1420a11f0::class_1420a11f0 (vtable); C name class_1420a11f0__ctor
 * 56 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f52d7 class_142091e00::class_142091e00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a11f0 g_1420a11f0 stored
 * constructor candidate of class_1420a11f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a11f0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct class_1420a11f0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x1418f52c0 class_1420a11f0__ctor (56 bytes)
// likely: the result (heuristic)
struct class_1420a11f0 *class_1420a11f0__ctor(struct class_1420a11f0 *this, struct class_14207d4d0 *a2, uint32_t a3)
{
    class_142091e00__ctor((struct class_142091e00 *)this, a2->f0x5d0_64, a3);
    this->f0x78_64 = (uint64_t)a2;
    this->vt = (void *)&g_1420a11f0;
    return this;
}
