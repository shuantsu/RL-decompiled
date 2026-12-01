/* sub_1409f5780 @ 0x1409f5780
 * 562 bytes, 28 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f57b3 sub_140506bf0
 *   0x1409f57d6 (indirect)
 *   0x1409f57e4 (indirect)
 *   0x1409f57f2 (indirect)
 *   0x1409f5814 (indirect)
 *   0x1409f5849 (indirect)
 *   0x1409f5858 (indirect)
 *   0x1409f585c sub_140506bf0
 *   0x1409f587b (indirect)
 *   0x1409f588a (indirect)
 *   0x1409f58de sub_140a217d0
 *   0x1409f5934 class_141b90da8::class_141b90da8 (26)
 *   0x1409f5992 sub_140a0daa0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409f5780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409eaea0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f5780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f5780_32 * */
    uint64_t f0x8_64; /* struct s_1409f5780_33 * */
    uint64_t f0x10_64; /* struct s_1409f5780_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5780_0) == 36, "");

struct s_1409f5780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409f5780_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5780_1) == 16, "");

struct s_1409f5780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5780_32) == 288, "");

struct s_1409f5780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5780_33) == 8, "");

struct s_1409f5780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5780_34) == 288, "");

struct s_1409f5780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a217d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5780_35) == 336, "");

struct s_140a217d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x1409f5780 sub_1409f5780 (562 bytes)
// likely: that there is no result (heuristic)
void sub_1409f5780(struct s_1409f5780_0 *a1, struct s_1409f5780_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v8, v17;
    void *v3, *v7, *v10, *v12, *v13;
    struct s_1409f5780_33 *v4, *v5;
    struct s_1409f5780_34 *v6;
    struct s_1409f5780_35 *v9, *v15;
    uint64_t v11, v14, v16, v20;
    struct class_141b90da8 *v18;
    uint128_t v19, v21, v22, v23, v24;
    uint64_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_98[96];

    v1 = a1->f0x20_32;
    local_128 = a3;
    if (v1 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v2 = a1->f0x18_32;
            if (v2 != 4 && v2 != 5) {
                v3 = *(ptr_u *)(a1->f0x0_64 + 280);
                if ((uint32_t)VCALL(v3, 11)(v3) /* likely */ == 0) {
                    v4 = (struct s_1409f5780_33 *)a1->f0x8_64;
                    if ((uint32_t)VCALL(v4, 13)(v4) /* likely */ != 0) {
                        v5 = (struct s_1409f5780_33 *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v5, 42)(v5) /* likely */ == 0) {
                            v6 = (struct s_1409f5780_34 *)a1->f0x10_64;
                            if (v6 != NULL) {
                                v7 = (void *)v6->f0x118_64;
                                if (v7 != NULL) {
                                    v8 = (uint32_t)VCALL(v7, 6)(v7) /* likely */;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_1409f5780_35 *)a2->f0x8_64;
    v10 = (void *)v9->f0x120_64;
    if ((v9->f0xe8_32 & 0x40000) == 0) {
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = (void *)VCALL(v10, 0)(v10) /* likely */;
            if ((uint32_t)VCALL(v12, 52)(v12) /* likely */ != 0) {
                v11 = 1;
            } else {
                v11 = 0;
            }
        }
    } else if (v10 == NULL) {
        v11 = 2;
    } else {
        v13 = (void *)VCALL(v10, 0)(v10) /* likely */;
        v14 = VCALL(v13, 60)(v13) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v14) == 0) {
            v11 = 2;
        } else {
            v11 = 3;
        }
    }
    v15 = (struct s_1409f5780_35 *)a2->f0x8_64;
    v16 = ((uint64_t)((uint32_t)((uint64_t)v15->f0xe8_32 >> 14) & 7) * 57 + v11) * 104 + a2->f0x0_64;
    if (a1->f0x1c_32 == 2) {
        v17 = 0;
    } else if ((uint32_t)sub_140a217d0(v15->f0x148_64) != 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    v18 = (struct class_141b90da8 *)class_141b90da8__ctor_26((struct class_141b90da8 *)local_98, v15->f0x118_64, v15->f0x120_64, a1->f0x8_64, *(uint8_t *)local_128, a1->f0x18_32, v17, 0, 0, 1, 0, 0);
    v19 = *(uint128_u *)(a4 + 16);
    v20 = a2->f0x8_64;
    local_118 = *(uint128_u *)a4;
    local_f8 = *(uint128_u *)(a4 + 32);
    v21 = *(uint128_u *)(a4 + 64);
    local_108 = v19;
    v22 = *(uint128_u *)(a4 + 48);
    local_d8 = v21;
    v23 = *(uint128_u *)(a4 + 96);
    local_e8 = v22;
    v24 = *(uint128_u *)(a4 + 80);
    local_b8 = v23;
    local_c8 = v24;
    sub_140a0daa0(v16 + 1680, v20, &local_118, v18);
    return;
}
