/* class_14201a758::class_14201a758 (6) @ 0x1414d35c0
 * name: class_14201a758::class_14201a758 (6) (vtable); C name class_14201a758__ctor_6
 * 134 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3638 sub_14152f950
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor_6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16 */

struct s_1414d35c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d35c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d35c0_32) == 48, "");

struct s_1414d35c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d35c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d35c0_33) == 32, "");

struct s_1414d35c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414d35c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d35c0_34) == 64, "");

struct s_1414d35c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d35c0_35) == 40, "");

// 0x1414d35c0 class_14201a758__ctor_6 (134 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor_6(struct class_14201a758 *this, void *a2, struct s_14152f950_2 *a3)
{
    struct s_1414d35c0_32 *v1;
    uint64_t v2;
    struct s_1414d35c0_33 *v3;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1414d35c0_33 *)v1->f0x28_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)(*(uint64_u *)(v3->f0x18_64 + 56) + 32);
        }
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
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, a2, a3);
    return this;
}
