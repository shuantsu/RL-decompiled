/* class_142036c38::class_142036c38 @ 0x1415ab8f0
 * name: class_142036c38::class_142036c38 (vtable); C name class_142036c38__ctor
 * 547 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ab8f9 class_1420251b0::class_1420251b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a230 "scroll"
 *   0x14202f584 "close"
 *   0x14202f59c "unload"
 *   0x142030ba8 "tabChildrenChange"
 *   0x142030ef8 "tabEnabledChange"
 *   0x142030f10 "tabIndexChange"
 *   0x1420321a0 "fullScreen"
 *   0x142037358 "activate"
 *   0x142037364 "added"
 *   0x142037370 "addedToStage"
 *   0x142037380 "cancel"
 *   0x142037388 "change"
 *   0x142037390 "closing"
 *   0x142037398 "complete"
 *   0x1420373a8 "connect"
 *   0x1420373b0 "deactivate"
 *   (22 more)
 * globals:
 *   0x142036c38 g_142036c38 stored
 * constructor candidate of class_142036c38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142036c38__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142036c38; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, … (38 in all) */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x1415ab8f0 class_142036c38__ctor (547 bytes)
// likely: the result (heuristic)
struct class_142036c38 *class_142036c38__ctor(struct class_142036c38 *this, struct class_142025148 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_142036c38;
    this->f0x50_64 = (uint64_t)"activate";
    this->f0x58_64 = (uint64_t)"added";
    this->f0x60_64 = (uint64_t)"addedToStage";
    this->f0x68_64 = (uint64_t)"cancel";
    this->f0x70_64 = (uint64_t)"change";
    this->f0x78_64 = (uint64_t)"close";
    this->f0x80_64 = (uint64_t)"closing";
    this->f0x88_64 = (uint64_t)"complete";
    this->f0x90_64 = (uint64_t)"connect";
    this->f0x98_64 = (uint64_t)"deactivate";
    this->f0xa0_64 = (uint64_t)"displaying";
    this->f0xa8_64 = (uint64_t)"enterFrame";
    this->f0xb0_64 = (uint64_t)"exiting";
    this->f0xb8_64 = (uint64_t)"exitFrame";
    this->f0xc0_64 = (uint64_t)"frameConstructed";
    this->f0xc8_64 = (uint64_t)"fullScreen";
    this->f0xd0_64 = (uint64_t)"htmlBoundsChange";
    this->f0xd8_64 = (uint64_t)"htmlDOMInitialize";
    this->f0xe0_64 = (uint64_t)"htmlRender";
    this->f0xe8_64 = (uint64_t)"id3";
    this->f0xf0_64 = (uint64_t)"init";
    this->f0xf8_64 = (uint64_t)"locationChange";
    this->f0x100_64 = (uint64_t)"mouseLeave";
    this->f0x108_64 = (uint64_t)"networkChange";
    this->f0x110_64 = (uint64_t)"open";
    this->f0x118_64 = (uint64_t)"removed";
    this->f0x120_64 = (uint64_t)"removedFromStage";
    this->f0x128_64 = (uint64_t)"render";
    this->f0x130_64 = (uint64_t)"resize";
    this->f0x138_64 = (uint64_t)"scroll";
    this->f0x140_64 = (uint64_t)"select";
    this->f0x148_64 = (uint64_t)"soundComplete";
    this->f0x150_64 = (uint64_t)"tabChildrenChange";
    this->f0x158_64 = (uint64_t)"tabEnabledChange";
    this->f0x160_64 = (uint64_t)"tabIndexChange";
    this->f0x168_64 = (uint64_t)"unload";
    this->f0x170_64 = (uint64_t)"userIdle";
    this->f0x178_64 = (uint64_t)"userPresent";
    return this;
}
