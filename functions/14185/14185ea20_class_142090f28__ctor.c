/* class_142090f28::class_142090f28 @ 0x14185ea20
 * name: class_142090f28::class_142090f28 (vtable); C name class_142090f28__ctor
 * 154 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffb70
 * calls:
 *   0x14185ea51 sub_14177bdd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142090f28 g_142090f28 stored
 * constructor candidate of class_142090f28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142090f28__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090f28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_32, f0x44_64, f0x4c_64, f0x54_64, f0x5c_64, f0x64_32, f0x68_64, f0x70_64, f0x78_8 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x14185ea20 class_142090f28__ctor (154 bytes)
// likely: the result (heuristic)
struct class_142090f28 *class_142090f28__ctor(struct class_142090f28 *this, struct class_14207d4d0 *a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142090f28;
    sub_14177bdd0((void *)this + 16);
    this->f0x68_64 = 0xffffffffffffffff;
    this->f0x70_64 = 0xffffffffffffffff;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xff7fffff;
    this->f0x3c_32 = 0xff7fffff;
    this->f0x40_32 = 0xff7fffff;
    this->f0x44_64 = 0x3f800000;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0x3f800000;
    this->f0x5c_64 = 0;
    this->f0x64_32 = 0x3f800000;
    this->f0x78_8 = 1;
    return this;
}
