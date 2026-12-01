/* class_141f1b840::class_141f1b840 @ 0x140fffbe0
 * name: class_141f1b840::class_141f1b840 (vtable); C name class_141f1b840__ctor
 * 107 bytes, 4 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1b830 g_141f1b830 stored
 *   0x141f1b840 g_141f1b840 stored
 *   0x142517fc0 g_142517fc0 read|write 4
 *   0x142517fc8 g_142517fc8 read|write 8
 *   0x142517fd0 g_142517fd0 read|write 8
 * constructor candidate of class_141f1b840 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1b840__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b840; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_140fffbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3426 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffbe0_32) == 24, "");

// 0x140fffbe0 class_141f1b840__ctor (107 bytes)
// likely: the result (heuristic)
struct class_141f1b840 *class_141f1b840__ctor(struct class_141f1b840 *this)
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141f1b830;
    this->f0x18_64 = *(uint64_u *)&g_142517fc8;
    this->f0x10_64 = 0;
    if (*(uint64_u *)&g_142517fd0 != 0) {
        *(ptr_u *)(*(uint64_u *)&g_142517fc8 + 16) = this;
    } else {
        *(ptr_u *)&g_142517fd0 = this;
    }
    *(uint32_u *)&g_142517fc0 = *(uint32_u *)&g_142517fc0 + 1;
    *(ptr_u *)&g_142517fc8 = this;
    this->vt = (void *)&g_141f1b840;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    return this;
}
