/* sub_141424120 @ 0x141424120
 * 866 bytes, 37 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414241cd sub_14142b1c0
 *   0x141424294 sub_141421ca0
 *   0x141424337 sub_141421ca0
 *   0x1414243cd sub_141421ca0
 *   0x141424449 sub_141424490
 *   0x14142445c sub_141426a10
 * tail calls:
 *   sub_141425110
 * structure: 19 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141424120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141424120_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424120_2) == 24, "");

struct s_141424120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141424120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424120_1) == 16, "");

struct s_141424120_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[760];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[4];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[8];
            uint64_t f0x310_64; /* pointer */
            uint8_t _pad_0x318[32];
            uint64_t f0x338_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[760];
            uint64_t f0x2f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424120_0) == 832, "");

struct s_141424120_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424120_32) == 32, "");

struct s_141424120_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424120_33) == 40, "");

// 0x141424120 sub_141424120 (866 bytes)
// likely: that there is no result (heuristic)
void sub_141424120(struct s_141424120_0 *a1, struct s_141424120_1 *a2, struct s_141424120_2 *a3)
{
    uint64_t rbx; // = rbx at entry
    struct s_141424120_32 *v1, *v10;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v15;
    struct s_141424120_33 *v11;
    uint64_t v12, v13, v14, v16, v17, v18;
    uint8_t local_38[16];

    if (a2 == NULL) {
        a3->f0x14_32 = 0;
        return;
    }
    v1 = (struct s_141424120_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        a3->f0x14_32 = 0;
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 != -1) {
        v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x310_64 + ((uint64_t)v2 >> 4 << 3)) + ((uint64_t)(v2 & 0xf) << 4));
    } else {
        v3 = (uint32_t)rbx | v2;
    }
    a3->f0x8_64 = 0xffffffffffffffff;
    v4 = 0;
    do {
        if (v3 == -1) break;
        v5 = v3 & 0xfffffff;
        if (a3->f0x0_f32 > *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v5 >> 4 << 3)) + (uint64_t)(v3 & 0xf) * 20 + 4)) break;
        if ((int32_t)v3 > -1) {
            a3->f0xc_32 = v3;
        } else {
            a3->f0x8_32 = v5;
            v3 = v5;
        }
        sub_14142b1c0(a1, a2->f0x8_64);
        v6 = *(uint32_u *)(a2->f0x8_64 + 8);
        if (v6 != -1) {
            v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x310_64 + ((uint64_t)v6 >> 4 << 3)) + ((uint64_t)(v6 & 0xf) << 4));
        } else {
            v3 = v3 | v6;
        }
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 < 2);
    if (*(uint64_u *)(a2->f0x8_64 + 24) != 0) {
        sub_141425110(a1, a2, a3); return;
    }
    if (v3 == -1) {
        v8 = a3->f0xc_32;
        if (v8 == v3) {
            v9 = a3->f0x8_32;
            if (v9 == -1) {
                sub_141424490(a1, a2, a3, v3 & 0xfffffff);
                a3->f0x14_32 = 0;
                return;
            }
            a3->f0x8_32 = 0xffffffff;
            v10 = (struct s_141424120_32 *)a2->f0x8_64;
            *(uint64_u *)&local_38[8] = 0;
            *(uint32_u *)local_38 = v9;
            *(uint32_u *)&local_38[4] = v9;
            if (v10->f0x0_64 != 0) {
                v3 = v9;
                goto L_b27;
            }
            v11 = (void *)a1 + 752;
            v12 = a1->f0x2f8_64 >> 4;
            if (v12 >= a1->f0x300_64) {
                sub_141421ca0(v11, v12);
                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v12 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_38;
                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                v13 = a1->f0x2f8_64 - 1;
                v10->f0x0_64 = ((uint64_t)((uint32_t)v13 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v13 >> 4 << 3));
                v10->f0xc_64 = 0xffffffffffffffff;
                v3 = v9;
                v10->f0x8_32 = a1->f0x2f8_32 - 1;
                goto L_b32;
            }
            v3 = v9;
        } else {
            a3->f0xc_32 = 0xffffffff;
            v10 = (struct s_141424120_32 *)a2->f0x8_64;
            *(uint64_u *)&local_38[8] = 0;
            *(uint32_u *)local_38 = v8;
            *(uint32_u *)&local_38[4] = v8;
            if (v10->f0x0_64 != 0) {
                v3 = v8;
                goto L_b27;
            }
            v11 = (void *)a1 + 752;
            v12 = a1->f0x2f8_64 >> 4;
            if (v12 < a1->f0x300_64) {
                v3 = v8;
            } else {
                sub_141421ca0(v11, v12);
                v3 = v8;
            }
        }
        *(uint128_u *)(*(uint64_u *)(v11->f0x20_64 + (v12 << 3)) + ((uint64_t)(v11->f0x8_32 & 0xf) << 4)) = *(uint128_u *)local_38;
        v11->f0x8_64 = v11->f0x8_64 + 1;
        v14 = v11->f0x8_64 - 1;
        v10->f0x0_64 = ((uint64_t)((uint32_t)v14 & 0xf) << 4) + *(uint64_u *)(v11->f0x20_64 + (v14 >> 4 << 3));
        v10->f0xc_64 = 0xffffffffffffffff;
        v10->f0x8_32 = a1->f0x2f8_32 - 1;
        goto L_b32;
    L_b27:
        v15 = v10->f0x8_32;
        v16 = ((uint64_t)(v15 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v15 >> 4 << 3));
        if (*(uint32_u *)v16 != v3) {
            v17 = a1->f0x2f8_64 >> 4;
            if (v17 >= a1->f0x300_64) {
                sub_141421ca0((void *)a1 + 752, v17);
            }
            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v17 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_38;
            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
            v18 = a1->f0x2f8_64 - 1;
            *(uint64_u *)(v16 + 8) = ((uint64_t)((uint32_t)v18 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v18 >> 4 << 3));
            v10->f0x10_32 = v10->f0xc_32;
            v10->f0xc_32 = v10->f0x8_32;
            v10->f0x8_32 = a1->f0x2f8_32 - 1;
        }
    }
L_b32:
    if ((int32_t)v3 > -1) {
        sub_141426a10(a1, a2, a3, v3);
        a3->f0x14_32 = 0;
        return;
    }
    sub_141424490(a1, a2, a3, v3 & 0xfffffff);
    a3->f0x14_32 = 0;
    return;
}
