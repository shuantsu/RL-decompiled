/* class_142080220::class_142080220 @ 0x1417eb9f0
 * name: class_142080220::class_142080220 (vtable); C name class_142080220__ctor
 * 592 bytes, 1 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eba0f memset (import)
 *   0x1417eba21 memset (import)
 *   0x1417ebaf0 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080220 g_142080220 stored
 * constructor candidate of class_142080220 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142080220__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080220; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x78_64, f0x88_64, f0xc8_64, f0xd8_64, f0x118_64, f0x128_64, f0x170_64, f0x178_64, f0x180_64, f0x1c8_64, f0x218_64, f0x330_64, f0x338_64, f0x340_64, … (38 in all) */

// 0x1417eb9f0 class_142080220__ctor (592 bytes)
// likely: the result (heuristic)
struct class_142080220 *class_142080220__ctor(struct class_142080220 *this)
{
    this->vt = (void *)&g_142080220;
    memset((void *)this + 8, 0, 800) /* likely */;
    memset((void *)this + 1608, 0, 80) /* likely */;
    this->f0x678_64 = (uint64_t)sub_1418bebe0;
    this->f0x668_64 = (uint64_t)sub_1418b8990;
    this->f0x28_64 = (uint64_t)sub_1418b81b0;
    this->f0x38_64 = (uint64_t)sub_1418b7de0;
    this->f0x78_64 = (uint64_t)sub_1418b8330;
    this->f0x88_64 = (uint64_t)sub_1418b8ef0;
    this->f0xc8_64 = (uint64_t)sub_1418b84b0;
    this->f0xd8_64 = (uint64_t)sub_1418bb1b0;
    this->f0x118_64 = (uint64_t)sub_1418b8630;
    this->f0x128_64 = (uint64_t)sub_1418bcc50;
    this->f0x170_64 = (uint64_t)sub_1418b8810;
    this->f0x180_64 = (uint64_t)sub_1418b8b50;
    this->f0x178_64 = (uint64_t)sub_1418b8990;
    this->f0x218_64 = (uint64_t)sub_1418bebe0;
    this->f0x1c8_64 = (uint64_t)sub_1418bebb0;
    memset((void *)this + 808, 0, 800) /* likely */;
    this->f0x330_64 = (uint64_t)sub_1418bec60;
    this->f0x338_64 = (uint64_t)sub_1418beda0;
    this->f0x340_64 = (uint64_t)sub_1418bef10;
    this->f0x350_64 = (uint64_t)sub_1418befd0;
    this->f0x358_64 = (uint64_t)sub_1418b7c90;
    this->f0x380_64 = (uint64_t)sub_1418bf160;
    this->f0x388_64 = (uint64_t)sub_1418bf3b0;
    this->f0x390_64 = (uint64_t)sub_1418bf4f0;
    this->f0x3a0_64 = (uint64_t)sub_1418bf560;
    this->f0x3a8_64 = (uint64_t)sub_1418b8e60;
    this->f0x3b0_64 = (uint64_t)sub_1418bfee0;
    this->f0x3d8_64 = (uint64_t)sub_1418c0010;
    this->f0x3e0_64 = (uint64_t)sub_1418c0130;
    this->f0x3f0_64 = (uint64_t)sub_1418c0290;
    this->f0x3f8_64 = (uint64_t)sub_1418bac80;
    this->f0x400_64 = (uint64_t)sub_1418c2380;
    this->f0x430_64 = (uint64_t)sub_1418c2fe0;
    this->f0x440_64 = (uint64_t)sub_1418c3050;
    this->f0x448_64 = (uint64_t)sub_1418bc840;
    this->f0x450_64 = (uint64_t)sub_1418c3df0;
    this->f0x4e0_64 = (uint64_t)sub_1418c4880;
    this->f0x4f0_64 = (uint64_t)sub_1418c5c60;
    this->f0x538_64 = (uint64_t)sub_1418bebd0;
    return this;
}
