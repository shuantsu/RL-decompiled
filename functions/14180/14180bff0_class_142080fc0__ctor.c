/* class_142080fc0::class_142080fc0 @ 0x14180bff0
 * name: class_142080fc0::class_142080fc0 (vtable); C name class_142080fc0__ctor
 * 150 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe0f0, unwind sub_1419fe0fc, unwind sub_1419fe10c, unwind sub_1419fe11c
 * calls:
 *   0x14180c028 sub_1417bfff0
 *   0x14180c034 sub_1417bfff0
 *   0x14180c040 sub_1417bfff0
 *   0x14180c04f sub_1417bfff0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080fc0 g_142080fc0 stored
 * constructor candidate of class_142080fc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142080fc0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080fc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_16, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32 */

// 0x14180bff0 class_142080fc0__ctor (150 bytes)
// likely: the result (heuristic)
struct class_142080fc0 *class_142080fc0__ctor(struct class_142080fc0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142080fc0;
    this->f0x8_32 = 0xffffffff;
    this->f0xc_64 = 0;
    sub_1417bfff0((void *)this + 80, 0);
    sub_1417bfff0((void *)this + 96, 0);
    sub_1417bfff0((void *)this + 112, 0);
    sub_1417bfff0((void *)this + 128, 0);
    this->f0x48_32 = 0;
    this->f0x4c_32 = 0;
    this->f0x14_16 = 1;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    return this;
}
