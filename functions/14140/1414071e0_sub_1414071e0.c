/* sub_1414071e0 @ 0x1414071e0
 * 678 bytes, 20 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141407210 sub_141395570
 *   0x141407351 sub_1414760a0
 *   0x141407411 sub_1414760a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414071e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414071e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_1) == 32, "");

struct s_1414071e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_32) == 64, "");

struct s_1414071e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_33) == 4, "");

struct s_1414071e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_34) == 8, "");

struct s_1414071e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_35) == 16, "");

struct s_1414071e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_36) == 4, "");

struct s_1414071e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_37) == 8, "");

struct s_1414071e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_38) == 16, "");

struct s_1414071e0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1414071e0_1 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_39) == 24, "");

struct s_1414071e0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1414071e0_1 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071e0_40) == 24, "");

// 0x1414071e0 sub_1414071e0 (678 bytes)
// likely: that there is no result (heuristic)
void sub_1414071e0(void *a1, struct s_1414071e0_1 *a2, uint32_t a3)
{
    struct s_1414071e0_32 *v1;
    uint64_t v2, v6, v7, v9, v11, v12, v14, v16, v18, v20, v21, v23;
    void *v3, *v8, *v10, *v13, *v15, *v17, *v19, *v22, *v24;
    struct s_1414071e0_39 *v4;
    struct s_1414071e0_40 *v5;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_141395570(a2->f0x18_64, &local_58);
    v1 = (struct s_1414071e0_32 *)local_48;
    v1->f0x0_64 = 0x5555555555555555;
    v1->f0x8_64 = 0x5555555555555555;
    v1->f0x10_64 = 0x5555555555555555;
    v1->f0x18_64 = 0x5555555555555555;
    v1->f0x20_64 = 0x5555555555555555;
    v1->f0x28_64 = 0x5555555555555555;
    v1->f0x30_64 = 0x5555555555555555;
    v1->f0x38_64 = 0x5555555555555555;
    v2 = local_58;
    if (v2 != 0) {
        *(uint16_u *)v2 = 0x5fc0;
        *(uint16_u *)(local_58 + 2) = 0;
        *(uint32_u *)(local_58 + 4) = a3;
        *(uint64_u *)(local_58 + 8) = 0;
        v2 = local_58;
    }
    v3 = (void *)local_50;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0x5fc0;
        *(uint16_u *)(local_50 + 2) = 0;
        *(uint32_u *)(local_50 + 4) = a3;
        *(uint64_u *)(local_50 + 8) = 0;
        v2 = local_58;
        v3 = (void *)local_50;
    }
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414071e0_39 *)local_40;
    }
    if (v3 == NULL) {
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = v3 + 16;
        v6 = local_38;
    }
    if (local_48 >= local_30) {
        v5 = (void *)v5 + 64;
    } else {
        v2 = v2 - 64;
    }
    if (v4 != NULL) {
        v7 = v2 - (uint64_t)v4;
        v8 = (void *)v4 + (v7 & 0xfffffffffffffff8);
        v4->f0x0_64 = v4->f0x0_64 ^ ((uint32_t)(v4->f0x0_64 ^ (v7 >> 4)) & 0xf);
        *(uint64_u *)(v8 - 16) = v4->f0x0_64;
        v9 = (v4->f0x8_64 & 0xfffffffffffffff0) | (v7 >> 8);
        v4->f0x8_64 = v9;
        *(uint64_u *)(v8 - 8) = v9;
        if ((((uint64_t)(v4->f0x8_32 & 0xf) << 4) | (v4->f0x0_32 & 0xf)) >= 3) {
            v4->f0x10_64 = (uint64_t)a2;
        }
        sub_1414760a0(a1, v4);
        v10 = (void *)local_48;
        v11 = (uint64_t)v4 - local_40;
        v12 = (int64_t)v11 >> 4;
        v13 = v10 + (v12 >> 4 << 2);
        v14 = v12 - 1 + ((int64_t)v7 >> 4);
        *(uint32_u *)v13 = *(uint32_u *)v13 & ~((uint32_t)3 << (((uint8_t)(v11 >> 4) << 1) & 0x1e));
        v15 = v10 + (v14 >> 4 << 2);
        *(uint32_u *)v15 = *(uint32_u *)v15 & ~((uint32_t)3 << (((uint8_t)v14 << 1) & 0x1e));
    }
    if (v5 != NULL) {
        v16 = v6 - (uint64_t)v5;
        v17 = (void *)v5 + (v16 & 0xfffffffffffffff8);
        v5->f0x0_64 = v5->f0x0_64 ^ ((uint32_t)(v5->f0x0_64 ^ (v16 >> 4)) & 0xf);
        *(uint64_u *)(v17 - 16) = v5->f0x0_64;
        v18 = (v5->f0x8_64 & 0xfffffffffffffff0) | (v16 >> 8);
        v5->f0x8_64 = v18;
        *(uint64_u *)(v17 - 8) = v18;
        if ((((uint64_t)(v5->f0x8_32 & 0xf) << 4) | (v5->f0x0_32 & 0xf)) >= 3) {
            v5->f0x10_64 = (uint64_t)a2;
        }
        sub_1414760a0(a1, v5);
        v19 = (void *)local_48;
        v20 = (uint64_t)v5 - local_40;
        v21 = (int64_t)v20 >> 4;
        v22 = v19 + (v21 >> 4 << 2);
        v23 = ((int64_t)v16 >> 4) - 1 + v21;
        *(uint32_u *)v22 = *(uint32_u *)v22 & ~((uint32_t)3 << (((uint8_t)(v20 >> 4) << 1) & 0x1e));
        v24 = v19 + (v23 >> 4 << 2);
        *(uint32_u *)v24 = *(uint32_u *)v24 & ~((uint32_t)3 << (((uint8_t)v23 << 1) & 0x1e));
    }
    return;
}
