/* class_142010a78::class_142010a78 @ 0x1413ca240
 * name: class_142010a78::class_142010a78 (vtable); C name class_142010a78__ctor
 * 180 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca2a8 sub_1413c8540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420107d0 g_1420107d0 stored
 *   0x142010a68 g_142010a68 stored
 *   0x142010a78 g_142010a78 stored
 *   0x142010d28 g_142010d28 stored
 * constructor candidate of class_142010a78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010a78__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x38_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x6a_16, f0x6c_16, f0x70_64, … (19 in all) */

// 0x1413ca240 class_142010a78__ctor (180 bytes)
// likely: the result (heuristic)
struct class_142010a78 *class_142010a78__ctor(struct class_142010a78 *this, uint64_t a2, uint64_t a3, void *a4)
{
    uint32_t v1;

    v1 = *(uint32_u *)a4;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_1420107d0;
    this->f0x18_64 = (uint64_t)&g_142010a68;
    this->f0x20_64 = a2;
    this->f0x28_32 = v1;
    this->f0x2c_32 = 0xffffffff;
    this->f0x30_32 = 0;
    this->f0x38_64 = a3;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0x40000000;
    this->f0x6c_16 = 0;
    this->vt = (void *)&g_142010a78;
    this->f0x18_64 = (uint64_t)&g_142010d28;
    this->f0x70_64 = 0;
    this->f0x6a_16 = this->f0x6a_16 | 0x100;
    this->f0x88_16 = 10;
    this->f0x80_64 = 0;
    this->f0x78_64 = 0;
    return this;
}
