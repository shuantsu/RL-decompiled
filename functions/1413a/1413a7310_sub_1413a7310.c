/* sub_1413a7310 @ 0x1413a7310
 * 316 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a735c (indirect)
 *   0x1413a7389 sub_141366cb0
 *   0x1413a73db sub_1413a6f00
 *   0x1413a73e3 sub_1413683c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413a7310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a6fe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413a7310_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_3) == 57, "");

struct s_1413a7310_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_2) == 76, "");

struct s_1413a7310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_1) == 80, "");

struct s_1413a7310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413a7310_35 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413a7310_32 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_1413a7310_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1413a7310_34 * */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_0) == 105, "");

struct s_1413a7310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_32) == 16, "");

struct s_1413a7310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_33) == 68, "");

struct s_1413a7310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_34) == 80, "");

struct s_1413a7310_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413a7310_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7310_35) == 16, "");

// 0x1413a7310 sub_1413a7310 (316 bytes)
// likely: the result (heuristic)
int8_t sub_1413a7310(struct s_1413a7310_0 *a1, struct s_1413a7310_1 *a2, struct s_1413a7310_2 *a3, struct s_1413a7310_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v5, *v6, *v10;
    struct s_1413a7310_33 *v2;
    uint32_t v3, v7, v11;
    uint64_t v4;
    struct s_1413a7310_34 *v8;
    struct s_1413a7310_35 *v9;
    uint8_t v12;
    uint32_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4->f0x38_8 != 0) {
        return 0;
    }
    if (a1->f0x38_64 == 0) {
        return 0;
    }
    if (a4->f0x28_32 > 1) {
        return 0;
    }
    v1 = (void *)(a1->f0x18_64 + 8);
    v2 = (struct s_1413a7310_33 *)VCALL(v1, 2)(v1) /* likely */;
    v3 = a2->f0x48_32 + a3->f0x48_32;
    if (v3 <= v2->f0x30_32) {
        sub_141366cb0(a4, &shadow_3, &local_38);
        v4 = a1->f0x38_64;
        v5 = (void *)a6;
        if (*(uint32_u *)v4 * shadow_3 + *(uint32_u *)v5 > v2->f0x3c_32) {
            return 0;
        }
        v6 = (void *)a7;
        v7 = local_38;
        if (*(uint32_u *)v6 + v7 > v2->f0x40_32) {
            v4 = v7;
            return 0;
        }
        v8 = (struct s_1413a7310_34 *)a5;
        v8->f0x48_32 = v3;
        v8->f0x4c_32 = a2->f0x4c_32;
        v8->f0x28_32 = 1;
        sub_1413a6f00(v8);
        sub_1413683c0(a4);
        v9 = (struct s_1413a7310_35 *)a1->f0x8_64;
        if (a1->f0x0_64 == v9->f0x0_64) {
            if (v9->f0x8_64 == (uint64_t)a2) {
                v9->f0x8_64 = (uint64_t)v8;
            }
        }
        if (a1->f0x50_64 == (uint64_t)a2) {
            a1->f0x50_64 = (uint64_t)v8;
        }
        v10 = (void *)a1->f0x38_64;
        a1->f0x60_64 = (uint64_t)v8;
        v11 = local_38;
        *(uint32_u *)v5 = *(uint32_u *)v5 + *(uint32_u *)v10 * shadow_3;
        *(uint32_u *)v6 = *(uint32_u *)v6 + v11;
        a1->f0x68_8 = 0;
        v4 = v11;
        v12 = 0;
    } else {
        v12 = 0;
    }
    return v12;
}
