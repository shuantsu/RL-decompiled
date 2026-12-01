/* sub_1402c9d90 @ 0x1402c9d90
 * 339 bytes, 5 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402c9d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c9d90_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_3) == 12, "");

struct s_1402c9d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c9d90_33 * */
    uint64_t f0x18_64; /* struct s_1402c9d90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_1) == 32, "");

struct s_1402c9d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1402c9d90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_0) == 32, "");

struct s_1402c9d90_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_2) == 12, "");

struct s_1402c9d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_32) == 116, "");

struct s_1402c9d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402c9d90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_33) == 32, "");

struct s_1402c9d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_34) == 116, "");

struct s_1402c9d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9d90_35) == 116, "");

// 0x1402c9d90 sub_1402c9d90 (339 bytes)
// likely: the result (heuristic)
int32_t sub_1402c9d90(struct s_1402c9d90_0 *a1, struct s_1402c9d90_1 *a2, struct s_1402c9d90_2 *a3, struct s_1402c9d90_3 *a4)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v7, v10, v11, v12, v13, v14, v15, v16;
    struct s_1402c9d90_32 *v6;
    struct s_1402c9d90_34 *v8;
    struct s_1402c9d90_35 *v9;

    v1 = (void *)a1->f0x8_64;
    if (a1->f0x0_64 != (uint64_t)a2) {
        return v1 == a2;
    }
    if (v1 != a2) {
        return 2;
    }
    v2 = a3->f0x8_32;
    v3 = a4->f0x8_32;
    v4 = a3->f0x0_32;
    v5 = a3->f0x4_32;
    v6 = (struct s_1402c9d90_32 *)a1->f0x18_64;
    v7 = a4->f0x4_32;
    v8 = *(ptr_u *)(a2->f0x10_64 + 24);
    v9 = (struct s_1402c9d90_35 *)a2->f0x18_64;
    v10 = v6->f0x68_32 - v8->f0x68_32;
    v11 = v6->f0x6c_32 - v8->f0x6c_32;
    v12 = v9->f0x68_32 - v8->f0x68_32;
    v13 = v9->f0x6c_32 - v8->f0x6c_32;
    v14 = v9->f0x70_32 - v8->f0x70_32;
    v15 = v6->f0x70_32 - v8->f0x70_32;
    v16 = a4->f0x0_32;
    return (uint32_t)((int32_t)(v2 * v7 - v5 * v3) * (int64_t)(int32_t)(v14 * v11 - v13 * v15) + (int32_t)(v4 * v3 - v16 * v2) * (int64_t)(int32_t)(v12 * v15 - v14 * v10) + (int32_t)(v16 * v5 - v4 * v7) * (int64_t)(int32_t)(v13 * v10 - v12 * v11) > 0) + 1;
}
