/* class_142030200::class_142030200 @ 0x1415905d0
 * name: class_142030200::class_142030200 (vtable); C name class_142030200__ctor
 * 211 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415905d9 class_1420251b0::class_1420251b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018aac "add"
 *   0x142018ab0 "subtract"
 *   0x142018abc "invert"
 *   0x1420212bc "normal"
 *   0x1420212c4 "layer"
 *   0x1420212d0 "multiply"
 *   0x1420212dc "screen"
 *   0x1420212e8 "lighten"
 *   0x1420212f0 "darken"
 *   0x1420212f8 "difference"
 *   0x142021304 "alpha"
 *   0x14202130c "erase"
 *   0x142021318 "overlay"
 *   0x142021320 "hardlight"
 * globals:
 *   0x142030200 g_142030200 stored
 * constructor candidate of class_142030200 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142030200__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142030200; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64 */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x1415905d0 class_142030200__ctor (211 bytes)
// likely: the result (heuristic)
struct class_142030200 *class_142030200__ctor(struct class_142030200 *this, struct class_142025148 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_142030200;
    this->f0x50_64 = (uint64_t)"add";
    this->f0x58_64 = (uint64_t)"alpha";
    this->f0x60_64 = (uint64_t)"darken";
    this->f0x68_64 = (uint64_t)"difference";
    this->f0x70_64 = (uint64_t)"erase";
    this->f0x78_64 = (uint64_t)"hardlight";
    this->f0x80_64 = (uint64_t)"invert";
    this->f0x88_64 = (uint64_t)"layer";
    this->f0x90_64 = (uint64_t)"lighten";
    this->f0x98_64 = (uint64_t)"multiply";
    this->f0xa0_64 = (uint64_t)"normal";
    this->f0xa8_64 = (uint64_t)"overlay";
    this->f0xb0_64 = (uint64_t)"screen";
    this->f0xb8_64 = (uint64_t)"subtract";
    return this;
}
