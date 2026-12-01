/* class_142008840::class_142008840 @ 0x141366370
 * name: class_142008840::class_142008840 (vtable); C name class_142008840__ctor
 * 131 bytes, 6 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008840 g_142008840 stored
 *   0x142008848 g_142008848 stored
 *   0x14251f2f4 g_14251f2f4 read|write 4
 *   0x14251f2f8 g_14251f2f8 read|write 4
 * constructor candidate of class_142008840 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008840__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008840; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_8, f0x40_64, f0x48_64, f0x50_64, f0x58_32 */

struct s_141366370_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366370_2) == 20, "");

// 0x141366370 class_142008840__ctor (131 bytes)
// likely: the result (heuristic)
struct class_142008840 *class_142008840__ctor(struct class_142008840 *this, uint64_t a2, struct s_141366370_2 *a3)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    this->f0x18_64 = a2;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142008840;
    this->f0x10_64 = (uint64_t)&g_142008848;
    this->f0x8_32 = 1;
    if (a3 != NULL) {
        a3->f0x8_32 = a3->f0x8_32 + 1;
    }
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_64 = (uint64_t)&this->f0x28_64;
    this->f0x30_64 = (uint64_t)&this->f0x28_64;
    v1 = a3->f0x10_32;
    v2 = v1 - 5;
    if (v2 > 5) {
        v3 = 0;
    } else {
        v4 = v1 - 9;
        v3 = (v4 < 2) + 1;
    }
    *(uint32_u *)&g_14251f2f4 = *(uint32_u *)&g_14251f2f4 + 1;
    *(uint32_u *)&g_14251f2f8 = *(uint32_u *)&g_14251f2f8 + 1;
    this->f0x38_8 = v3 + 1;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    return this;
}
