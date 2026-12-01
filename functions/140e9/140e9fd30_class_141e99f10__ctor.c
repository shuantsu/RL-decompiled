/* class_141e99f10::class_141e99f10 @ 0x140e9fd30
 * name: class_141e99f10::class_141e99f10 (vtable); C name class_141e99f10__ctor
 * 114 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7a20, unwind sub_1419f7a40
 * calls:
 *   0x140e9fd39 class_141c1f360::class_141c1f360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e99f10 g_141e99f10 stored
 *   0x141e9a710 g_141e9a710 stored
 * constructor candidate of class_141e99f10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e99f10__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e99f10; /* likely: a class, its layout is in types.h; fields used here: f0x5e0_64, f0x5e8_64, f0x600_64, f0x608_64, f0x610_64, f0x620_64, f0x628_32, f0x6e8_32, f0x6f0_64, f0x708_32, f0x710_64 */

// 0x140e9fd30 class_141e99f10__ctor (114 bytes)
// likely: the result (heuristic)
struct class_141e99f10 *class_141e99f10__ctor(struct class_141e99f10 *this)
{
    class_141c1f360__ctor((struct class_141c1f360 *)this);
    this->vt = (void *)&g_141e99f10;
    this->class_141c13cf8_base.vt = (void *)&g_141e9a710;
    this->f0x5e0_64 = 0;
    this->f0x5e8_64 = 0;
    this->f0x600_64 = 0;
    this->f0x608_64 = 0;
    this->f0x610_64 = 0;
    this->f0x620_64 = 0;
    this->f0x628_32 = 0;
    this->f0x6e8_32 = 0;
    this->f0x6f0_64 = 0;
    this->f0x708_32 = 0;
    this->f0x710_64 = 0;
    return this;
}
