/* sub_141465e90 @ 0x141465e90
 * 692 bytes, 48 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146606d (indirect)
 *   0x14146612a __security_check_cookie
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141465e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141465e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141465e90_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465e90_1) == 20, "");

struct s_141465e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141465e90_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465e90_0) == 96, "");

struct s_141465e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141465e90_32 * */
    uint64_t f0x8_64; /* struct s_141465e90_32 * */
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* struct s_141465e90_33 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_141465e90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465e90_32) == 64, "");

struct s_141465e90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465e90_33) == 16, "");

struct s_141465e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465e90_34) == 82, "");

struct s_141465e90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465e90_35) == 16, "");

// 0x141465e90 sub_141465e90 (692 bytes)
// likely: the result (heuristic)
int8_t sub_141465e90(struct s_141465e90_0 *a1, struct s_141465e90_1 *a2, void *a3)
{
    uint64_t r12; // = r12 at entry
    uint32_t v1, v2, v18;
    struct s_141465e90_32 *v3, *v4, *v13;
    bool v5, v11;
    void *v6, *v14, *v21;
    struct s_141465e90_33 *v7, *v12, *v17;
    uint64_t v8, v9, v16, v19;
    uint8_t v10;
    struct s_141465e90_34 *v15;
    struct s_141465e90_35 *v20;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[48];

    v1 = a2->f0x10_32 & 0x7fffffff;
    v2 = a1->f0x10_32 & 0x7fffffff;
    local_78 = (uint64_t)a3;
    local_70 = (uint64_t)a2;
    if (v1 <= v2) {
        v3 = (struct s_141465e90_32 *)a2->f0x0_64;
        v4 = (struct s_141465e90_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = v3 == NULL;
        } else {
            v5 = v3 == NULL;
            if (v5) {
                return v5;
            }
            v6 = (void *)a1 + 24;
            local_88 = (uint64_t)v6;
            v7 = NULL;
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = 0;
                v11 = (uint32_t)(uint64_t)v7 != (uint32_t)v8;
                if (v11 || v4->f0x20_64 != v3->f0x20_64) {
                    r12 = v10;
                } else {
                    v12 = (struct s_141465e90_33 *)v4->f0x18_64;
                    if ((uint64_t)v12 != v3->f0x18_64 || (v12->f0xc_32 & 0x2000) == 0) {
                        r12 = v10;
                    } else {
                        if (a3 != NULL) {
                            if (v9 >= a1->f0x58_64) {
                                v13 = v4;
                            } else {
                                v13 = *(ptr_u *)v6;
                                if (v13 == NULL) {
                                    v13 = v4;
                                }
                            }
                            v14 = (void *)v13 + 8;
                            while (v13->f0x8_64 != 0) {
                                v13 = *(ptr_u *)v14;
                                v14 = (void *)v13 + 8;
                            }
                            v15 = (struct s_141465e90_34 *)v13->f0x38_64;
                            v13->f0x8_64 = (uint64_t)v3;
                            v13->f0x10_16 = v15->f0x50_16 - *(uint16_u *)a3;
                            v16 = a1->f0x58_64;
                            if (v9 < v16) {
                                *(ptr_u *)v6 = v3;
                            } else if (v9 <= 7) {
                                if (v16 < v9) {
                                    do {
                                        *(uint64_u *)((void *)a1 + (a1->f0x58_64 << 3) + 24) = 0;
                                        a1->f0x58_64 = a1->f0x58_64 + 1;
                                    } while (a1->f0x58_64 < v9);
                                }
                                a1->f0x58_64 = a1->f0x58_64 + 1;
                                *(ptr_u *)v6 = v3;
                            }
                        }
                        if ((uint64_t)v3 == a2->f0x8_64) {
                            v3 = NULL;
                        } else {
                            v3 = (struct s_141465e90_32 *)v3->f0x0_64;
                        }
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                    }
                }
                v17 = (struct s_141465e90_33 *)v4->f0x18_64;
                if (((uint8_t)(v17->f0xc_32 >> 12) & 1) == 0) {
                    if ((uint32_t)v8 != 0) {
                        v18 = v8 - 1;
                        local_80 = v18;
                        v19 = (uint64_t)local_60 + ((uint64_t)v18 << 3);
                        v20 = *(ptr_u *)v19;
                        local_68 = v19;
                        v21 = (void *)v20->f0x0_64;
                        v17 = (struct s_141465e90_33 *)VCALL(v21, 3)(v21, v20->f0x8_64, (void *)v4 + 24, a3) /* likely */;
                        if ((uint32_t)(uint64_t)v17 == 0) {
                            v6 = (void *)local_88;
                            a3 = (void *)local_78;
                            a2 = (struct s_141465e90_1 *)local_70;
                        } else {
                            if (!v11 && (uint8_t)r12 == 0) {
                                return 0;
                            }
                            v6 = (void *)local_88;
                            a3 = (void *)local_78;
                            a2 = (struct s_141465e90_1 *)local_70;
                            if ((uint32_t)(uint64_t)v17 != 2) {
                                v17 = (struct s_141465e90_33 *)local_68;
                                v17->f0x0_64 = (uint64_t)&v4->f0x18_64;
                            } else {
                                v7 = (struct s_141465e90_33 *)(uint64_t)(v11 ? (uint32_t)(uint64_t)v7 : (uint32_t)((uint64_t)v7 - 1));
                                v8 = local_80;
                                v17 = v7;
                            }
                        }
                    }
                } else {
                    if ((uint32_t)v8 == 6) {
                        return 0;
                    }
                    *(ptr_u *)(local_a8 + ((uint64_t)(uint32_t)v8 << 3) + 72) = (void *)v4 + 24;
                    v7 = (struct s_141465e90_33 *)(uint64_t)((uint8_t)r12 == 0 ? (uint32_t)(uint64_t)v7 : (uint32_t)((uint64_t)v7 + 1));
                    v8 = (uint32_t)v8 + 1;
                    v17 = v7;
                }
                if ((uint64_t)v4 != a1->f0x8_64) goto continue_1414660cc;
                return v3 == NULL;
            continue_1414660cc:
                v4 = (struct s_141465e90_32 *)v4->f0x0_64;
                v6 = v6 + 8;
                local_88 = (uint64_t)v6;
                if (v3 == NULL) {
                    return v3 == NULL;
                }
                v9 = v9 + 1;
            }
        }
        return v5;
    }
    return 0;
}
