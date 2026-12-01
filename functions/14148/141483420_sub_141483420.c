/* sub_141483420 @ 0x141483420
 * 197 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148344c sub_1414404d0
 *   0x14148349f sub_1414835e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141483420(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141483420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414404d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483420_0) == 32, "");

struct s_141483420_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141483420_1) == 80, "");

struct s_1414404d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141483420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483420_32) == 12, "");

// 0x141483420 sub_141483420 (197 bytes)
// likely: that there is no result (heuristic)
void sub_141483420(struct s_141483420_0 *a1, struct s_141483420_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct s_1414404d0_0 *v4;
    struct s_141483420_32 *v5;
    uint64_t v6, v8;
    uint128_t v7, v9;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_1414404d0_0 *)a1->f0x18_64;
    *(uint32_u *)&local_38[8] = a3;
    *(uint32_u *)local_38 = 9;
    *(uint32_u *)&local_38[4] = a2->f0x30_32;
    v5 = (struct s_141483420_32 *)sub_1414404d0(v4, 9, 0);
    *(uint32_u *)&local_28[8] = a4;
    v5->f0x8_32 = v5->f0x8_32 + 1;
    v6 = a2->f0x30_64 >> 6;
    *(uint32_u *)&local_28[12] = v3;
    *(uint32_u *)local_18 = v2;
    *(uint32_u *)&local_18[4] = v1;
    *(ptr_u *)local_28 = v5;
    if (v6 >= a2->f0x38_64) {
        sub_1414835e0((void *)a2 + 40, v6);
    }
    v7 = *(uint128_u *)local_28;
    v8 = *(uint64_u *)(a2->f0x48_64 + (v6 << 3)) + (uint64_t)(a2->f0x30_32 & 0x3f) * 48;
    *(uint128_u *)v8 = *(uint128_u *)local_38;
    v9 = *(uint128_u *)local_18;
    *(uint128_u *)(v8 + 16) = v7;
    *(uint128_u *)(v8 + 32) = v9;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}
