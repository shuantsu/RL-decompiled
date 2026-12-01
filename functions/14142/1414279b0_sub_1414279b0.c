/* sub_1414279b0 @ 0x1414279b0
 * 268 bytes, 5 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141427a06 sub_141421970
 *   0x141427a6f sub_141421970
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414279b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_1414279b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414279b0_1) == 8, "");

struct s_1414279b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* struct s_1414279b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414279b0_0) == 912, "");

struct s_1414279b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414279b0_32) == 32, "");

// 0x1414279b0 sub_1414279b0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1414279b0(struct s_1414279b0_0 *a1, struct s_1414279b0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v6, v8, v11, v12;
    void *v2, *v5;
    struct s_1414279b0_32 *v3, *v9, *v10, *v13;
    uint128_t v7;
    uint8_t local_28[16];

    v1 = __undef64();
    v2 = (void *)a1 + 896;
    v3 = (struct s_1414279b0_32 *)a1->f0x388_64;
    *(uint32_u *)local_28 = a2->f0x0_32 & 0xfffffff;
    *(uint32_u *)&local_28[4] = a3;
    *(uint32_u *)&local_28[8] = a4;
    v4 = v3->f0x0_64 >> 4;
    if (v4 >= v3->f0x8_64) {
        sub_141421970(v2, v3, v4);
    }
    v5 = (void *)v3->f0x18_64;
    v6 = v3->f0x0_32 & 0xf;
    v7 = *(uint128_u *)local_28;
    *(uint32_u *)&local_28[8] = a4;
    v8 = *(uint64_u *)(v5 + (v4 << 3)) + v6 * 24;
    *(uint128_u *)v8 = v7;
    *(uint64_u *)(v8 + 16) = v1;
    v9 = (struct s_1414279b0_32 *)a1->f0x388_64;
    v9->f0x0_64 = v9->f0x0_64 + 1;
    v10 = (struct s_1414279b0_32 *)a1->f0x388_64;
    *(uint32_u *)local_28 = a2->f0x4_32 & 0xfffffff;
    v11 = v10->f0x0_64 >> 4;
    *(uint32_u *)&local_28[4] = a2->f0x0_32 & 0xfffffff;
    if (v11 >= v10->f0x8_64) {
        sub_141421970(v2, v10, v11);
    }
    v12 = *(uint64_u *)(v10->f0x18_64 + (v11 << 3)) + (uint64_t)(v10->f0x0_32 & 0xf) * 24;
    *(uint128_u *)v12 = *(uint128_u *)local_28;
    *(uint64_u *)(v12 + 16) = v1;
    v13 = (struct s_1414279b0_32 *)a1->f0x388_64;
    v13->f0x0_64 = v13->f0x0_64 + 1;
    return;
}
