/* class_14201ccb8::class_14201ccb8 (2) @ 0x1414d4510
 * name: class_14201ccb8::class_14201ccb8 (2) (vtable); C name class_14201ccb8__ctor_2
 * 281 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d453e class_14201a758::class_14201a758 (4)
 *   0x1414d4560 sub_14135f690
 *   0x1414d457b (indirect)
 *   0x1414d45c6 (indirect)
 *   0x1414d45d6 sub_1414e77a0
 *   0x1414d4605 sub_14151f780
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201ccb8 g_14201ccb8 stored
 *   0x14201cd00 g_14201cd00 stored
 * constructor candidate of class_14201ccb8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201ccb8__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d4510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d4510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_1) == 48, "");

struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

struct class_14201ccb8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x68_64, f0x70_64 */

struct s_1414d4510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d4510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_32) == 32, "");

struct s_1414d4510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414d4510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_33) == 64, "");

struct s_1414d4510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_34) == 40, "");

struct s_1414d4510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414d4510_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_35) == 240, "");

struct s_1414d4510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_36) == 28, "");

struct s_1414d4510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d4510_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_37) == 48, "");

struct s_1414d4510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4510_38) == 32, "");

// 0x1414d4510 class_14201ccb8__ctor_2 (281 bytes)
// likely: the result (heuristic)
struct class_14201ccb8 *class_14201ccb8__ctor_2(struct class_14201ccb8 *this, struct s_1414d4510_1 *a2, struct class_1420159c0 *a3)
{
    struct s_1414d4510_32 *v1;
    uint64_t v2, v3;
    void *v4, *v8;
    struct s_1414d4510_35 *v5;
    struct s_1414d4510_36 *v6, *v9;
    struct s_1414d4510_37 *v7;
    uint32_t v10;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414d4510_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 56) + 32);
    }
    class_14201a758__ctor_4((struct class_14201a758 *)this, v2);
    this->vt = (void *)&g_14201ccb8;
    this->f0x20_64 = (uint64_t)&g_14201cd00;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_14135f690(a3);
    }
    this->f0x68_64 = v3;
    v4 = (void *)a3 + ((uint64_t)a3->f0x6d_8 << 2);
    v5 = (struct s_1414d4510_35 *)VCALL(v4, 30)(v4) /* likely */;
    v6 = *(ptr_u *)(v4 + 24);
    if (this->f0x30_64 == 0) {
        v7 = (struct s_1414d4510_37 *)v5->f0xe8_64;
        v8 = (void *)this->f0x20_64;
        shadow_0 = 3;
        local_28 = 10;
        VTCALL(v8, 10)((void *)this + 32, (void *)v5 + 232, *(uint64_u *)(v7->f0x28_64 + 24) + 936, &local_28, &shadow_0) /* likely */;
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
        }
    }
    if (v6 != NULL) {
        v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
    }
    v9 = (struct s_1414d4510_36 *)this->f0x30_64;
    if (v9 != NULL) {
        v10 = v9->f0x18_32;
        if ((v10 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v10 - 1;
            sub_14151f780(v9);
        }
    }
    this->f0x30_64 = (uint64_t)v6;
    this->f0x70_64 = 0;
    return this;
}
