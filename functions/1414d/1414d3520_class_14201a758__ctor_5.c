/* class_14201a758::class_14201a758 (5) @ 0x1414d3520
 * name: class_14201a758::class_14201a758 (5) (vtable); C name class_14201a758__ctor_5
 * 160 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d35a9 sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 * constructor candidate of class_14201a758 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a758__ctor_5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16 */

struct s_1414d3520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d3520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3520_32) == 48, "");

struct s_1414d3520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d3520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3520_33) == 32, "");

struct s_1414d3520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414d3520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3520_34) == 64, "");

struct s_1414d3520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3520_35) == 40, "");

struct s_1414d3520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3520_36) == 28, "");

// 0x1414d3520 class_14201a758__ctor_5 (160 bytes)
// likely: the result (heuristic)
struct class_14201a758 *class_14201a758__ctor_5(struct class_14201a758 *this, void *a2)
{
    struct s_1414d3520_32 *v1;
    uint64_t v2;
    struct s_1414d3520_33 *v3;
    struct s_1414d3520_36 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1414d3520_33 *)v1->f0x28_64;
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
    v4 = (struct s_1414d3520_36 *)this->f0x30_64;
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v5 - 1;
            sub_14151f780(v4);
        }
    }
    this->f0x30_64 = 0;
    return this;
}
