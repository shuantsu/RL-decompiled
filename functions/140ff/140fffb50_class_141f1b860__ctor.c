/* class_141f1b860::class_141f1b860 @ 0x140fffb50
 * name: class_141f1b860::class_141f1b860 (vtable); C name class_141f1b860__ctor
 * 138 bytes, 4 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1b850 g_141f1b850 stored
 *   0x141f1b860 g_141f1b860 stored
 *   0x142517fd8 g_142517fd8 read|write 4
 *   0x142517fe0 g_142517fe0 read|write 8
 *   0x142517fe8 g_142517fe8 read|write 8
 * constructor candidate of class_141f1b860 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1b860__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b860; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_16, f0x3a_8, f0x40_64, f0x48_64, f0x60_64, f0x68_64, f0x70_64, f0x78_32, f0x7c_32 */

struct s_140fffb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3428 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffb50_32) == 24, "");

// 0x140fffb50 class_141f1b860__ctor (138 bytes)
// likely: the result (heuristic)
struct class_141f1b860 *class_141f1b860__ctor(struct class_141f1b860 *this)
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141f1b850;
    this->f0x18_64 = *(uint64_u *)&g_142517fe0;
    this->f0x10_64 = 0;
    if (*(uint64_u *)&g_142517fe8 != 0) {
        *(ptr_u *)(*(uint64_u *)&g_142517fe0 + 16) = this;
    } else {
        *(ptr_u *)&g_142517fe8 = this;
    }
    *(uint32_u *)&g_142517fd8 = *(uint32_u *)&g_142517fd8 + 1;
    *(ptr_u *)&g_142517fe0 = this;
    this->f0x7c_32 = this->f0x7c_32 | 1;
    this->vt = (void *)&g_141f1b860;
    this->f0x3a_8 = this->f0x3a_8 & 0xf8;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_16 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0x3f800000;
    return this;
}
