/* class_141c79d88::class_141c79d88 @ 0x1406d3160
 * name: class_141c79d88::class_141c79d88 (vtable); C name class_141c79d88__ctor
 * 126 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc090, unwind sub_1419cc0b0
 * calls:
 *   0x1406d316d class_141c74a18::class_141c74a18
 *   0x1406d3196 sub_140944470
 *   0x1406d31a5 sub_140944470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c75470 g_141c75470 arg
 *   0x141c79d88 g_141c79d88 stored
 *   0x141c7a0d8 g_141c7a0d8 stored
 * constructor candidate of class_141c79d88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c79d88__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xae0_64, f0xae8_64, f0xaf0_64, f0xaf8_64, f0xb60_32, f0xb68_64 */

// 0x1406d3160 class_141c79d88__ctor (126 bytes)
// likely: the result (heuristic)
struct class_141c79d88 *class_141c79d88__ctor(struct class_141c79d88 *this)
{
    class_141c74a18__ctor((struct class_141c74a18 *)this);
    this->vt = (void *)&g_141c79d88;
    this->f0x60_64 = (uint64_t)&g_141c7a0d8;
    sub_140944470((void *)this + 2424, &g_141c75470);
    sub_140944470((void *)this + 2520, 0);
    this->f0xae0_64 = 0;
    this->f0xae8_64 = 0;
    this->f0xaf0_64 = 0;
    this->f0xaf8_64 = 0;
    this->f0xb60_32 = 0;
    this->f0xb68_64 = 0;
    return this;
}
