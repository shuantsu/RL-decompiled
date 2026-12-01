/* sub_1414834f0 @ 0x1414834f0
 * 237 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148351c sub_1414404d0
 *   0x14148352d sub_14135f680
 *   0x141483597 sub_1414835e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414834f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414834f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414404d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414834f0_0) == 32, "");

struct s_1414834f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414834f0_1) == 80, "");

struct s_1414834f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414834f0_3) == 32, "");

struct s_1414404d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414834f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414834f0_32) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1414834f0 sub_1414834f0 (237 bytes)
// likely: that there is no result (heuristic)
void sub_1414834f0(struct s_1414834f0_0 *a1, struct s_1414834f0_1 *a2, uint32_t a3, struct s_1414834f0_3 *a4, uint16_t a5, uint16_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v4, v5;
    uint16_t v2, v3;
    struct s_1414404d0_0 *v6;
    struct s_1414834f0_32 *v7;
    uint64_t v8, v9, v11;
    uint128_t v10, v12;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a9;
    v2 = a6;
    v3 = a5;
    v4 = a8;
    v5 = a7;
    v6 = (struct s_1414404d0_0 *)a1->f0x18_64;
    *(uint32_u *)&local_38[8] = a3;
    *(uint32_u *)local_38 = 8;
    *(uint32_u *)&local_38[4] = a2->f0x30_32;
    v7 = (struct s_1414834f0_32 *)sub_1414404d0(v6, 8, 0);
    *(ptr_u *)local_28 = v7;
    v7->f0x8_32 = v7->f0x8_32 + 1;
    sub_14135f680(a4->f0x18_64);
    v8 = a2->f0x30_64;
    *(uint64_u *)&local_28[8] = a4->f0x18_64;
    *(uint16_u *)local_18 = v3;
    *(uint32_u *)&local_18[4] = v5;
    v9 = v8 >> 6;
    *(uint16_u *)&local_18[2] = v2;
    *(uint32_u *)&local_18[8] = v4;
    *(uint32_u *)&local_18[12] = v1;
    if (v9 >= a2->f0x38_64) {
        sub_1414835e0((void *)a2 + 40, v9);
    }
    v10 = *(uint128_u *)local_28;
    v11 = *(uint64_u *)(a2->f0x48_64 + (v9 << 3)) + (uint64_t)(a2->f0x30_32 & 0x3f) * 48;
    *(uint128_u *)v11 = *(uint128_u *)local_38;
    v12 = *(uint128_u *)local_18;
    *(uint128_u *)(v11 + 16) = v10;
    *(uint128_u *)(v11 + 32) = v12;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}
