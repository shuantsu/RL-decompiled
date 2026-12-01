/* class_14201b280::class_14201b280 @ 0x1414d43c0
 * name: class_14201b280::class_14201b280 (vtable); C name class_14201b280__ctor
 * 224 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d43e5 class_14201a758::class_14201a758 (4)
 *   0x1414d4454 sub_1415245a0
 *   0x1414d447e sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b280 g_14201b280 stored
 *   0x14201b2c8 g_14201b2c8 stored
 * constructor candidate of class_14201b280 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b280__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d43c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d43c0_1) == 28, "");

struct s_1414d43c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d43c0_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d43c0_3) == 17, "");

struct class_14201b280; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_8 */

struct s_1414d43c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d43c0_32) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414d43c0 class_14201b280__ctor (224 bytes)
// likely: the result (heuristic)
struct class_14201b280 *class_14201b280__ctor(struct class_14201b280 *this, struct s_1414d43c0_1 *a2, void *a3, struct s_1414d43c0_3 *a4)
{
    struct s_1414d43c0_32 *v1;
    struct s_1415245a0_1 *v2;
    struct s_1414d43c0_1 *v3;
    uint32_t v4;

    class_14201a758__ctor_4((struct class_14201a758 *)this, a2->f0x8_64);
    this->vt = (void *)&g_14201b280;
    this->class_14201a6b0_base.vt = (void *)&g_14201b2c8;
    a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    this->f0x68_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_64 = (uint64_t)a3;
    this->f0x90_8 = 0;
    v1 = (struct s_1414d43c0_32 *)a4->f0x0_64;
    this->f0x80_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    this->f0x88_64 = 0;
    v2 = (struct s_1415245a0_1 *)a4->f0x8_64;
    if (v2 != NULL) {
        sub_1415245a0((void *)this + 128, v2, a4->f0x10_8 & 1);
    }
    a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    v3 = (struct s_1414d43c0_1 *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if ((v4 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v4 - 1;
            sub_14151f780(v3);
        }
    }
    this->f0x30_64 = (uint64_t)a2;
    return this;
}
