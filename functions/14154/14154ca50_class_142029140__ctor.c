/* class_142029140::class_142029140 @ 0x14154ca50
 * name: class_142029140::class_142029140 (vtable); C name class_142029140__ctor
 * 151 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ca59 class_1420251b0::class_1420251b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029140 g_142029140 stored
 * constructor candidate of class_142029140 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142029140__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029140; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x14154ca50 class_142029140__ctor (151 bytes)
// likely: the result (heuristic)
struct class_142029140 *class_142029140__ctor(struct class_142029140 *this, struct class_142025148 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_142029140;
    this->f0x50_64 = 0x40026bb1bbb55516;
    this->f0x58_64 = 0x4005bf0a8b145769;
    this->f0x60_64 = 0x3fe62e42fefa39ef;
    this->f0x68_64 = 0x3fdbcb7b1526e50e;
    this->f0x70_64 = 0x3ff71547652b82fe;
    this->f0x78_64 = 0x400921fb54442d18;
    this->f0x80_64 = 0x3fe6a09e667f3bcd;
    this->f0x88_64 = 0x3ff6a09e667f3bcd;
    return this;
}
