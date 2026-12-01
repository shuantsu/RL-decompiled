/* sub_1413ce4f0 @ 0x1413ce4f0
 * 493 bytes, 18 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ce50c sub_1413cc2a0
 *   0x1413ce527 sub_1413c7e80
 *   0x1413ce570 sub_14145e270
 *   0x1413ce582 sub_14145f830
 *   0x1413ce598 sub_1413848d0
 *   0x1413ce5c9 (indirect)
 *   0x1413ce6c1 sub_1413793c0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413ce4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413ce4f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413ce4f0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce4f0_2) == 40, "");

struct s_1413ce4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413ce4f0_34 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1413ce4f0_33 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* struct s_1413ce4f0_35 * */
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce4f0_0) == 108, "");

struct s_1413ce4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1413848d0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce4f0_32) == 40, "");

struct s_1413848d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413ce4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce4f0_33) == 108, "");

struct s_1413ce4f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413848d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce4f0_34) == 24, "");

struct s_1413848d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ce4f0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce4f0_35) == 49, "");

struct s_1413ce4f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce4f0_36) == 12, "");

// 0x1413ce4f0 sub_1413ce4f0 (493 bytes)
// likely: the result (heuristic)
void *sub_1413ce4f0(struct s_1413ce4f0_0 *a1, void *a2, struct s_1413ce4f0_2 *a3)
{
    struct s_1413ce4f0_32 *v1;
    struct s_1413848d0_2 *v2;
    uint64_t v3, v10, v12, v15;
    bool v4;
    struct s_1413ce4f0_33 *v5, *v6;
    void *v7, *v8, *v11, *v13;
    struct s_1413ce4f0_35 *v9, *v14;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1413ce4f0_32 *)sub_1413cc2a0(a1);
    if (v1 != NULL) {
        v1->f0x8_64 = v1->f0x8_64 + 1;
    }
    v2 = (struct s_1413848d0_2 *)v1->f0x20_64;
    sub_1413c7e80(v1, v2);
    while (a3 != NULL) {
        if ((void *)a3 == v1) {
            v3 = v1->f0x8_64;
            v1->f0x8_64 = v3 - 1;
            *(uint64_u *)a2 = 0;
            v4 = v3 == 1;
            goto L_b14;
        }
        a3 = (struct s_1413ce4f0_2 *)a3->f0x20_64;
    }
    v5 = (struct s_1413ce4f0_33 *)a1->f0x38_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = ((uint8_t)(v5->f0x6a_16 >> 9) & 1) != 0 ? v5 : NULL;
        if (v6 != NULL) {
            v7 = (void *)v6 + 216;
            sub_14145f830(v7, v6, sub_14145e270(v7, a1));
        }
    }
    sub_1413848d0(*(uint64_u *)(a1->f0x20_64 + 16), v6, v2, a1);
    if (a1->f0x60_64 == 0) {
        v8 = *(ptr_u *)&g_14251f348;
        shadow_2 = 322;
        v9 = (struct s_1413ce4f0_35 *)VCALL(v8, 14)(v8, a1, 64, &shadow_2) /* likely */;
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_64 = 0;
            v9->f0x10_64 = 0;
            v9->f0x18_64 = 0;
            v9->f0x20_64 = 0;
            v9->f0x28_64 = 0;
            v9->f0x0_32 = 0x3f800000;
            v9->f0x14_32 = 0x3f800000;
            v9->f0x28_32 = 0x3f800000;
        }
        a1->f0x60_64 = (uint64_t)v9;
    }
    *(ptr_u *)a2 = v1;
    v10 = (uint64_t)v1 & 0xfffffffffffff000;
    v11 = (void *)(v10 + 32);
    v12 = (uint64_t)(uint32_t)((int64_t)((uint64_t)v1 - v10 - 56) / 56) << 3;
    v13 = *(ptr_u *)(*(uint64_u *)v11 + v12 + 40);
    v14 = (struct s_1413ce4f0_35 *)a1->f0x60_64;
    *(uint128_u *)v14 = *(uint128_u *)(v13 + 16);
    *(uint128_u *)&v14->f0x10_64 = *(uint128_u *)(v13 + 32);
    *(uint128_u *)&v14->f0x20_64 = *(uint128_u *)(v13 + 48);
    *(uint8_t *)(a1->f0x60_64 + 48) = (uint8_t)(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v11 + v12 + 40) + 10) >> 9) & 1;
    a1->f0x6a_16 = a1->f0x6a_16 | 0x8000;
    v15 = v1->f0x8_64;
    v1->f0x8_64 = v15;
    v4 = v15 == 0;
L_b14:
    if (v4) {
        sub_1413793c0(v1);
    }
    return a2;
}
