/* sub_141460830 @ 0x141460830
 * 408 bytes, 24 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141460850 sub_14145f830
 *   0x1414608a5 (indirect)
 *   0x1414608bf (indirect)
 *   0x1414608db sub_14145f680
 *   0x141460917 sub_14145f680
 *   0x141460924 sub_14145e2a0
 *   0x141460934 sub_14145ed90
 *   0x14146093c sub_14135f720
 *   0x14146099e sub_14145f680
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141460830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141460830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460830_0) == 43, "");

struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

struct s_141460830_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141460830_32) == 108, "");

struct s_141460830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460830_33) == 64, "");

struct s_141460830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460830_34) == 48, "");

struct s_141460830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460830_35) == 64, "");

// 0x141460830 sub_141460830 (408 bytes)
// likely: the result (heuristic)
int8_t sub_141460830(struct s_141460830_0 *a1, struct s_14145f830_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v6;
    struct s_141460830_32 *v3;
    struct s_141460830_35 *v4;
    uint8_t v5, v11;
    struct s_141460830_34 *v7;
    int32_t v8;
    uint32_t v9;
    struct s_141460830_33 *v10;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a3 << 4;
    v2 = a1->f0x0_64 + v1;
    sub_14145f830(a1, a2, a3);
    v3 = *(ptr_u *)v2;
    if (((v3->f0x6a_8 >> 6) & 1) != 0) {
        return 0;
    }
    if (v3 == NULL) {
        v4 = *(ptr_u *)(a1->f0x0_64 + v1);
        if (v4 != NULL) {
            v4->f0x38_64 = 0;
        }
        sub_14145f680(a1, a3);
        v5 = a1->f0x2a_8;
        a1->f0x20_64 = 0;
        if ((v5 & 2) != 0) {
            a1->f0x2a_8 = v5 | 1;
        }
        return 1;
    }
    if ((v3->f0x6a_16 & 0x1000) != 0) {
        return 0;
    }
    if ((int32_t)v3->f0x2c_32 < -1) {
        return 0;
    }
    v6 = VCALL(v3, 75)(v3) /* likely */;
    v3->f0x6a_16 = v3->f0x6a_16 | 0x1000;
    if ((uint8_t)v6 == 0) {
        v7 = *(ptr_u *)v2;
        v8 = v7->f0x2c_32;
        if (v8 >= 0) {
            local_38 = (uint64_t)v7;
            v9 = ~v8;
            if (v7 != NULL) {
                v7->f0x8_32 = v7->f0x8_32 + 1;
            }
            local_30 = *(uint32_u *)(v2 + 8);
            local_2c = *(uint32_u *)(v2 + 12);
            sub_14145f680(a1, a3);
            v7->f0x2c_32 = v9;
            sub_14145ed90(a1, sub_14145e2a0(a1, v9), &local_38);
            sub_14135f720(v7);
        }
    } else {
        VCALL(v3, 76)(v3) /* likely */;
        v10 = *(ptr_u *)(a1->f0x0_64 + v1);
        if (v10 != NULL) {
            v10->f0x38_64 = 0;
        }
        sub_14145f680(a1, a3);
    }
    v11 = a1->f0x2a_8;
    a1->f0x20_64 = 0;
    if ((v11 & 2) != 0) {
        a1->f0x2a_8 = v11 | 1;
    }
    return v6;
}
