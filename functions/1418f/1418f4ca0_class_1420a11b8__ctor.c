/* class_1420a11b8::class_1420a11b8 @ 0x1418f4ca0
 * name: class_1420a11b8::class_1420a11b8 (vtable); C name class_1420a11b8__ctor
 * 81 bytes, 3 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a11b8 g_1420a11b8 stored
 * constructor candidate of class_1420a11b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a11b8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a11b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_1418f4ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_4730 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct class_4730 * */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4ca0_1) == 68, "");

// 0x1418f4ca0 class_1420a11b8__ctor (81 bytes)
// likely: the result (heuristic)
struct class_1420a11b8 *class_1420a11b8__ctor(struct class_1420a11b8 *this, struct s_1418f4ca0_1 *a2, uint64_t a3, uint64_t a4)
{
    this->f0x28_64 = a3;
    this->vt = (void *)&g_1420a11b8;
    this->f0x30_64 = a4;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    if (a2 == NULL) {
        this->f0x10_64 = 0;
        this->f0x20_64 = 0;
        this->f0x18_64 = 0;
        return this;
    }
    this->f0x20_64 = a2->f0x18_64;
    a2->f0x38_64 = (uint64_t)this;
    a2->f0x18_64 = (uint64_t)this;
    this->f0x10_64 = (uint64_t)a2;
    a2->f0x40_32 = a2->f0x40_32 + 1;
    this->f0x18_64 = 0;
    return this;
}
