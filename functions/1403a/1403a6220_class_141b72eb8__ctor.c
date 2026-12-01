/* class_141b72eb8::class_141b72eb8 @ 0x1403a6220
 * name: class_141b72eb8::class_141b72eb8 (vtable); C name class_141b72eb8__ctor
 * 115 bytes, 4 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b62628 g_141b62628 stored
 *   0x141b72eb8 g_141b72eb8 stored
 * constructor candidate of class_141b72eb8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b72eb8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5e_8, f0x60_64, f0x68_64, f0x70_64 */

struct s_1403a6220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6220_1) == 88, "");

// 0x1403a6220 class_141b72eb8__ctor (115 bytes)
// likely: the result (heuristic)
struct class_141b72eb8 *class_141b72eb8__ctor(struct class_141b72eb8 *this, struct s_1403a6220_1 *a2)
{
    uint64_t v1;

    this->f0x8_64 = 1;
    this->f0x10_32 = 1;
    this->vt = (void *)&g_141b62628;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x50_64;
    }
    this->f0x18_64 = v1;
    this->vt = (void *)&g_141b72eb8;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = a2->f0x50_64;
    this->f0x58_32 = 0xffffffff;
    this->f0x5e_8 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    return this;
}
