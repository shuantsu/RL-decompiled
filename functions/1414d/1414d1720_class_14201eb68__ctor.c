/* class_14201eb68::class_14201eb68 @ 0x1414d1720
 * name: class_14201eb68::class_14201eb68 (vtable); C name class_14201eb68__ctor
 * 199 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d178d sub_1415245a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201eb68 g_14201eb68 stored
 * constructor candidate of class_14201eb68 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201eb68__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201eb68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_64, f0x78_16 */

struct s_1414d1720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d1720_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1720_1) == 17, "");

struct s_1414d1720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1720_32) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d1720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d1720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1720_33) == 48, "");

struct s_1414d1720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d1720_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1720_34) == 32, "");

struct s_1414d1720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414d1720_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1720_35) == 320, "");

struct s_1414d1720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1720_36) == 28, "");

// 0x1414d1720 class_14201eb68__ctor (199 bytes)
// likely: the result (heuristic)
struct class_14201eb68 *class_14201eb68__ctor(struct class_14201eb68 *this, struct s_1414d1720_1 *a2, void *a3)
{
    struct s_1414d1720_32 *v1;
    struct s_1415245a0_1 *v2;
    struct s_1414d1720_36 *v3;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14201eb68;
    this->f0x20_8 = 0;
    v1 = (struct s_1414d1720_32 *)a2->f0x0_64;
    this->f0x10_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    this->f0x18_64 = 0;
    v2 = (struct s_1415245a0_1 *)a2->f0x8_64;
    if (v2 != NULL) {
        sub_1415245a0((void *)this + 16, v2, a2->f0x10_8 & 1);
    }
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 40) + 24) + 312);
    this->f0x38_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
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
