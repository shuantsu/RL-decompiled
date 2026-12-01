/* sub_140ffe620 @ 0x140ffe620
 * 224 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffe642 sub_140fff0a0
 *   0x140ffe6a9 sub_140fac1e0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ffe620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe420_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffe620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe620_1) == 76, "");

struct s_140ffe620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe620_0) == 80, "");

// 0x140ffe620 sub_140ffe620 (224 bytes)
// likely: the result (heuristic)
int32_t sub_140ffe620(struct s_140ffe620_0 *a1, struct s_140ffe620_1 *a2)
{
    uint32_t v1, v2, v6, v7, v10;
    uint64_t v3, v4, v5, v8, v9;

    a1->f0x28_32 = 0;
    if ((uint8_t)sub_140fff0a0(a1, a2->f0x28_32) == 0) {
        return 2;
    }
    if (a2->f0x28_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = (uint64_t)v1 * 24;
            v4 = a2->f0x20_64 + v3;
            v5 = v3 + a1->f0x20_64;
            *(uint128_u *)v5 = *(uint128_u *)v4;
            *(uint64_u *)(v5 + 16) = *(uint64_u *)(v4 + 16);
            v1 = v2;
        } while (v1 < a2->f0x28_32);
    }
    v6 = a1->f0x4c_32;
    a1->f0x48_32 = 0;
    v7 = a2->f0x48_32;
    if (v7 > v6) {
        if ((uint8_t)sub_140fac1e0((void *)a1 + 48, v7 - v6) == 0) {
            return 2;
        }
    }
    a1->f0x48_32 = v7;
    if (a2->f0x48_32 != 0) {
        v8 = 0;
        do {
            v9 = v8 << 3;
            v10 = (uint32_t)v8 + 1;
            *(uint64_u *)(v9 + a1->f0x40_64) = *(uint64_u *)(v9 + a2->f0x40_64);
            v8 = v10;
        } while (v10 < a2->f0x48_32);
    }
    return 1;
}
