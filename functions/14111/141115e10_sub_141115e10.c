/* sub_141115e10 @ 0x141115e10
 * 411 bytes, 13 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141115eb8 sub_141114a60
 *   0x141115f17 sub_141114a60
 *   0x141115f6d sub_141114a60
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141115e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115e10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141115e10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[304];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[8];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[20];
            uint64_t f0x16c_64;
            uint8_t _pad_0x174[308];
            uint32_t f0x2a8_32;
            uint8_t _pad_0x2ac[8];
            uint32_t f0x2b4_32;
            uint8_t _pad_0x2b8[20];
            uint64_t f0x2cc_64;
            uint8_t _pad_0x2d4[308];
            uint32_t f0x408_32;
            uint8_t _pad_0x40c[8];
            uint32_t f0x414_32;
            uint8_t _pad_0x418[20];
            uint64_t f0x42c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115e10_0) == 1076, "");

struct s_141115e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115e10_32) == 32, "");

struct s_141115e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115e10_33) == 20, "");

struct s_141115e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115e10_34) == 32, "");

struct s_141115e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115e10_35) == 32, "");

struct s_141115e10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115e10_36) == 32, "");

// 0x141115e10 sub_141115e10 (411 bytes)
// likely: that there is no result (heuristic)
void sub_141115e10(struct s_141115e10_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v10, v13;
    uint64_t v3, v9, v12, v15;
    bool v4;
    struct s_141115e10_32 *v5;
    struct s_141115e10_33 *v7;
    struct s_141115e10_34 *v8;
    struct s_141115e10_35 *v11;
    struct s_141115e10_36 *v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a5;
    v2 = a6;
    a1->f0x8_64 = a2;
    v3 = a2 >> 32;
    a1->f0x4_32 = v2;
    a1->f0x10_64 = (uint64_t)a3;
    v4 = (uint32_t)(a2 >> 32) == 0;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = a3 + v3;
    }
    v6 = v5->f0x1c_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = a3 + v6;
    }
    if (v7->f0x10_32 == 0) {
        a1->f0x0_8 = 0;
        return;
    }
    a1->f0x0_8 = 1;
    if (v4) {
        v8 = NULL;
    } else {
        v8 = a3 + v3;
    }
    v9 = v8->f0x18_64;
    *(uint64_u *)shadow_0 = 0;
    *(uint16_u *)shadow_0 = 1;
    *(uint32_u *)&shadow_0[4] = 0;
    sub_141114a60((void *)a1 + 24, *(uint64_u *)shadow_0, a3, a4, 1);
    a1->f0x16c_64 = v9;
    a1->f0x154_32 = v1;
    a1->f0x148_32 = 0;
    v10 = a1->f0xc_32;
    if (v10 == 0) {
        v11 = NULL;
    } else {
        v11 = a3 + v10;
    }
    v12 = v11->f0x18_64;
    *(uint64_u *)shadow_0 = 0;
    *(uint16_u *)shadow_0 = 1;
    *(uint32_u *)&shadow_0[4] = 0;
    sub_141114a60((void *)a1 + 376, *(uint64_u *)shadow_0, a3, a4, 1);
    a1->f0x2cc_64 = v12;
    a1->f0x2b4_32 = v1;
    a1->f0x2a8_32 = 0;
    v13 = a1->f0xc_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v14 = a3 + v13;
    }
    v15 = v14->f0x18_64;
    *(uint64_u *)shadow_0 = 0;
    *(uint16_u *)shadow_0 = 1;
    *(uint32_u *)&shadow_0[4] = 0;
    sub_141114a60((void *)a1 + 728, *(uint64_u *)shadow_0, a3, a4, 1);
    a1->f0x42c_64 = v15;
    a1->f0x414_32 = v1;
    a1->f0x408_32 = 0;
    return;
}
