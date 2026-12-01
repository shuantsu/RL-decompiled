/* class_1420a5ef0::class_1420a5ef0 @ 0x14196e070
 * name: class_1420a5ef0::class_1420a5ef0 (vtable); C name class_1420a5ef0__ctor
 * 67 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196e079 class_1420a5d68::class_1420a5d68
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a5ef0 g_1420a5ef0 stored
 * constructor candidate of class_1420a5ef0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a5ef0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64 */

struct s_14198d7b0_1; /* likely: accessed elsewhere (types.h) */

// 0x14196e070 class_1420a5ef0__ctor (67 bytes)
// likely: the result (heuristic)
struct class_1420a5ef0 *class_1420a5ef0__ctor(struct class_1420a5ef0 *this, struct s_14198d7b0_1 *a2)
{
    class_1420a5d68__ctor((struct class_1420a5d68 *)this, a2);
    this->vt = (void *)&g_1420a5ef0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    return this;
}
