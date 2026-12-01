/* class_14201d858::class_14201d858 (2) @ 0x1414d6060
 * name: class_14201d858::class_14201d858 (2) (vtable); C name class_14201d858__ctor_2
 * 412 bytes, 10 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d607d class_14201a758::class_14201a758 (7)
 *   0x1414d60b9 sub_14152daa0
 *   0x1414d60ca sub_1414fd840
 *   0x1414d60dd sub_14152f950
 *   0x1414d610a sub_141513a60
 *   0x1414d612b sub_14151f780
 *   0x1414d615c sub_141513a60
 *   0x1414d6180 sub_14151f780
 *   0x1414d61b4 sub_141513a60
 *   0x1414d61d8 sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201d858 g_14201d858 stored
 *   0x14201d8a0 g_14201d8a0 stored
 * constructor candidate of class_14201d858 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201d858__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152daa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d6060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414d6060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6060_1) == 240, "");

struct class_14201d858; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct s_1414d6060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d6060_33 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6060_32) == 64, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d6060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6060_33) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d6060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6060_34) == 28, "");

struct s_1414d6060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6060_35) == 28, "");

struct s_1414d6060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6060_36) == 28, "");

// 0x1414d6060 class_14201d858__ctor_2 (412 bytes)
// likely: the result (heuristic)
struct class_14201d858 *class_14201d858__ctor_2(struct class_14201d858 *this, struct s_1414d6060_1 *a2, struct s_14152daa0_1 *a3)
{
    void *v1;
    struct s_1414d6060_32 *v2, *v6, *v10;
    uint64_t v3, v7, v11;
    struct s_1414d6060_34 *v4;
    uint32_t v5, v9, v13;
    struct s_1414d6060_35 *v8;
    struct s_1414d6060_36 *v12;

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201d858;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201d8a0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    sub_14152daa0(this, a3);
    sub_14152f950((struct class_14201a6b0 *)v1, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 12));
    v2 = (struct s_1414d6060_32 *)a2->f0xe8_64;
    v3 = sub_141513a60(a2, v2->f0x38_64, *(uint64_u *)(v2->f0x28_64 + 24) + 416, 0, 0xffffffff) /* likely */;
    v4 = (struct s_1414d6060_34 *)this->f0x78_64;
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v5 - 1;
            sub_14151f780(v4);
        }
    }
    this->f0x78_64 = v3;
    v6 = (struct s_1414d6060_32 *)a2->f0xe8_64;
    v7 = sub_141513a60(a2, v6->f0x38_64, *(uint64_u *)(v6->f0x28_64 + 24) + 440, 0, 0xffffffff) /* likely */;
    v8 = (struct s_1414d6060_35 *)this->f0x80_64;
    if (v8 != NULL) {
        v9 = v8->f0x18_32;
        if ((v9 & 0x3ffffff) != 0) {
            v8->f0x18_32 = v9 - 1;
            sub_14151f780(v8);
        }
    }
    this->f0x80_64 = v7;
    v10 = (struct s_1414d6060_32 *)a2->f0xe8_64;
    v11 = sub_141513a60(a2, v10->f0x38_64, *(uint64_u *)(v10->f0x28_64 + 24) + 432, 0, 0xffffffff) /* likely */;
    v12 = (struct s_1414d6060_36 *)this->f0x88_64;
    if (v12 != NULL) {
        v13 = v12->f0x18_32;
        if ((v13 & 0x3ffffff) != 0) {
            v12->f0x18_32 = v13 - 1;
            sub_14151f780(v12);
        }
    }
    this->f0x88_64 = v11;
    return this;
}
