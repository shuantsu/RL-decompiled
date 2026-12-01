/* sub_1414795b0 @ 0x1414795b0
 * 321 bytes, 27 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414795b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1414795b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414795b0_0) == 69, "");

struct s_1414795b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1414795b0_0 * */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414795b0_1) == 25, "");

struct s_1414795b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414795b0_32) == 36, "");

struct s_1414795b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414795b0_33) == 36, "");

// 0x1414795b0 sub_1414795b0 (321 bytes)
// likely: the result (heuristic)
struct s_1414795b0_1 *sub_1414795b0(struct s_1414795b0_0 *a1, struct s_1414795b0_1 *a2, uint64_t a3)
{
    int64_t v1, v4;
    uint64_t v2, v5, v9, v11;
    void *v3;
    struct s_1414795b0_32 *v6;
    uint32_t v7, v10, v13, v15, v16, v17;
    bool v8, v14;
    struct s_1414795b0_33 *v12;
    uint8_t v18;

    if (a1->f0x8_64 != 0) {
        v1 = a1->f0x8_64;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x0_64;
            v2 = 0;
            do {
                v4 = v1 >> 1;
                v5 = v4 + v2;
                v6 = *(ptr_u *)(v3 + (v5 << 3));
                v7 = v6->f0x8_32;
                v8 = (uint8_t)(v6->f0x0_32 >> 31) == 0;
                if (v8) {
                    v9 = v7;
                } else {
                    v10 = v7 & 0xffffff;
                    v9 = v10 == 0xffffff ? 0xffffffff : v10;
                }
                if ((int32_t)a3 >= (int32_t)v9) {
                    if (v8) {
                        v11 = v6->f0x20_32;
                    } else {
                        v11 = v6->f0xb_8;
                    }
                    if ((int32_t)a3 < (int32_t)(v11 + v9)) {
                        v1 = v4;
                        continue;
                    }
                }
                if ((int32_t)((uint32_t)v9 - (uint32_t)a3) > -1) {
                    v1 = v4;
                } else {
                    v1 = v1 + (-1 - v4);
                    v2 = v5 + 1;
                }
            } while (v1 > 0);
        }
        if (v2 == a1->f0x8_64) {
            v2 = v2 - 1;
        }
        v12 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v2 << 3));
        v13 = v12->f0x8_32;
        v14 = (uint8_t)(v12->f0x0_32 >> 31) == 0;
        if (v14) {
            v15 = v13;
        } else {
            v16 = v13 & 0xffffff;
            v15 = v16 == 0xffffff ? 0xffffffff : v16;
        }
        if (a3 >= v15) {
            if (v14) {
                v17 = v12->f0x20_32;
            } else {
                v17 = v12->f0xb_8;
            }
            if (a3 <= v15 + v17) {
                v18 = (a1->f0x44_8 >> 2) & 1;
                a2->f0x0_64 = (uint64_t)a1;
                a2->f0x18_8 = v18;
                a2->f0x10_32 = v2;
                a2->f0x14_32 = 0;
                a2->f0x8_64 = 0;
                return a2;
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
