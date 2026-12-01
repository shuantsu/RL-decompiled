/* class_14201a758::class_14201a758 (4) @ 0x1414d34a0
 * name: class_14201a758::class_14201a758 (4) (vtable); C name class_14201a758__ctor_4
 * 126 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3507 sub_14151f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor_4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16 */

struct s_1414d34a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d34a0_32) == 28, "");

// 0x1414d34a0 class_14201a758__ctor_4 (126 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor_4(struct class_14201a758 *this, uint64_t a2)
{
    struct s_1414d34a0_32 *v1;
    uint32_t v2;

    this->f0x8_64 = a2;
    this->f0x18_32 = 1;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_14201a758;
    this->f0x20_64 = (uint64_t)&g_14201a7a0;
    this->f0x38_64 = 0;
    this->f0x50_8 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_16 = 0;
    v1 = (struct s_1414d34a0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    this->f0x30_64 = 0;
    return this;
}
