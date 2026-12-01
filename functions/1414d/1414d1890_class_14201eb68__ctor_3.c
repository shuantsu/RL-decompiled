/* class_14201eb68::class_14201eb68 (3) @ 0x1414d1890
 * name: class_14201eb68::class_14201eb68 (3) (vtable); C name class_14201eb68__ctor_3
 * 116 bytes, 3 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201eb68 g_14201eb68 stored
 * constructor candidate of class_14201eb68 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201eb68__ctor_3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201eb68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_64, f0x78_16 */

struct s_1414d1890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1890_1) == 28, "");

struct s_1414d1890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1890_32) == 28, "");

// 0x1414d1890 class_14201eb68__ctor_3 (116 bytes)
// likely: the result (heuristic)
struct class_14201eb68 *class_14201eb68__ctor_3(struct class_14201eb68 *this, struct s_1414d1890_1 *a2, void *a3)
{
    struct s_1414d1890_32 *v1;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14201eb68;
    this->f0x8_32 = 1;
    this->f0x20_8 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    if (a2 != NULL) {
        a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    }
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = 0;
    v1 = *(ptr_u *)a3;
    this->f0x38_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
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
