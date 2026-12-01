/* sub_1418065d0 @ 0x1418065d0
 * 300 bytes, 22 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180667e sub_141807cb0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418065d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1418065d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* struct s_1418065d0_32 * */
    uint8_t _pad_0x50[344];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418065d0_1) == 425, "");

struct s_1418065d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* struct s_1418065d0_32 * */
    uint8_t _pad_0x50[344];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418065d0_2) == 425, "");

struct s_1418065d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1418065d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418065d0_0) == 176, "");

struct s_1418065d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418065d0_32) == 40, "");

struct s_1418065d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418065d0_33) == 80, "");

struct s_1418065d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1418065d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418065d0_34) == 32, "");

struct s_1418065d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418065d0_32 * */
    uint64_t f0x8_64; /* struct s_1418065d0_32 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418065d0_35) == 40, "");

// 0x1418065d0 sub_1418065d0 (300 bytes)
// likely: the result (heuristic)
uint64_t sub_1418065d0(struct s_1418065d0_0 *a1, struct s_1418065d0_1 *a2, struct s_1418065d0_2 *a3)
{
    struct s_1418065d0_32 *v1, *v2, *v3, *v4;
    void *v5, *v6, *v8;
    struct s_1418065d0_33 *v7;
    struct s_1418065d0_34 *v9;
    struct s_1418065d0_35 *v10;

    if ((a2->f0x1a8_8 & 7) != 0 || (a3->f0x1a8_8 & 7) != 0) {
        return 0;
    }
    v1 = (struct s_1418065d0_32 *)a2->f0x48_64;
    v2 = (struct s_1418065d0_32 *)a3->f0x48_64;
    if ((uint32_t)((a2->f0x38_64 - a2->f0x30_64) >> 3) >= (uint32_t)((a3->f0x38_64 - a3->f0x30_64) >> 3)) {
        v3 = v2;
        v4 = v1;
    } else {
        v3 = v1;
        v4 = v2;
    }
    v5 = (void *)v3->f0x20_64;
    v6 = (void *)v3->f0x18_64;
    for (; v6 != v5; v6 = (uint64_t)v6 + 8) {
        v7 = *(ptr_u *)v6;
        v8 = (void *)v7->f0x8_64;
        if (((v8 != v3 || v7->f0x10_64 != (uint64_t)v4) && (v8 != v4 || v7->f0x10_64 != (uint64_t)v3)) || v7->f0x20_32 >= 3) continue;
        if (v7 == NULL) {
            return *(uint64_u *)88;
        }
        return v7->f0x48_64;
    }
    v9 = (struct s_1418065d0_34 *)a1->f0xa8_64;
    if (v9->f0x18_64 == 0) {
        sub_141807cb0(v9);
    }
    v10 = (struct s_1418065d0_35 *)v9->f0x18_64;
    v9->f0x18_64 = v10->f0x0_64;
    if (v10 != NULL) {
        v10->f0x18_32 = 0;
        v10->f0x20_64 = 0;
        v10->f0x0_64 = (uint64_t)v1;
        v10->f0x8_64 = (uint64_t)v2;
        v10->f0x10_64 = 0xffffffffffffffff;
    }
    return (uint64_t)v10;
}
