/* sub_141488170 @ 0x141488170
 * 444 bytes, 22 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414881c6 sub_141488780
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141488170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141488170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141488170_34 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141488170_33 * */
    uint64_t f0x18_64; /* struct s_141488170_16 * */
    uint64_t f0x20_64; /* struct s_141488170_16 * */
    uint64_t f0x28_64; /* struct s_141488170_35 * */
    uint64_t f0x30_64; /* struct s_141488170_36 * */
    uint64_t f0x38_64; /* struct s_141488170_32 * */
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_1) == 70, "");

struct s_141488170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141488170_1 * */
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint64_t f0x90_64; /* struct s_141488170_16 * */
    uint8_t _pad_0x98[72];
    uint64_t f0xe0_64; /* struct s_141488170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_0) == 232, "");

struct s_141488170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_32) == 6, "");

struct s_141488170_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141488170_33 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141488170_16 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_16) == 72, "");

struct s_141488170_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64; /* struct s_141488170_16 * */
            uint64_t f0x20_64; /* struct s_141488170_33 * */
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint16_t f0x34_16;
            uint16_t f0x36_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_33) == 56, "");

struct s_141488170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_34) == 16, "");

struct s_141488170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_35) == 56, "");

struct s_141488170_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488170_36) == 48, "");

// 0x141488170 sub_141488170 (444 bytes)
// likely: the result (heuristic)
struct s_141488170_16 *sub_141488170(struct s_141488170_0 *a1, struct s_141488170_1 *a2)
{
    struct s_141488170_32 *v1;
    struct s_141488170_16 *v2;
    void *v3;
    uint8_t v4;
    struct s_141488170_33 *v5, *v6;
    uint16_t v7, v8, v9;
    bool v10, v11;
    int16_t v12;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_141488170_32 *)a2->f0x38_64;
    v2 = (struct s_141488170_16 *)a2->f0x20_64;
    v3 = (void *)v1 + 8;
    if (v2 != v3) {
        v4 = 1;
    } else {
        v2 = (struct s_141488170_16 *)a2->f0x18_64;
        if (v2 == v3) {
            return NULL;
        }
        v4 = 0;
    }
    if (v2->f0x44_16 > a2->f0x44_16) {
        return NULL;
    }
    v5 = (struct s_141488170_33 *)v2->f0x10_64;
    v6 = (struct s_141488170_33 *)a2->f0x10_64;
    sub_141488780(a1, a2);
    v7 = a2->f0x42_16;
    v8 = a2->f0x44_16;
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    a1->f0x58_32 = a1->f0x58_32 - 1;
    if ((int16_t)a2->f0x40_16 >= 0) {
        *(uint64_u *)(a2->f0x28_64 + 48) = a2->f0x30_64;
        *(uint64_u *)(a2->f0x30_64 + 40) = a2->f0x28_64;
    }
    *(uint64_u *)(a2->f0x18_64 + 32) = a2->f0x20_64;
    *(uint64_u *)(a2->f0x20_64 + 24) = a2->f0x18_64;
    a2->f0x0_64 = a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)a2;
    if (v5->f0x0_64 == 0 && v5->f0x28_64 == 0 && v5->f0x36_16 == v1->f0x4_16) {
        v9 = v5->f0x30_16;
        v10 = v4 == 0;
        if (v10) {
            v11 = v5->f0x34_16 + (uint32_t)v9 == v7;
        } else {
            v11 = (uint32_t)(v8 + (uint64_t)v7) == v9;
        }
        if (v11) {
            v6->f0x0_64 = a1->f0xe0_64;
            a1->f0xe0_64 = (uint64_t)v6;
            if (!v10) {
                v5->f0x30_16 = v7;
            }
            v5->f0x34_16 = v5->f0x34_16 + v8;
            goto L_1414882cb;
        }
    }
    v6->f0x20_64 = (uint64_t)v5;
    v6->f0x28_64 = 0;
    v6->f0x18_64 = (uint64_t)v2;
    *(uint16_u *)&shadow_1[2] = v1->f0x2_16;
    *(uint16_u *)&shadow_1[6] = v1->f0x4_16;
    *(uint16_u *)shadow_1 = v7;
    *(uint16_u *)&shadow_1[4] = v8;
    v6->f0x30_64 = *(uint64_u *)shadow_1;
    v2->f0x10_64 = (uint64_t)v6;
L_1414882cb:
    if (v4 != 0) {
        v2->f0x42_16 = v7;
    }
    v2->f0x44_16 = v2->f0x44_16 + v8;
    v12 = v2->f0x40_16;
    if (v12 <= -1) {
        v2->f0x46_16 = 0;
        v2->f0x40_16 = v12 & 0x7fff;
        v2->f0x30_64 = a1->f0x90_64;
        v2->f0x28_64 = (uint64_t)a1 + 96;
        *(ptr_u *)(a1->f0x90_64 + 40) = v2;
        a1->f0x90_64 = (uint64_t)v2;
    }
    return v2;
}
