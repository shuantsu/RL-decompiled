/* class_142093ef8::class_142093ef8 @ 0x141872a60
 * name: class_142093ef8::class_142093ef8 (vtable); C name class_142093ef8__ctor
 * 88 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141872a69 class_1420a1978::class_1420a1978
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142093ef8 g_142093ef8 stored
 *   0x142093f70 g_142093f70 stored
 * constructor candidate of class_142093ef8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142093ef8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x58_32, f0x5c_64, f0x64_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_32 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x141872a60 class_142093ef8__ctor (88 bytes)
// likely: the result (heuristic)
struct class_142093ef8 *class_142093ef8__ctor(struct class_142093ef8 *this, struct class_14207d4d0 *a2)
{
    class_1420a1978__ctor((struct class_1420a1978 *)this, a2);
    this->vt = (void *)&g_142093ef8;
    this->f0x8_64 = (uint64_t)&g_142093f70;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x5c_64 = 0;
    this->f0x58_32 = 0;
    this->f0x68_64 = 0;
    this->f0x64_32 = 0;
    return this;
}
