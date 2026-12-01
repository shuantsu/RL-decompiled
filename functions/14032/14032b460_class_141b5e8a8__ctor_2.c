/* class_141b5e8a8::class_141b5e8a8 (2) @ 0x14032b460
 * name: class_141b5e8a8::class_141b5e8a8 (2) (vtable); C name class_141b5e8a8__ctor_2
 * 448 bytes, 3 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8980, unwind sub_1419b89a0, unwind sub_1419b89c0, unwind sub_1419b89e0, unwind sub_1419b8a00, unwind sub_1419b8a20, unwind sub_1419b8a40, unwind sub_1419b8a60 (+8)
 * calls:
 *   0x14032b472 class_141b5db10::class_141b5db10
 *   0x14032b4e3 sub_1403ad9a0
 *   0x14032b4ef sub_1403ae6f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141b5e8a8 g_141b5e8a8 stored
 *   0x142471e78 g_142471e78 read|write 8
 * constructor candidate of class_141b5e8a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b5e8a8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64, f0x160_64, f0x168_64, f0x170_64, f0x180_64, f0x188_32, f0x198_64, f0x1a0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d8_64, f0x1e0_32, f0x1f0_64, f0x200_64, … (57 in all) */

// 0x14032b460 class_141b5e8a8__ctor_2 (448 bytes)
// likely: the result (heuristic)
struct class_141b5e8a8 *class_141b5e8a8__ctor_2(struct class_141b5e8a8 *this)
{
    uint64_t v1;

    class_141b5db10__ctor((struct class_141b5db10 *)this);
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->vt = (void *)&g_141b5e8a8;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    v1 = *(uint64_u *)&g_142471e78;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    this->f0x1f0_64 = v1;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_32 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_32 = 0;
    return this;
}
