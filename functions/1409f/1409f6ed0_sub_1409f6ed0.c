/* sub_1409f6ed0 @ 0x1409f6ed0
 * 594 bytes, 28 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f6f06 sub_140506bf0
 *   0x1409f6f29 (indirect)
 *   0x1409f6f37 (indirect)
 *   0x1409f6f45 (indirect)
 *   0x1409f6f67 (indirect)
 *   0x1409f6f9c (indirect)
 *   0x1409f6fab (indirect)
 *   0x1409f6faf sub_140506bf0
 *   0x1409f6fce (indirect)
 *   0x1409f6fdd (indirect)
 *   0x1409f7031 sub_140a217d0
 *   0x1409f709c class_141b90da8::class_141b90da8 (66)
 *   0x1409f7102 sub_140a103c0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409f6ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409eaea0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f6ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f6ed0_32 * */
    uint64_t f0x8_64; /* struct s_1409f6ed0_33 * */
    uint64_t f0x10_64; /* struct s_1409f6ed0_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6ed0_0) == 36, "");

struct s_1409f6ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409f6ed0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6ed0_1) == 16, "");

struct s_1409f6ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6ed0_32) == 288, "");

struct s_1409f6ed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6ed0_33) == 8, "");

struct s_1409f6ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6ed0_34) == 288, "");

struct s_1409f6ed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a217d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6ed0_35) == 336, "");

struct s_140a217d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409f6ed0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6ed0_36) == 24, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x1409f6ed0 sub_1409f6ed0 (594 bytes)
// likely: that there is no result (heuristic)
void sub_1409f6ed0(struct s_1409f6ed0_0 *a1, struct s_1409f6ed0_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v8, v17, v23;
    void *v3, *v7, *v10, *v12, *v13, *v21;
    struct s_1409f6ed0_33 *v4, *v5, *v19;
    struct s_1409f6ed0_34 *v6;
    struct s_1409f6ed0_35 *v9, *v15;
    uint64_t v11, v14, v16, v20, v22, v26;
    struct s_1409f6ed0_36 *v18;
    struct class_141b90da8 *v24;
    uint128_t v25, v27, v28, v29, v30, v31, v32;
    uint64_t local_168;
    uint128_t local_158;
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_a8[112];

    v1 = a1->f0x20_32;
    local_168 = a3;
    if (v1 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v2 = a1->f0x18_32;
            if (v2 != 4 && v2 != 5) {
                v3 = *(ptr_u *)(a1->f0x0_64 + 280);
                if ((uint32_t)VCALL(v3, 11)(v3) /* likely */ == 0) {
                    v4 = (struct s_1409f6ed0_33 *)a1->f0x8_64;
                    if ((uint32_t)VCALL(v4, 13)(v4) /* likely */ != 0) {
                        v5 = (struct s_1409f6ed0_33 *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v5, 42)(v5) /* likely */ == 0) {
                            v6 = (struct s_1409f6ed0_34 *)a1->f0x10_64;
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
    v9 = (struct s_1409f6ed0_35 *)a2->f0x8_64;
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
    v15 = (struct s_1409f6ed0_35 *)a2->f0x8_64;
    v16 = ((uint64_t)((uint32_t)((uint64_t)v15->f0xe8_32 >> 14) & 7) * 57 + v11) * 104 + a2->f0x0_64;
    if (a1->f0x1c_32 == 2) {
        v17 = 0;
    } else if ((uint32_t)sub_140a217d0(v15->f0x148_64) != 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    v18 = (struct s_1409f6ed0_36 *)local_168;
    v19 = (struct s_1409f6ed0_33 *)a1->f0x8_64;
    v20 = v15->f0x120_64;
    v21 = (void *)v15->f0x118_64;
    v22 = v18->f0x10_64;
    v23 = a1->f0x18_32;
    local_158 = *(uint128_u *)v18;
    local_148 = v22;
    v24 = (struct class_141b90da8 *)class_141b90da8__ctor_66((struct class_141b90da8 *)local_a8, v21, v20, v19, &local_158, v23, v17, 0, 0, 1, 0, 0);
    v25 = *(uint128_u *)(a4 + 16);
    v26 = a2->f0x8_64;
    local_138 = *(uint128_u *)a4;
    v27 = *(uint128_u *)(a4 + 32);
    local_128 = v25;
    v28 = *(uint128_u *)(a4 + 48);
    local_118 = v27;
    v29 = *(uint128_u *)(a4 + 64);
    local_108 = v28;
    v30 = *(uint128_u *)(a4 + 80);
    local_f8 = v29;
    v31 = *(uint128_u *)(a4 + 96);
    local_e8 = v30;
    v32 = *(uint128_u *)(a4 + 112);
    local_d8 = v31;
    local_c8 = v32;
    sub_140a103c0(v16 + 4176, v26, &local_138, v24);
    return;
}
