/* sub_141482bf0 @ 0x141482bf0
 * 161 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141482c1d sub_1414404d0
 *   0x141482c4b sub_1414835e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141482bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141482bf0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141482bf0_1) == 80, "");

struct s_141482bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414404d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482bf0_0) == 32, "");

struct s_1414404d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141482bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482bf0_32) == 12, "");

// 0x141482bf0 sub_141482bf0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_141482bf0(struct s_141482bf0_0 *a1, struct s_141482bf0_1 *a2)
{
    struct s_1414404d0_0 *v1;
    struct s_141482bf0_32 *v2;
    uint64_t v3, v5;
    uint128_t v4, v6;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(uint32_u *)&local_38[8] = 0;
    *(uint32_u *)local_38 = 11;
    v1 = (struct s_1414404d0_0 *)a1->f0x18_64;
    *(uint32_u *)&local_38[4] = a2->f0x30_32;
    v2 = (struct s_141482bf0_32 *)sub_1414404d0(v1, 11, 0);
    *(ptr_u *)local_28 = v2;
    v2->f0x8_32 = v2->f0x8_32 + 1;
    v3 = a2->f0x30_64 >> 6;
    *(uint128_u *)&local_28[8] = *(uint128_u *)((void *)a1 + 176);
    if (v3 >= a2->f0x38_64) {
        sub_1414835e0((void *)a2 + 40, v3);
    }
    v4 = *(uint128_u *)local_28;
    v5 = *(uint64_u *)(a2->f0x48_64 + (v3 << 3)) + (uint64_t)(a2->f0x30_32 & 0x3f) * 48;
    *(uint128_u *)v5 = *(uint128_u *)local_38;
    v6 = *(uint128_u *)&local_28[16];
    *(uint128_u *)(v5 + 16) = v4;
    *(uint128_u *)(v5 + 32) = v6;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}
