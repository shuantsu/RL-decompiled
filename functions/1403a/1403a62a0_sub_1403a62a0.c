/* sub_1403a62a0 @ 0x1403a62a0
 * 238 bytes, 6 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a62d0 sub_1402d5f50
 *   0x1403a62ee sub_1403a3420
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403a62a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a62a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1403a62a0_1 * */
            uint64_t f0x8_64; /* struct s_1403a62a0_32 * */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_1403a62a0_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a62a0_0) == 32, "");

struct s_1403a62a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a62a0_1) == 76, "");

struct s_1403a62a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a62a0_32) == 16, "");

// 0x1403a62a0 sub_1403a62a0 (238 bytes)
// likely: the result (heuristic)
struct s_1403a62a0_0 *sub_1403a62a0(struct s_1403a62a0_0 *a1, struct s_1403a62a0_1 *a2, uint64_t a3)
{
    struct s_1403a62a0_1 *v1, *v5;
    uint64_t v2, v3, v8, v10;
    uint32_t v4, v9;
    struct s_1403a62a0_32 *v6;
    int32_t v7;

    a1->f0x8_64 = a3;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = 0xffffffffffffffff;
    sub_1402d5f50(a2, a2->f0x8_32 - a2->f0x34_32, 0);
    v1 = (struct s_1403a62a0_1 *)a1->f0x0_64;
    if (v1->f0x48_32 == 0) {
        a1->f0x18_64 = (uint64_t)a2;
        return a1;
    }
    v2 = sub_1403a3420(a1->f0x8_64, 16, 0);
    v3 = v1->f0x40_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)v1 + 56 : 0) | v3) + ((((int64_t)(int32_t)v1->f0x48_32 - 1) & (int32_t)v2) << 2));
    a1->f0x14_32 = v4;
    a1->f0x10_32 = v4;
    v5 = (struct s_1403a62a0_1 *)a1->f0x0_64;
    v6 = (struct s_1403a62a0_32 *)a1->f0x8_64;
    v7 = v4;
    while (v7 != -1) {
        v8 = (int64_t)v7 * 40;
        v9 = *(uint32_u *)(v5->f0x0_64 + v8 + 32);
        a1->f0x14_32 = v9;
        v10 = v5->f0x0_64 + v8;
        if (((*(uint32_u *)(v10 + 12) ^ v6->f0xc_32) | (*(uint32_u *)(v10 + 8) ^ v6->f0x8_32) | (*(uint32_u *)(v10 + 4) ^ v6->f0x4_32) | (*(uint32_u *)v10 ^ v6->f0x0_32)) == 0) break;
        a1->f0x10_32 = v9;
        v7 = v9;
    }
    a1->f0x18_64 = (uint64_t)a2;
    return a1;
}
