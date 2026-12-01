/* sub_140c0b640 @ 0x140c0b640
 * 989 bytes, 55 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0b67e sub_140324820
 *   0x140c0b6a6 sub_140324820
 *   0x140c0b6b6 sub_140c1cd70
 *   0x140c0b712 sub_1402d7bd0
 *   0x140c0b739 sub_140324c10
 *   0x140c0b78c sub_1404695c0
 *   0x140c0b798 sub_140bda8d0
 *   0x140c0b7c2 (indirect)
 *   0x140c0b800 (indirect)
 *   0x140c0b81b sub_140c3b6a0
 *   0x140c0b83c (indirect)
 *   0x140c0b853 sub_140c4a920
 *   0x140c0b86c sub_1403c4d50
 *   0x140c0b89c sub_140396550
 *   0x140c0b8b1 sub_140324820
 *   0x140c0b8d0 sub_1403c4d50
 *   0x140c0b900 sub_140396550
 *   0x140c0b917 sub_140324820
 *   0x140c0b936 sub_1403c4d50
 *   0x140c0b966 sub_140396550
 *   0x140c0b97d sub_140324820
 *   0x140c0b999 sub_1403c4d50
 *   0x140c0b9c9 sub_140396550
 *   0x140c0b9e0 sub_140324820
 *   0x140c0b9f7 sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d72c40 u"Beacon (%s) successfully added reservation for party leader ..."
 *   0x141d72cd0 u"Beacon (%s) failed add reservation for party leader 0x%016I6..."
 *   0x141d72d80 u"Beacon (%s) failed add reservation for party leader 0x%016I6..."
 *   0x141d72e40 u"Beacon (%s) failed add reservation for party leader 0x%016I6..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aff0 g_14250aff0 read 8
 * interface:
 *   signature: i8@rax sub_140c0b640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c0b640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b640_1) == 64, "");

struct s_140c0b640_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b640_2) == 12, "");

struct s_140c0b640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[71];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b640_0) == 249, "");

struct s_1404695c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c0b640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b640_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c0b640_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b640_33) == 12, "");

struct s_140c0b640_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b640_34) == 12, "");

struct s_140c0b640_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b640_35) == 12, "");

// 0x140c0b640 sub_140c0b640 (989 bytes)
// likely: the result (heuristic)
int8_t sub_140c0b640(struct s_140c0b640_0 *a1, struct s_140c0b640_1 *a2, struct s_140c0b640_2 *a3, int32_t a4, uint32_t a5)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v3, v4, v5, v9, v11, v12, v14, v16, v17, v21, v22, v23, v24, v30, v32, v33, v34, v36,
        v37;
    struct s_140c0b640_35 *v2;
    uint8_t v6, v35;
    int32_t v7, v8, v13, v18, v19, v20, v26, v28, v29;
    struct s_140c0b640_34 *v10;
    struct s_140c0b640_33 *v15;
    void *v25;
    uint32_t v27;
    struct s_140c0b640_32 *v31;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((a1->f0x78_8 & 2) == 0) {
        if (a1->f0xf8_8 != 1) {
            if ((uint32_t)sub_140c1cd70(a1, a2) != -1) {
                v1 = a2->f0x0_64;
                v2 = (struct s_140c0b640_35 *)sub_1403c4d50((void *)a1 + 132, &local_28);
                if (v2->f0x8_32 == 0) {
                    v3 = (uint64_t)&g_141a682c0;
                } else {
                    v3 = v2->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed add reservation for party leader 0x%016I64X. Reservation already exists.", v3, v1) /* likely */;
                local_20 = 0;
                v4 = local_28;
                if (v4 == 0) {
                    v5 = 0;
                    v6 = 4;
                } else {
                    sub_140324820(v4) /* likely */;
                    v5 = 0;
                    v6 = 4;
                }
            } else {
                v7 = a1->f0xc8_32;
                v8 = a1->f0xcc_32;
                if (v8 >= v7) {
                    v9 = a2->f0x0_64;
                    v10 = (struct s_140c0b640_34 *)sub_1403c4d50((void *)a1 + 132, &local_28);
                    if (v10->f0x8_32 == 0) {
                        v11 = (uint64_t)&g_141a682c0;
                    } else {
                        v11 = v10->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed add reservation for party leader 0x%016I64X. Reservations are already full.", v11, v9) /* likely */;
                    local_20 = 0;
                    v12 = local_28;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                    }
                    v5 = 0;
                    v6 = 1;
                } else {
                    v13 = a3->f0x8_32;
                    if (v8 + v13 > v7 || v13 > (int32_t)a1->f0xc4_32) {
                        v14 = a2->f0x0_64;
                        v15 = (struct s_140c0b640_33 *)sub_1403c4d50((void *)a1 + 132, &local_28);
                        if (v15->f0x8_32 == 0) {
                            v16 = (uint64_t)&g_141a682c0;
                        } else {
                            v16 = v15->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed add reservation for party leader 0x%016I64X. Party too large.", v16, v14) /* likely */;
                        local_20 = 0;
                        v17 = local_28;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                        }
                        v5 = 0;
                        v6 = 2;
                    } else {
                        v18 = a1->f0xd8_32;
                        v19 = v18 + 1;
                        a1->f0xd8_32 = v19;
                        v20 = a1->f0xdc_32;
                        if (v19 > v20) {
                            v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 96);
                            a1->f0xdc_32 = v21;
                            v22 = a1->f0xd0_64;
                            if (v22 != 0 || (int32_t)v21 >= 1) {
                                a1->f0xd0_64 = sub_140324c10(v22, (uint32_t)(v21 * 3) << 5, 8) /* likely */;
                            }
                        }
                        v23 = (int64_t)v18 * 96;
                        v24 = v23 + a1->f0xd0_64;
                        *(uint128_u *)v24 = 0;
                        *(uint128_u *)(v24 + 16) = 0;
                        *(uint128_u *)(v24 + 32) = 0;
                        *(uint128_u *)(v24 + 48) = 0;
                        *(uint128_u *)(v24 + 64) = 0;
                        *(uint128_u *)(v24 + 80) = 0;
                        v25 = (void *)(a1->f0xd0_64 + v23);
                        sub_1404695c0(v25 + 8, a2);
                        sub_140bda8d0(v25 + 80, a3);
                        v26 = a1->f0xc0_32;
                        if (v26 != 1) {
                            if (a4 == -1 || a4 >= v26) {
                                v27 = (uint32_t)VCALL(a1, 85)(a1, v25) /* likely */;
                            } else {
                                v27 = a4;
                            }
                        } else {
                            v27 = a1->f0xec_32;
                        }
                        *(uint32_u *)v25 = v27;
                        if (a5 != 0) {
                            a1->f0xf0_32 = v27;
                        }
                        if ((int32_t)a3->f0x8_32 >= 1) {
                            v28 = 0;
                            do {
                                VCALL(a1, 87)(a1, (int64_t)v28 * 104 + a3->f0x0_64) /* likely */;
                                v29 = v28 + 1;
                                v28 = v29;
                            } while (v28 < (int32_t)a3->f0x8_32);
                        }
                        a1->f0xcc_32 = a1->f0xcc_32 + *(uint32_u *)(v25 + 88);
                        sub_140c3b6a0(a1);
                        VCALL(a1, 69)(a1, *(uint64_u *)&g_14250aff0, (void *)a1 + 256, 0, 0) /* likely */;
                        if (a1->f0xcc_32 == a1->f0xc8_32) {
                            sub_140c4a920(a1);
                        }
                        v30 = a2->f0x0_64;
                        v31 = (struct s_140c0b640_32 *)sub_1403c4d50((void *)a1 + 132, &local_28);
                        if (v31->f0x8_32 == 0) {
                            v32 = (uint64_t)&g_141a682c0;
                        } else {
                            v32 = v31->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) successfully added reservation for party leader 0x%016I64X.", v32, v30) /* likely */;
                        local_20 = 0;
                        v33 = local_28;
                        if (v33 != 0) {
                            sub_140324820(v33) /* likely */;
                        }
                        v5 = 0;
                        v6 = 6;
                    }
                }
            }
            a2->f0x38_64 = 0;
            v34 = a2->f0x30_64;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                a2->f0x30_64 = v5;
            }
            v35 = v6;
        } else {
            a2->f0x38_64 = 0;
            v36 = a2->f0x30_64;
            if (v36 != 0) {
                sub_140324820(v36, /*out rax*/ &rax) /* likely */;
                a2->f0x30_64 = 0;
            }
            v35 = 7;
        }
    } else {
        a2->f0x38_64 = 0;
        v37 = a2->f0x30_64;
        if (v37 != 0) {
            sub_140324820(v37, /*out rax*/ &rax) /* likely */;
            a2->f0x30_64 = 0;
        }
        v35 = 0;
    }
    return v35;
}
