/* class_142015440::class_142015440 @ 0x1414591e0
 * name: class_142015440::class_142015440 (vtable); C name class_142015440__ctor
 * 139 bytes, 3 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015440 g_142015440 stored
 * constructor candidate of class_142015440 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015440__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015440; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x3c_64 */

struct s_1414591e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414591e0_2) == 28, "");

// 0x1414591e0 class_142015440__ctor (139 bytes)
// likely: the result (heuristic)
struct class_142015440 *class_142015440__ctor(struct class_142015440 *this, uint32_t a2, struct s_1414591e0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    this->f0x10_32 = a2;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142015440;
    this->f0x14_8 = 0;
    this->f0x18_32 = a3->f0x0_32;
    this->f0x1c_32 = a3->f0x4_32;
    this->f0x20_32 = a3->f0x8_32;
    this->f0x24_32 = a3->f0xc_32;
    v1 = a3->f0x10_32;
    this->f0x2c_32 = a3->f0x14_32;
    this->f0x28_32 = v1;
    v2 = (void *)a3 + 28;
    this->f0x30_32 = a3->f0x18_32;
    v3 = v2;
    v4 = 2;
    do {
        *(uint32_u *)((void *)this + 52 - (uint64_t)v2 + (uint64_t)v3) = *(uint32_u *)v3;
        v3 = v3 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    this->f0x3c_64 = 0;
    return this;
}
