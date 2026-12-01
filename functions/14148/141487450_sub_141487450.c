/* sub_141487450 @ 0x141487450
 * 449 bytes, 14 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414874e1 sub_141488780
 *   0x1414874ec sub_141488780
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141487450(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141487450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141487450_32 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_141487450_32 * */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[132];
    uint64_t f0xe0_64; /* struct s_141487450_33 * */
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[24];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487450_0) == 276, "");

struct s_141487450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141487450_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141487450_33 * */
    uint64_t f0x18_64; /* struct s_141487450_36 * */
    uint64_t f0x20_64; /* struct s_141487450_32 * */
    uint64_t f0x28_64; /* struct s_141487450_34 * */
    uint64_t f0x30_64; /* struct s_141487450_35 * */
    uint64_t f0x38_64; /* struct s_141487450_37 * */
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487450_32) == 70, "");

struct s_141487450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487450_33) == 56, "");

struct s_141487450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487450_34) == 56, "");

struct s_141487450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487450_35) == 48, "");

struct s_141487450_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487450_36) == 40, "");

struct s_141487450_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487450_37) == 6, "");

// 0x141487450 sub_141487450 (449 bytes)
// likely: that there is no result (heuristic)
void sub_141487450(struct s_141487450_0 *a1)
{
    uint64_t v1, v2, v5;
    void *v3;
    struct s_141487450_32 *v4, *v6;
    struct s_141487450_33 *v7, *v8, *v11, *v12;
    uint16_t v9, v10, v13, v14;

    if (a1->f0x110_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0xf0_64;
        v4 = *(ptr_u *)(v3 + v1 + 40);
        v5 = (uint64_t)v3 + 8 + v1;
        if ((uint64_t)v4 == v5) goto continue_b11;
        do {
            v6 = (struct s_141487450_32 *)v4->f0x20_64;
            if ((uint64_t)v6 == v5) break;
            v7 = (struct s_141487450_33 *)v4->f0x10_64;
            v8 = (struct s_141487450_33 *)v6->f0x10_64;
            if ((v7->f0x28_64 | v7->f0x20_64 | v8->f0x28_64 | v8->f0x20_64) != 0) {
                v4 = v6;
            } else {
                sub_141488780(a1, v4);
                sub_141488780(a1, v6);
                v9 = v4->f0x44_16;
                v10 = v6->f0x44_16;
                v11 = (struct s_141487450_33 *)v6->f0x10_64;
                v11->f0x0_64 = a1->f0xe0_64;
                a1->f0xe0_64 = (uint64_t)v11;
                *(uint64_u *)(v6->f0x0_64 + 8) = v6->f0x8_64;
                *(uint64_u *)v6->f0x8_64 = v6->f0x0_64;
                a1->f0x58_32 = a1->f0x58_32 - 1;
                if ((int16_t)v6->f0x40_16 >= 0) {
                    *(uint64_u *)(v6->f0x28_64 + 48) = v6->f0x30_64;
                    *(uint64_u *)(v6->f0x30_64 + 40) = v6->f0x28_64;
                }
                *(uint64_u *)(v6->f0x18_64 + 32) = v6->f0x20_64;
                *(uint64_u *)(v6->f0x20_64 + 24) = v6->f0x18_64;
                v6->f0x0_64 = a1->f0x38_64;
                a1->f0x38_64 = (uint64_t)v6;
                v12 = (struct s_141487450_33 *)v4->f0x10_64;
                v13 = v4->f0x42_16;
                v14 = v10 + v9;
                v4->f0x44_16 = v14;
                v12->f0x30_16 = v13;
                *(uint16_u *)(v4->f0x10_64 + 50) = *(uint16_u *)(v4->f0x38_64 + 2);
                *(uint16_u *)(v4->f0x10_64 + 52) = v14;
                *(uint16_u *)(v4->f0x10_64 + 54) = *(uint16_u *)(v4->f0x38_64 + 4);
                *(uint64_u *)(v4->f0x0_64 + 8) = v4->f0x8_64;
                *(uint64_u *)v4->f0x8_64 = v4->f0x0_64;
                v4->f0x8_64 = a1->f0x50_64;
                v4->f0x0_64 = (uint64_t)a1 + 72;
                *(ptr_u *)a1->f0x50_64 = v4;
                a1->f0x50_64 = (uint64_t)v4;
            }
        } while ((uint64_t)v4 != v5);
    continue_b11:
        v2 = v2 + 1;
        v1 = v1 + 112;
    } while (v2 < a1->f0x110_32);
    return;
}
