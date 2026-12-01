/* class_14207a300::vf3 @ 0x1417dbec0
 * name: class_14207a300::vf3 (vtable); C name class_14207a300__vf3
 * 208 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dbf74 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a300 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14207a300 vtable_14207a300 [code]
 * interface:
 *   signature: i64@rax class_14207a300__vf3(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a300; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, … (26 in all) */

// 0x1417dbec0 class_14207a300__vf3 (208 bytes)
// likely: the result (heuristic)
uint64_t class_14207a300__vf3(struct class_14207a300 *this, uint8_t a2)
{
    this->f0xc_64 = 0x3f800000;
    this->f0x14_64 = 0;
    this->f0x24_64 = 0;
    this->f0x1c_64 = 0x3f800000;
    this->f0x2c_64 = 0x3f800000;
    this->f0x34_64 = 0;
    this->f0x3c_64 = 0x120008;
    this->f0x48_64 = 0;
    this->f0x58_32 = 0xbf800000;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_32 = 0xbf800000;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_32 = 0x3f800000;
    this->f0x8c_32 = 0x3f800000;
    this->f0xe0_64 = 0x3f800000;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    if (a2 != 0) {
        return 0;
    }
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    VCALL(&this->f0xa0_64, 1)((void *)this + 160) /* likely */;
    return VCALL(&this->f0xc0_64, 1)((void *)this + 192) /* likely */;
}
