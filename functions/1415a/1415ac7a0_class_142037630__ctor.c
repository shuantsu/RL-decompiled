/* class_142037630::class_142037630 @ 0x1415ac7a0
 * name: class_142037630::class_142037630 (vtable); C name class_142037630__ctor
 * 253 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ac7a9 class_1420251b0::class_1420251b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202fa58 "contextMenu"
 *   0x142038478 "click"
 *   0x142038480 "doubleClick"
 *   0x142038490 "middleClick"
 *   0x1420384a0 "middleMouseDown"
 *   0x1420384b0 "middleMouseUp"
 *   0x1420384c0 "mouseDown"
 *   0x1420384d0 "mouseMove"
 *   0x1420384e0 "mouseOut"
 *   0x1420384f0 "mouseOver"
 *   0x142038500 "mouseUp"
 *   0x142038508 "mouseWheel"
 *   0x142038518 "rightClick"
 *   0x142038528 "rightMouseDown"
 *   0x142038538 "rightMouseUp"
 *   0x142038548 "rollOut"
 *   (1 more)
 * globals:
 *   0x142037630 g_142037630 stored
 * constructor candidate of class_142037630 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142037630__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037630; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, … (17 in all) */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x1415ac7a0 class_142037630__ctor (253 bytes)
// likely: the result (heuristic)
struct class_142037630 *class_142037630__ctor(struct class_142037630 *this, struct class_142025148 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_142037630;
    this->f0x50_64 = (uint64_t)"click";
    this->f0x58_64 = (uint64_t)"contextMenu";
    this->f0x60_64 = (uint64_t)"doubleClick";
    this->f0x68_64 = (uint64_t)"middleClick";
    this->f0x70_64 = (uint64_t)"middleMouseDown";
    this->f0x78_64 = (uint64_t)"middleMouseUp";
    this->f0x80_64 = (uint64_t)"mouseDown";
    this->f0x88_64 = (uint64_t)"mouseMove";
    this->f0x90_64 = (uint64_t)"mouseOut";
    this->f0x98_64 = (uint64_t)"mouseOver";
    this->f0xa0_64 = (uint64_t)"mouseUp";
    this->f0xa8_64 = (uint64_t)"mouseWheel";
    this->f0xb0_64 = (uint64_t)"rightClick";
    this->f0xb8_64 = (uint64_t)"rightMouseDown";
    this->f0xc0_64 = (uint64_t)"rightMouseUp";
    this->f0xc8_64 = (uint64_t)"rollOut";
    this->f0xd0_64 = (uint64_t)"rollOver";
    return this;
}
