/* sub_1409f6420 @ 0x1409f6420
 * 534 bytes, 28 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f645b sub_140506bf0
 *   0x1409f647e (indirect)
 *   0x1409f648c (indirect)
 *   0x1409f649a (indirect)
 *   0x1409f64bc (indirect)
 *   0x1409f64f1 (indirect)
 *   0x1409f6500 (indirect)
 *   0x1409f6504 sub_140506bf0
 *   0x1409f6523 (indirect)
 *   0x1409f6532 (indirect)
 *   0x1409f6586 sub_140a217d0
 *   0x1409f65e4 class_141b90da8::class_141b90da8 (51)
 *   0x1409f6610 sub_140a0f3f0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409f6420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409eaea0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f6420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f6420_32 * */
    uint64_t f0x8_64; /* struct s_1409f6420_33 * */
    uint64_t f0x10_64; /* struct s_1409f6420_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6420_0) == 36, "");

struct s_1409f6420_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6420_3) == 24, "");

struct s_1409f6420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409f6420_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6420_1) == 16, "");

struct s_1409f6420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6420_32) == 288, "");

struct s_1409f6420_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6420_33) == 8, "");

struct s_1409f6420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6420_34) == 288, "");

struct s_1409f6420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a217d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6420_35) == 336, "");

struct s_140a217d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x1409f6420 sub_1409f6420 (534 bytes)
// likely: that there is no result (heuristic)
void sub_1409f6420(struct s_1409f6420_0 *a1, struct s_1409f6420_1 *a2, uint64_t a3, struct s_1409f6420_3 *a4)
{
    uint32_t v1, v7, v16, v20;
    void *v2, *v6, *v9, *v11, *v12, *v19;
    struct s_1409f6420_33 *v3, *v4, *v17;
    struct s_1409f6420_34 *v5;
    struct s_1409f6420_35 *v8, *v14;
    uint64_t v10, v13, v15, v18, v23;
    struct class_141b90da8 *v21;
    uint128_t v22;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[112];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (a1->f0x20_32 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v1 = a1->f0x18_32;
            if (v1 != 4 && v1 != 5) {
                v2 = *(ptr_u *)(a1->f0x0_64 + 280);
                if ((uint32_t)VCALL(v2, 11)(v2) /* likely */ == 0) {
                    v3 = (struct s_1409f6420_33 *)a1->f0x8_64;
                    if ((uint32_t)VCALL(v3, 13)(v3) /* likely */ != 0) {
                        v4 = (struct s_1409f6420_33 *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v4, 42)(v4) /* likely */ == 0) {
                            v5 = (struct s_1409f6420_34 *)a1->f0x10_64;
                            if (v5 != NULL) {
                                v6 = (void *)v5->f0x118_64;
                                if (v6 != NULL) {
                                    v7 = (uint32_t)VCALL(v6, 6)(v6) /* likely */;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_1409f6420_35 *)a2->f0x8_64;
    v9 = (void *)v8->f0x120_64;
    if ((v8->f0xe8_32 & 0x40000) == 0) {
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = (void *)VCALL(v9, 0)(v9) /* likely */;
            if ((uint32_t)VCALL(v11, 52)(v11) /* likely */ != 0) {
                v10 = 1;
            } else {
                v10 = 0;
            }
        }
    } else if (v9 == NULL) {
        v10 = 2;
    } else {
        v12 = (void *)VCALL(v9, 0)(v9) /* likely */;
        v13 = VCALL(v12, 60)(v12) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v13) == 0) {
            v10 = 2;
        } else {
            v10 = 3;
        }
    }
    v14 = (struct s_1409f6420_35 *)a2->f0x8_64;
    v15 = ((uint64_t)((uint32_t)((uint64_t)v14->f0xe8_32 >> 14) & 7) * 57 + v10) * 104 + a2->f0x0_64;
    if (a1->f0x1c_32 == 2) {
        v16 = 0;
    } else if ((uint32_t)sub_140a217d0(v14->f0x148_64) != 0) {
        v16 = 1;
    } else {
        v16 = 0;
    }
    v17 = (struct s_1409f6420_33 *)a1->f0x8_64;
    v18 = v14->f0x120_64;
    v19 = (void *)v14->f0x118_64;
    v20 = a1->f0x18_32;
    local_b8 = *(uint128_u *)shadow_2;
    v21 = (struct class_141b90da8 *)class_141b90da8__ctor_51((struct class_141b90da8 *)local_98, v19, v18, v17, &local_b8, v20, v16, 0, 0, 1, 0, 0);
    v22 = *(uint128_u *)a4;
    v23 = a2->f0x8_64;
    local_a8 = a4->f0x10_64;
    local_b8 = v22;
    sub_140a0f3f0(v15 + 3760, v23, &local_b8, v21);
    return;
}
