/* sub_1416147d0 @ 0x1416147d0
 * 383 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614889 sub_141622590
 *   0x1416148bf sub_141576ad0
 *   0x1416148e1 sub_141577e30
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416147d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416147d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416147d0_1) == 64, "");

struct s_1416147d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416147d0_1 * */
    uint64_t f0x8_64; /* struct s_1416147d0_2 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416147d0_0) == 64, "");

struct s_1416147d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416147d0_2) == 88, "");

struct s_1416147d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416147d0_32) == 16, "");

struct s_1416147d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416147d0_33) == 16, "");

// 0x1416147d0 sub_1416147d0 (383 bytes)
// likely: the result (heuristic)
struct s_1416147d0_0 *sub_1416147d0(struct s_1416147d0_0 *a1, struct s_1416147d0_1 *a2, struct s_1416147d0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v11, v13;
    struct s_1416147d0_32 *v3;
    uint32_t v8;
    struct s_1416147d0_2 *v10;
    struct s_1416147d0_33 *v12;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_32 = 0;
    a1->f0x8_64 = (uint64_t)a3;
    v1 = a4;
    a1->f0x18_32 = a4;
    v2 = a2->f0x38_64;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = v2;
    v3 = (void *)a1 + 64;
    v4 = 8;
    do {
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        v3 = (void *)v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    if (a4 == 0) {
        a1->f0x10_32 = a1->f0x10_32 + a4;
        return a1;
    }
    v5 = *(uint64_u *)(a1->f0x8_64 + 64);
    v6 = v5 - v1;
    if (a4 > 8) {
        if (v6 < v5) {
            v7 = v6 << 5;
            do {
                sub_141576ad0((void *)a1 + 32, *(uint64_u *)(a1->f0x8_64 + 56) + v7);
                v7 = v7 + 32;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    } else if (v6 < v5) {
        v8 = 0;
        v9 = v6 << 5;
        do {
            sub_141622590((void *)a1 + (((uint64_t)v8 + 2) << 5), *(uint64_u *)(a1->f0x8_64 + 56) + v9);
            v8 = v8 + 1;
            v9 = v9 + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    v10 = (struct s_1416147d0_2 *)a1->f0x8_64;
    v11 = v10->f0x40_64;
    sub_141577e30((void *)v10 + 56, v10->f0x50_64, v6);
    if (v6 <= v11) {
        a1->f0x10_32 = a1->f0x10_32 + a4;
        return a1;
    }
    v12 = (struct s_1416147d0_33 *)((v11 << 5) + v10->f0x38_64);
    if (v6 == v11) {
        a1->f0x10_32 = a1->f0x10_32 + a4;
        return a1;
    }
    v13 = v6 - v11;
    do {
        if (v12 != NULL) {
            v12->f0x0_32 = 0;
            v12->f0x8_64 = 0;
        }
        v12 = (void *)v12 + 32;
        v13 = v13 - 1;
    } while (v13 != 0);
    a1->f0x10_32 = a1->f0x10_32 + a4;
    return a1;
}
