/* class_142070cc0::class_142070cc0 @ 0x141743710
 * name: class_142070cc0::class_142070cc0 (vtable); C name class_142070cc0__ctor
 * 158 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743735 sub_1417429b0
 *   0x141743761 sub_1417429b0
 *   0x14174377f sub_141742ac0
 *   0x141743791 sub_141742ac0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070ca0 g_142070ca0 stored
 *   0x142070cc0 g_142070cc0 stored
 * constructor candidate of class_142070cc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142070cc0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141743710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743710_1) == 12, "");

struct class_142070cc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8 */

// 0x141743710 class_142070cc0__ctor (158 bytes)
// likely: the result (heuristic)
struct class_142070cc0 *class_142070cc0__ctor(struct class_142070cc0 *this, struct s_141743710_1 *a2, void *a3)
{
    void *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)sub_1417429b0(shadow_0, a3);
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142070ca0;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    this->f0x10_64 = (uint64_t)a2;
    sub_1417429b0((void *)this + 24, v1);
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = 3;
    sub_141742ac0(v1);
    this->vt = (void *)&g_142070cc0;
    sub_141742ac0(a3);
    return this;
}
