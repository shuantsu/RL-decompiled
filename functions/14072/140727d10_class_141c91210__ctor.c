/* class_141c91210::class_141c91210 @ 0x140727d10
 * name: class_141c91210::class_141c91210 (vtable); C name class_141c91210__ctor
 * 446 bytes, 1 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc890, unwind sub_1419cc8b0, unwind sub_1419cc8d0, unwind sub_1419cc8f0, unwind sub_1419cc910, unwind sub_1419cc930
 * calls:
 *   0x140727d19 class_141b8dc40::class_141b8dc40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c91210 g_141c91210 stored
 *   0x1424fd9cc g_1424fd9cc read|write 4
 * constructor candidate of class_141c91210 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c91210__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91210; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x120_64, f0x128_64, f0x130_64, f0x140_64, f0x148_32, f0x150_64, f0x158_64, f0x170_64, f0x178_64, f0x180_64, … (65 in all) */

// 0x140727d10 class_141c91210__ctor (446 bytes)
// likely: the result (heuristic)
struct class_141c91210 *class_141c91210__ctor(struct class_141c91210 *this)
{
    class_141b8dc40__ctor((struct class_141b8dc40 *)this);
    this->vt = (void *)&g_141c91210;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x418_32 = *(uint32_u *)&g_1424fd9cc;
    this->f0x420_64 = 0;
    this->f0x428_64 = 0;
    *(uint32_u *)&g_1424fd9cc = *(uint32_u *)&g_1424fd9cc + 1;
    this->f0x460_64 = 0;
    this->f0x468_64 = 0;
    this->f0x470_32 = 0;
    return this;
}
