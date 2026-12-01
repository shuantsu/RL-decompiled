/* class_14201a758::class_14201a758 (7) @ 0x1414d3650
 * name: class_14201a758::class_14201a758 (7) (vtable); C name class_14201a758__ctor_7
 * 199 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3683 (indirect)
 *   0x1414d36e7 sub_1414fd840
 *   0x1414d36fa sub_14152f950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor_7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16 */

struct s_1414d3650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414d3650_32 * */
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3650_1) == 240, "");

struct s_1414d3650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3650_32) == 110, "");

struct s_1414d3650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414d3650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3650_33) == 40, "");

struct s_1414d3650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414d3650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3650_34) == 40, "");

struct s_1414d3650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414d3650_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3650_35) == 64, "");

struct s_1414d3650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3650_36) == 40, "");

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d3650 class_14201a758__ctor_7 (199 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor_7(struct class_14201a758 *this, struct s_1414d3650_1 *a2)
{
    struct s_1414d3650_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1414d3650_32 *)a2->f0xe0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v3, 1)(v3) /* likely */ + 32) + 32) + 56) + 32);
    }
    this->f0x8_64 = v2;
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
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 1));
    return this;
}
