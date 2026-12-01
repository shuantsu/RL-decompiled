/* class_1420711e8::class_1420711e8 @ 0x141746cb0
 * name: class_1420711e8::class_1420711e8 (vtable); C name class_1420711e8__ctor
 * 230 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb180, unwind sub_1419fb190, unwind sub_1419fb1a0, unwind sub_1419fb1b0, unwind sub_1419fb1c0, unwind sub_1419fb1d0, unwind sub_1419fb1e3
 * calls:
 *   0x141746d44 sub_14174aa10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420711e8 g_1420711e8 stored
 * constructor candidate of class_1420711e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420711e8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (30 in all) */

// 0x141746cb0 class_1420711e8__ctor (230 bytes)
// likely: the result (heuristic)
struct class_1420711e8 *class_1420711e8__ctor(struct class_1420711e8 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420711e8;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    sub_14174aa10((void *)this + 176);
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_64 = 0;
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    return this;
}
