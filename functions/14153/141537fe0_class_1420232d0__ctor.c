/* class_1420232d0::class_1420232d0 @ 0x141537fe0
 * name: class_1420232d0::class_1420232d0 (vtable); C name class_1420232d0__ctor
 * 68 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141537fe9 class_142023220::class_142023220
 *   0x141537fff sub_1413741b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420232d0 g_1420232d0 stored
 * constructor candidate of class_1420232d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420232d0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xa0_64, f0xc0_32 */

// 0x141537fe0 class_1420232d0__ctor (68 bytes)
// likely: the result (heuristic)
struct class_1420232d0 *class_1420232d0__ctor(struct class_1420232d0 *this)
{
    class_142023220__ctor((struct class_142023220 *)this);
    this->vt = (void *)&g_1420232d0;
    sub_1413741b0((void *)this + 208);
    this->f0xc0_32 = 3;
    this->f0xa0_64 = 0;
    this->f0x20_64 = 0;
    return this;
}
