/* class_14201eb68::class_14201eb68 (2) @ 0x1414d17f0
 * name: class_14201eb68::class_14201eb68 (2) (vtable); C name class_14201eb68__ctor_2
 * 150 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d183a sub_14135f690
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201eb68 g_14201eb68 stored
 * constructor candidate of class_14201eb68 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201eb68__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201eb68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_64, f0x78_16 */

struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d17f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d17f0_32) == 28, "");

// 0x1414d17f0 class_14201eb68__ctor_2 (150 bytes)
// likely: the result (heuristic)
struct class_14201eb68 *class_14201eb68__ctor_2(struct class_14201eb68 *this, struct s_14135f690_0 *a2, void *a3)
{
    uint64_t v1;
    struct s_1414d17f0_32 *v2;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14201eb68;
    this->f0x8_32 = 1;
    this->f0x20_8 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_14135f690(a2);
    }
    this->f0x30_64 = v1;
    v2 = *(ptr_u *)a3;
    this->f0x38_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_16 = 1;
    return this;
}
