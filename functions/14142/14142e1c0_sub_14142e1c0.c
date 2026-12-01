/* sub_14142e1c0 @ 0x14142e1c0
 * 634 bytes, 22 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142e1e0 sub_14142b2c0
 *   0x14142e2bf sub_141421b60
 *   0x14142e2f2 sub_141421b60
 *   0x14142e351 sub_141421b60
 *   0x14142e381 sub_14142e440
 *   0x14142e3a1 sub_141421b60
 *   0x14142e3d0 sub_141421b60
 *   0x14142e400 sub_14142e440
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14142e1c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142e1c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14142e1c0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e1c0_1) == 24, "");

struct s_14142e1c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[888];
            uint64_t f0x378_64; /* pointer */
            uint8_t _pad_0x380[8];
            uint64_t f0x388_64; /* pointer */
            uint8_t _pad_0x390[16];
            uint32_t f0x3a0_32;
            uint32_t f0x3a4_32;
            uint32_t f0x3a8_32;
            uint8_t _pad_0x3ac[324];
            uint32_t f0x4f0_32;
            uint8_t _pad_0x4f4[4];
            uint64_t f0x4f8_64;
            uint8_t _pad_0x500[8];
            uint64_t f0x508_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1264];
            uint64_t f0x4f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e1c0_0) == 1296, "");

struct s_14142e1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14142e1c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e1c0_32) == 16, "");

struct s_14142e1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14142e1c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e1c0_33) == 16, "");

struct s_14142e1c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14142e1c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e1c0_34) == 16, "");

// 0x14142e1c0 sub_14142e1c0 (634 bytes)
// likely: the result (heuristic)
uint64_t sub_14142e1c0(struct s_14142e1c0_0 *a1, struct s_14142e1c0_1 *a2)
{
    struct s_14142e1c0_32 *v1;
    uint32_t v2, v7, v9;
    uint64_t v3, v5, v8, v12, v14, v16, v17, v19, v20;
    void *v4, *v6, *v11, *v18;
    struct s_14142e1c0_33 *v10, *v13;
    struct s_14142e1c0_34 *v15;

    v1 = (struct s_14142e1c0_32 *)a2->f0x0_64;
    v2 = a2->f0x14_32;
    a1->f0x3a0_32 = v2;
    v3 = sub_14142b2c0(a1, v2);
    v4 = (void *)a1->f0x378_64;
    a1->f0x3a4_32 = v3;
    v5 = (uint64_t)((uint32_t)v3 & 0xf) * 28;
    v6 = v4 + ((uint64_t)(uint32_t)v3 >> 4 << 3);
    v7 = a1->f0x3a0_32 == *(uint32_u *)(*(uint64_u *)v6 + v5 + 4) ? (uint32_t)10 : 2;
    a1->f0x3a8_32 = v7;
    v8 = *(uint64_u *)v6 + v5 + 12;
    *(uint32_u *)v8 = *(uint32_u *)v8 | (v7 & 8);
    a2->f0x8_32 = 0xffffffff;
    a2->f0xc_32 = 0;
    v9 = a1->f0x3a4_32;
    a2->f0x10_32 = v9;
    if (v1 == NULL) {
        return v9;
    }
    v10 = (struct s_14142e1c0_33 *)v1->f0x8_64;
    if (v10 == NULL || v10->f0x8_64 == 0) {
        return (uint64_t)v10;
    }
    v11 = (void *)a1 + 1256;
    a2->f0x8_32 = *(uint32_u *)(((uint64_t)a1->f0x3a4_32 << 5) + a1->f0x388_64);
    a1->f0x4f0_64 = 0;
    v12 = a1->f0x4f0_64 >> 4;
    if (v12 >= a1->f0x4f8_64) {
        sub_141421b60(v11, v12);
    }
    *(ptr_u *)(*(uint64_u *)(a1->f0x508_64 + (v12 << 3)) + ((uint64_t)(a1->f0x4f0_32 & 0xf) << 3)) = v1;
    a1->f0x4f0_64 = a1->f0x4f0_64 + 1;
    v13 = (struct s_14142e1c0_33 *)v1->f0x8_64;
    v14 = a1->f0x4f0_64 >> 4;
    if (v14 >= a1->f0x4f8_64) {
        sub_141421b60(v11, v14);
    }
    *(ptr_u *)(*(uint64_u *)(a1->f0x508_64 + (v14 << 3)) + ((uint64_t)(a1->f0x4f0_32 & 0xf) << 3)) = v13;
    a1->f0x4f0_64 = a1->f0x4f0_64 + 1;
    v15 = (struct s_14142e1c0_34 *)v13->f0x8_64;
    while (v15 != NULL) {
        v16 = a1->f0x4f0_64 - 1;
        v17 = a1->f0x4f0_64 >> 4;
        v18 = *(ptr_u *)(*(uint64_u *)(a1->f0x508_64 + (v16 >> 4 << 3)) + ((uint64_t)((uint32_t)v16 & 0xf) << 3));
        if (v17 >= a1->f0x4f8_64) {
            sub_141421b60(v11, v17);
        }
        *(ptr_u *)(*(uint64_u *)(a1->f0x508_64 + (v17 << 3)) + ((uint64_t)(a1->f0x4f0_32 & 0xf) << 3)) = v15;
        a1->f0x4f0_64 = a1->f0x4f0_64 + 1;
        if ((uint8_t)(*(uint32_u *)v18 >> 31) == (uint8_t)(v15->f0x0_32 >> 31)) goto continue_b17;
        sub_14142e440(a1);
        a1->f0x4f0_64 = 0;
        v19 = a1->f0x4f0_64 >> 4;
        if (v19 >= a1->f0x4f8_64) {
            sub_141421b60(v11, v19);
        }
        *(ptr_u *)(*(uint64_u *)(a1->f0x508_64 + (v19 << 3)) + ((uint64_t)(a1->f0x4f0_32 & 0xf) << 3)) = v18;
        a1->f0x4f0_64 = a1->f0x4f0_64 + 1;
        v20 = a1->f0x4f0_64 >> 4;
        if (v20 >= a1->f0x4f8_64) {
            sub_141421b60(v11, v20);
        }
        *(ptr_u *)(*(uint64_u *)(a1->f0x508_64 + (v20 << 3)) + ((uint64_t)(a1->f0x4f0_32 & 0xf) << 3)) = v15;
        a1->f0x4f0_64 = a1->f0x4f0_64 + 1;
    continue_b17:
        v15 = (struct s_14142e1c0_34 *)v15->f0x8_64;
    }
    sub_14142e440(a1);
    v10 = (struct s_14142e1c0_33 *)a1->f0x388_64;
    a2->f0xc_32 = *(uint32_u *)((void *)v10 + ((uint64_t)a1->f0x3a4_32 << 5)) - a2->f0x8_32;
    return (uint64_t)v10;
}
