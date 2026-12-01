/* class_14201c5f8::class_14201c5f8 (2) @ 0x1414cf0a0
 * name: class_14201c5f8::class_14201c5f8 (2) (vtable); C name class_14201c5f8__ctor_2
 * 305 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cf0d7 class_14201a758::class_14201a758 (4)
 *   0x1414cf0f9 sub_14135f690
 *   0x1414cf119 (indirect)
 *   0x1414cf125 (indirect)
 *   0x1414cf170 (indirect)
 *   0x1414cf180 sub_1414e77a0
 *   0x1414cf1af sub_14151f780
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c5f8 g_14201c5f8 stored
 *   0x14201c640 g_14201c640 stored
 * constructor candidate of class_14201c5f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c5f8__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cf0a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414cf0a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_1) == 48, "");

struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

struct class_14201c5f8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x68_64 */

struct s_1414cf0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414cf0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_32) == 32, "");

struct s_1414cf0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414cf0a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_33) == 64, "");

struct s_1414cf0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_34) == 40, "");

struct s_1414cf0a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414cf0a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_35) == 32, "");

struct s_1414cf0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414cf0a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_36) == 240, "");

struct s_1414cf0a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_37) == 28, "");

struct s_1414cf0a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414cf0a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_38) == 48, "");

struct s_1414cf0a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf0a0_39) == 32, "");

// 0x1414cf0a0 class_14201c5f8__ctor_2 (305 bytes)
// likely: the result (heuristic)
struct class_14201c5f8 *class_14201c5f8__ctor_2(struct class_14201c5f8 *this, struct s_1414cf0a0_1 *a2, struct class_142070868 *a3)
{
    struct s_1414cf0a0_32 *v1;
    uint64_t v2, v4;
    bool v3;
    struct s_1414cf0a0_35 *v5;
    void *v6, *v10;
    struct s_1414cf0a0_36 *v7;
    struct s_1414cf0a0_37 *v8, *v11;
    struct s_1414cf0a0_38 *v9;
    uint32_t v12;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414cf0a0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 56) + 32);
    }
    class_14201a758__ctor_4((struct class_14201a758 *)this, v2);
    this->vt = (void *)&g_14201c5f8;
    this->f0x20_64 = (uint64_t)&g_14201c640;
    v3 = a3 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = sub_14135f690(a3);
    }
    this->f0x68_64 = v4;
    if (v3) {
        v5 = NULL;
    } else {
        v6 = (void *)a3 + ((uint64_t)a3->f0x6d_8 << 2);
        v5 = (struct s_1414cf0a0_35 *)VCALL(v6, 1)(v6) /* likely */;
    }
    v7 = (struct s_1414cf0a0_36 *)VCALL(v5, 30)(v5) /* likely */;
    v8 = (struct s_1414cf0a0_37 *)v5->f0x18_64;
    if (this->f0x30_64 == 0) {
        v9 = (struct s_1414cf0a0_38 *)v7->f0xe8_64;
        v10 = (void *)this->f0x20_64;
        shadow_0 = 3;
        local_28 = 10;
        VTCALL(v10, 10)((void *)this + 32, (void *)v7 + 232, *(uint64_u *)(v9->f0x28_64 + 24) + 936, &local_28, &shadow_0) /* likely */;
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
        }
    }
    if (v8 != NULL) {
        v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
    }
    v11 = (struct s_1414cf0a0_37 *)this->f0x30_64;
    if (v11 != NULL) {
        v12 = v11->f0x18_32;
        if ((v12 & 0x3ffffff) != 0) {
            v11->f0x18_32 = v12 - 1;
            sub_14151f780(v11);
        }
    }
    this->f0x30_64 = (uint64_t)v8;
    return this;
}
