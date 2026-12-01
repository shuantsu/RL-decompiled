/* class_142071540::class_142071540 @ 0x1417471e0
 * name: class_142071540::class_142071540 (vtable); C name class_142071540__ctor
 * 190 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb200
 * calls:
 *   0x141747204 sub_141762a70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071540 g_142071540 stored
 * constructor candidate of class_142071540 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142071540__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xf4_32, f0xf8_32, f0xfc_64, f0x108_64, f0x110_32, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_32 */

// 0x1417471e0 class_142071540__ctor (190 bytes)
// likely: the result (heuristic)
struct class_142071540 *class_142071540__ctor(struct class_142071540 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142071540;
    sub_141762a70((void *)this + 8);
    this->f0xcc_32 = 0x7f7fffff;
    this->f0xd0_32 = 0x7f7fffff;
    this->f0xd4_32 = 0x7f7fffff;
    this->f0xd8_32 = 0xff7fffff;
    this->f0xdc_32 = 0xff7fffff;
    this->f0xe0_32 = 0xff7fffff;
    this->f0xf4_32 = 0;
    this->f0xf8_32 = 255;
    this->f0xfc_64 = 255;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0xbf800000;
    return this;
}
