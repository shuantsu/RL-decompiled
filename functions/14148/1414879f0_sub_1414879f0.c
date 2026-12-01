/* sub_1414879f0 @ 0x1414879f0
 * 367 bytes, 11 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487ad6 sub_141488090
 *   0x141487b41 sub_141488600
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414879f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1414879f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[6];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[44];
            uint64_t f0x48_64; /* struct s_1414879f0_32 * */
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[52];
            uint64_t f0x90_64; /* struct s_1414879f0_32 * */
            uint8_t _pad_0x98[88];
            uint64_t f0xf0_64; /* pointer */
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[16];
            uint32_t f0x110_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414879f0_0) == 276, "");

struct s_1414879f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414879f0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1414879f0_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414879f0_32) == 70, "");

struct s_1414879f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414879f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414879f0_33) == 40, "");

// 0x1414879f0 sub_1414879f0 (367 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1414879f0(struct s_1414879f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v14;
    uint16_t v5, v6;
    void *v7, *v8, *v9, *v11, *v13;
    struct s_1414879f0_32 *v12;

    v1 = a1->f0x110_32;
    if ((v1 == 0 || *(uint16_u *)((uint64_t)(v1 - 1) * 112 + a1->f0xf0_64 + 6) < a2) && v1 < a1->f0xf8_64) {
        v2 = a1->f0x18_32;
        v3 = v1 % v2;
        v4 = (uint64_t)v1 * 112 + a1->f0xf0_64;
        *(uint16_u *)v4 = a1->f0x4_16 + (uint16_t)(v1 / v2);
        v5 = a1->f0x14_16 * (uint16_t)v3;
        *(uint16_u *)(v4 + 2) = v5;
        if (v3 + 1 != a1->f0x18_32) {
            v6 = a1->f0x14_32;
        } else {
            v6 = a1->f0x10_32 - v5;
        }
        *(uint16_u *)(v4 + 4) = v6;
        *(uint16_u *)(v4 + 6) = a1->f0xc_16;
        v7 = (void *)(v4 + 8);
        *(ptr_u *)(v4 + 32) = v7;
        *(ptr_u *)(v4 + 40) = v7;
        a1->f0x110_32 = a1->f0x110_32 + 1;
    }
    v8 = (void *)((uint64_t)(a1->f0x110_32 - 1) * 112 + a1->f0xf0_64);
    v9 = v8 + 6;
    v10 = *(uint16_u *)v9;
    if (a2 > v10) {
        v11 = NULL;
    } else {
        v12 = (struct s_1414879f0_32 *)sub_141488090(a1, v8, (uint16_t)(a1->f0xc_32 - v10), (uint16_t)(v10 - a2 < a2 ? v10 : a2));
        *(uint16_u *)v9 = *(uint16_u *)v9 - v12->f0x44_16;
        v12->f0x0_64 = a1->f0x48_64;
        v12->f0x8_64 = (uint64_t)&a1->f0x48_64;
        *(ptr_u *)(a1->f0x48_64 + 8) = v12;
        a1->f0x48_64 = (uint64_t)v12;
        a1->f0x58_32 = a1->f0x58_32 + 1;
        v13 = v8 + 32;
        v12->f0x18_64 = *(uint64_u *)v13;
        v12->f0x20_64 = (uint64_t)v8 + 8;
        *(ptr_u *)(*(uint64_u *)v13 + 32) = v12;
        *(ptr_u *)v13 = v12;
        v14 = a1->f0x90_64;
        v12->f0x28_64 = (uint64_t)a1 + 96;
        v12->f0x30_64 = v14;
        *(ptr_u *)(a1->f0x90_64 + 40) = v12;
        a1->f0x90_64 = (uint64_t)v12;
        v11 = (void *)sub_141488600(a1, a2, a3, v12);
    }
    return v11;
}
