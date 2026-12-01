/* sub_141460680 @ 0x141460680
 * 432 bytes, 26 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414606d4 sub_14145f830
 *   0x14146070f (indirect)
 *   0x14146072d (indirect)
 *   0x141460749 sub_14145f680
 *   0x14146077f sub_14145f680
 *   0x14146078c sub_14145e2a0
 *   0x14146079c sub_14145ed90
 *   0x1414607a4 sub_14135f720
 *   0x141460818 sub_14145f680
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141460680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

struct s_141460680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460680_0) == 43, "");

struct s_141460680_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[36];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[58];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460680_32) == 108, "");

struct s_141460680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460680_33) == 64, "");

struct s_141460680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460680_34) == 48, "");

struct s_141460680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460680_35) == 64, "");

// 0x141460680 sub_141460680 (432 bytes)
// likely: the result (heuristic)
int8_t sub_141460680(struct s_141460680_0 *a1, struct s_14145f830_1 *a2)
{
    uint8_t v1, v8, v14;
    uint64_t v2, v3, v5, v9;
    void *v4;
    struct s_141460680_32 *v6;
    struct s_141460680_35 *v7;
    struct s_141460680_34 *v10;
    int32_t v11;
    uint32_t v12;
    struct s_141460680_33 *v13;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = 1;
    a1->f0x20_64 = 0;
    if (a1->f0x8_64 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x0_64;
        a1->f0x28_16 = a1->f0x28_16 + 1;
        v5 = v3 + (uint64_t)v4;
        sub_14145f830(a1, a2, v2);
        v6 = *(ptr_u *)v5;
        if (((v6->f0x6a_8 >> 6) & 1) == 0) {
            if (v6 == NULL) {
                v7 = *(ptr_u *)(v3 + a1->f0x0_64);
                if (v7 != NULL) {
                    v7->f0x38_64 = 0;
                }
                sub_14145f680(a1, v2);
                v8 = a1->f0x2a_8;
                a1->f0x20_64 = 0;
                if ((v8 & 2) == 0) goto continue_b19;
                a1->f0x2a_8 = v8 | 1;
                goto continue_b19;
            }
            if ((v6->f0x6a_16 & 0x1000) == 0) {
                if ((int32_t)v6->f0x2c_32 >= -1) {
                    v9 = VCALL(v6, 75)(v6) /* likely */;
                    v6->f0x6a_16 = v6->f0x6a_16 | 0x1000;
                    if ((uint8_t)v9 == 0) {
                        v10 = *(ptr_u *)v5;
                        v11 = v10->f0x2c_32;
                        if (v11 >= 0) {
                            local_38 = (uint64_t)v10;
                            v12 = ~v11;
                            if (v10 != NULL) {
                                v10->f0x8_32 = v10->f0x8_32 + 1;
                            }
                            local_30 = *(uint32_u *)(v5 + 8);
                            local_2c = *(uint32_u *)(v5 + 12);
                            sub_14145f680(a1, v2);
                            v10->f0x2c_32 = v12;
                            sub_14145ed90(a1, sub_14145e2a0(a1, v12), &local_38);
                            sub_14135f720(v10);
                        }
                    } else {
                        VCALL(v6, 76)(v6) /* likely */;
                        v13 = *(ptr_u *)(v3 + a1->f0x0_64);
                        if (v13 != NULL) {
                            v13->f0x38_64 = 0;
                        }
                        sub_14145f680(a1, v2);
                    }
                    v14 = a1->f0x2a_8;
                    a1->f0x20_64 = 0;
                    if ((v14 & 2) != 0) {
                        a1->f0x2a_8 = v14 | 1;
                    }
                    if ((uint8_t)v9 != 0) goto continue_b19;
                }
            }
        }
        v2 = v2 + 1;
        v3 = v3 + 16;
        v1 = 0;
    continue_b19:
        a2 = (struct s_14145f830_1 *)shadow_1;
    } while (v2 < a1->f0x8_64);
    return v1;
}
