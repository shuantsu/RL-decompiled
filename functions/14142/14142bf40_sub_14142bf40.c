/* sub_14142bf40 @ 0x14142bf40
 * 156 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142bf86 sub_141421de0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14142bf40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142bf40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14142bf40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[720];
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[4];
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[8];
            uint64_t f0x2e8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[720];
            uint64_t f0x2d0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142bf40_0) == 752, "");

// 0x14142bf40 sub_14142bf40 (156 bytes)
// likely: the result (heuristic)
void *sub_14142bf40(struct s_14142bf40_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    uint128_t v2;
    uint8_t local_28[16];
    uint8_t local_18[16];

    *(uint64_u *)&local_28[8] = 0xffffffffffffffff;
    *(uint64_u *)local_28 = 0;
    v1 = a1->f0x2d0_64 >> 4;
    *(uint32_u *)local_18 = 0xffffffff;
    *(uint32_u *)&local_18[4] = a2;
    *(uint64_u *)&local_18[8] = 0;
    if (v1 >= a1->f0x2d8_64) {
        sub_141421de0((void *)a1 + 712, v1);
    }
    v2 = *(uint128_u *)local_18;
    v3 = *(uint64_u *)(a1->f0x2e8_64 + (v1 << 3)) + ((uint64_t)(a1->f0x2d0_32 & 0xf) << 5);
    *(uint128_u *)v3 = *(uint128_u *)local_28;
    *(uint128_u *)(v3 + 16) = v2;
    a1->f0x2d0_64 = a1->f0x2d0_64 + 1;
    v4 = a1->f0x2d0_64 - 1;
    return (void *)(((uint64_t)((uint32_t)v4 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v4 >> 4 << 3)));
}
