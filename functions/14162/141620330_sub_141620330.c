/* sub_141620330 @ 0x141620330
 * 323 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416203cb sub_14161dc10
 *   0x1416203d9 sub_1413c5580
 *   0x141620441 sub_141620480
 *   0x14162044e sub_141655c60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141620330(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141620330_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141620480_3; /* likely: accessed elsewhere (types.h) */

struct s_141620330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64; /* struct s_141620330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620330_0) == 136, "");

struct s_141620330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141620330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620330_32) == 24, "");

struct s_141620330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141620330_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620330_33) == 512, "");

struct s_141620330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620330_34) == 92, "");

// 0x141620330 sub_141620330 (323 bytes)
// likely: the result (heuristic)
void *sub_141620330(struct s_141620330_0 *a1, uint32_t a2, void *a3, struct s_141620480_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v9, v10;
    struct s_141620330_32 *v3;
    struct s_141620330_33 *v4;
    struct s_141620330_34 *v5;
    void *v6;
    uint32_t v7;
    uint8_t v8;
    uint8_t local_58[8];
    uint32_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a1->f0x58_32 + (uint64_t)a2;
    v2 = (uint32_t)v1;
    if (v2 > a1->f0x40_64 + a1->f0x28_64) {
        do {
            local_50 = (local_50 & 0xfffffc00) | 0x7fffc00;
            v3 = (struct s_141620330_32 *)a1->f0x80_64;
            local_48 = 0;
            v4 = (struct s_141620330_33 *)v3->f0x10_64;
            local_38 = 0;
            v5 = (struct s_141620330_34 *)v4->f0x1f8_64;
            v5->f0x58_32 = v5->f0x58_32 + 1;
            v6 = (void *)v5 + 64;
            shadow_0 = (uint64_t)v6;
            sub_14161dc10((void *)a1 + 40, local_58, &shadow_0, &local_50);
            v7 = v5->f0x58_32;
            v5->f0x58_32 = v7 - 1;
            if (v7 == 1) {
                sub_1413c5580(v6);
            }
        } while (v2 > a1->f0x40_64 + a1->f0x28_64);
        a4 = (struct s_141620480_3 *)shadow_3;
    }
    v8 = a7;
    v9 = a6;
    v10 = a5;
    if (v2 != a1->f0x40_64 + a1->f0x28_64) {
        sub_141655c60(a1, v1, a3, a4, v10, v9, v8);
    } else {
        v1 = *(uint64_u *)sub_141620480(a1, &shadow_0, a3, a4, v10, v9, v8);
    }
    return (void *)(a1->f0x38_64 + 16 + ((uint32_t)v1 - a1->f0x28_64) * 56);
}
