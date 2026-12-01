/* sub_141431c90 @ 0x141431c90
 * 315 bytes, 10 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141431cf7 sub_141421ca0
 *   0x141431d78 sub_141421ca0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141431c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141431c90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431c90_1) == 8, "");

struct s_141431c90_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431c90_2) == 8, "");

struct s_141431c90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[72];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[8];
            uint64_t f0x98_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431c90_0) == 160, "");

// 0x141431c90 sub_141431c90 (315 bytes)
// likely: that there is no result (heuristic)
void sub_141431c90(struct s_141431c90_0 *a1, struct s_141431c90_1 *a2, struct s_141431c90_2 *a3)
{
    uint32_t v1, v4, v5, v6, v9;
    uint64_t v2, v3, v7, v8;

    if (a2->f0x4_32 == 0) {
        a2->f0x0_32 = a1->f0x80_32;
        v1 = a3->f0x0_32;
        v2 = a1->f0x80_64 >> 4;
        v3 = ((uint64_t)(v1 & 0xf) << 4) + *(uint64_u *)(a1->f0x30_64 + ((uint64_t)v1 >> 4 << 3));
        if (v2 >= a1->f0x88_64) {
            sub_141421ca0((void *)a1 + 120, v2);
        }
        *(uint128_u *)(*(uint64_u *)(a1->f0x98_64 + (v2 << 3)) + ((uint64_t)(a1->f0x80_32 & 0xf) << 4)) = *(uint128_u *)v3;
        a1->f0x80_64 = a1->f0x80_64 + 1;
        a2->f0x4_32 = a2->f0x4_32 + 1;
    }
    v4 = a3->f0x4_32 & 0xfffffff;
    if (v4 < 2) {
        return;
    }
    v5 = 1;
    do {
        v6 = a3->f0x0_32 + v5;
        v7 = a1->f0x80_64 >> 4;
        v8 = ((uint64_t)(v6 & 0xf) << 4) + *(uint64_u *)(a1->f0x30_64 + ((uint64_t)v6 >> 4 << 3));
        if (v7 >= a1->f0x88_64) {
            sub_141421ca0((void *)a1 + 120, v7);
        }
        v9 = v5 + 1;
        *(uint128_u *)(*(uint64_u *)(a1->f0x98_64 + (v7 << 3)) + ((uint64_t)(a1->f0x80_32 & 0xf) << 4)) = *(uint128_u *)v8;
        a1->f0x80_64 = a1->f0x80_64 + 1;
        a2->f0x4_32 = a2->f0x4_32 + 1;
        v5 = v9;
    } while (v5 < v4);
    return;
}
