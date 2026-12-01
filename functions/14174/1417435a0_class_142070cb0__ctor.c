/* class_142070cb0::class_142070cb0 @ 0x1417435a0
 * name: class_142070cb0::class_142070cb0 (vtable); C name class_142070cb0__ctor
 * 156 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417435da sub_1417429c0
 *   0x141743607 sub_1417429c0
 *   0x141743614 sub_1417429c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070ca0 g_142070ca0 stored
 *   0x142070cb0 g_142070cb0 stored
 * constructor candidate of class_142070cb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142070cb0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070cb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1417435a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417435a0_1) == 12, "");

// 0x1417435a0 class_142070cb0__ctor (156 bytes)
// likely: the result (heuristic)
struct class_142070cb0 *class_142070cb0__ctor(struct class_142070cb0 *this, struct s_1417435a0_1 *a2)
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = (void *)&g_142070ca0;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    this->f0x10_64 = (uint64_t)a2;
    v1 = (void *)a2 + 80;
    sub_1417429c0((void *)this + 24, v1);
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = 1;
    this->vt = (void *)&g_142070cb0;
    sub_1417429c0((void *)this + 72, v1);
    sub_1417429c0((void *)this + 80, v1);
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    return this;
}
