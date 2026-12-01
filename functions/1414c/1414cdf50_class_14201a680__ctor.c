/* class_14201a680::class_14201a680 @ 0x1414cdf50
 * name: class_14201a680::class_14201a680 (vtable); C name class_14201a680__ctor
 * 123 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cdf81 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a680 g_14201a680 stored
 * constructor candidate of class_14201a680 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a680__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a680; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1414cdf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414cdf50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdf50_32) == 48, "");

struct s_1414cdf50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414cdf50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdf50_33) == 32, "");

struct s_1414cdf50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414cdf50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdf50_34) == 320, "");

struct s_1414cdf50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdf50_35) == 28, "");

// 0x1414cdf50 class_14201a680__ctor (123 bytes)
// likely: the result (heuristic)
struct class_14201a680 *class_14201a680__ctor(struct class_14201a680 *this, void *a2, struct s_14135f680_0 *a3)
{
    struct s_1414cdf50_34 *v1;
    struct s_1414cdf50_35 *v2;

    this->f0x8_32 = 1;
    this->vt = (void *)&g_14201a680;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x10_64 = (uint64_t)a3;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24);
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_1414cdf50_35 *)v1->f0x138_64;
    this->f0x30_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    this->f0x38_32 = 0xffffffff;
    return this;
}
