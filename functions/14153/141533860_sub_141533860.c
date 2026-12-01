/* sub_141533860 @ 0x141533860
 * 1283 bytes, 70 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415338f6 sub_1413c9bf0
 *   0x141533910 sub_1413c4da0
 *   0x141533925 sub_1413c5580
 *   0x14153393a sub_1413c5580
 *   0x141533951 sub_1413c9050
 *   0x141533984 sub_1414d8d10
 *   0x1415339ad sub_1414d8d10
 *   0x1415339c2 sub_141533300
 *   0x141533a02 (indirect)
 *   0x141533a75 sub_141521110
 *   0x141533b2f (indirect)
 *   0x141533b36 class_14201a6a0::~class_14201a6a0
 *   0x141533b50 sub_141533860
 *   0x141533b6a sub_1413c5580
 *   0x141533b81 sub_1413c5580
 *   0x141533ba8 sub_14151f780
 *   0x141533bcf sub_14151f780
 *   0x141533bde sub_1414e77a0
 *   0x141533c09 sub_1414d8d10
 *   0x141533c3a (indirect)
 *   0x141533c57 sub_1413c4da0
 *   0x141533c6c sub_1413c5580
 *   0x141533c7d sub_1413c5580
 *   0x141533c98 sub_1414f4b80
 *   0x141533cb7 sub_1414d8d10
 *   0x141533ccc sub_1414e77a0
 *   0x141533d09 sub_1413c4ca0
 *   0x141533d40 sub_1413c5580
 *   0x141533d52 __security_check_cookie
 * structure: 30 ifs, 1 switches, 0 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142023090 "[property]"
 *   0x1420230a0 "[resolveHandler]"
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i64@rax sub_141533860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533860_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_141533860_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_0) == 16, "");

struct s_141533860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141533860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_2) == 240, "");

struct s_141533860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141533860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_32) == 48, "");

struct s_141533860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141533860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_33) == 32, "");

struct s_141533860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_141533860_35 * */
    uint8_t _pad_0x140[368];
    uint64_t f0x2b0_64; /* struct s_141533860_35 * */
    uint8_t _pad_0x2b8[24];
    uint64_t f0x2d0_64; /* struct s_141533860_35 * */
    uint8_t _pad_0x2d8[248];
    uint64_t f0x3d0_64; /* struct s_141533860_35 * */
    uint8_t _pad_0x3d8[576];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_34) == 1568, "");

struct s_141533860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_35) == 40, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    uint16_t f0x17c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_36) == 382, "");

struct s_141533860_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_37) == 28, "");

struct s_141533860_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_38) == 28, "");

struct s_141533860_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_39) == 28, "");

struct s_141533860_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533860_40) == 28, "");

struct s_1414f4b80_1; /* likely: accessed elsewhere (types.h) */

// 0x141533860 sub_141533860 (1283 bytes)
// likely: the result (heuristic)
void *sub_141533860(struct s_141533860_0 *a1, void *a2, struct s_141533860_2 *a3, int32_t a4, uint8_t a5)
{
    struct s_141533860_35 *v1, *v3, *v6, *v17, *v18, *v27, *v29, *v30, *v39, *v42;
    uint8_t v2, v9, v12, v15, v22, v23;
    uint32_t v4, v19, v21, v24, v26, v31, v32, v40, v41, v43;
    void *v5, *v7, *v8, *v28, *v33, *v34;
    struct s_141533860_36 *v10;
    uint16_t v11;
    struct s_141533860_37 *v13;
    struct s_141533860_38 *v14;
    bool v16;
    struct s_141533860_39 *v20;
    struct s_141533860_40 *v25;
    uint64_t v35, v36, v37, v38;
    uint8_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0;
    uint8_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_f0 = (uint64_t)a3;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 312);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = a1->f0x0_8;
    if (v2 <= 12) {
        switch ((uint64_t)v2) {
        case 0: case 10:
            v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 720);
            goto L_b66;
        case 1:
            sub_1414d8d10(a2, *(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 728);
            return a2;
        case 2:
            sub_1414d8d10(a2, (a1->f0x8_8 != 0 ? (uint32_t)736 : 744) + *(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24));
            return a2;
        case 3:
            if (a4 > -1) {
                v4 = -a4;
            } else {
                v4 = 10;
            }
            v5 = (void *)sub_1413c9bf0(a1->f0x8_64, &local_78, 64, v4);
            v6 = (struct s_141533860_35 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), v5);
            break;
        case 4:
            v7 = (void *)sub_1413c9050(a1->f0x8_32, &local_78, 64);
            v6 = (struct s_141533860_35 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), v7);
            break;
        case 5:
            v3 = (struct s_141533860_35 *)a1->f0x8_64;
            goto L_b66;
        case 6: case 7:
            local_c8 = 0;
            v8 = (void *)sub_141533300(a1, a3);
            v9 = a5;
            local_e8 = (uint64_t)v8;
            if (v9 == 0) {
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 11)(v8, (void *)a3 + 232, *(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1000, &local_c8) /* likely */ != 0) {
                        v10 = (struct s_141533860_36 *)local_f0;
                        v11 = v10->f0x17c_16;
                        v10->f0x17c_16 = v11 + 1;
                        if (v11 > 254) {
                            sub_1414d8d10(a2, *(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 984);
                        } else {
                            v12 = local_c8;
                            local_a0 = 0;
                            if (v12 == 8) {
                                v13 = (struct s_141533860_37 *)local_c0;
                                local_f8 = 0;
                                if (v13 != NULL) {
                                    v13->f0x18_32 = v13->f0x18_32 + 1;
                                    v13->f0x18_32 = v13->f0x18_32 & 0x8fffffff;
                                }
                                v14 = (struct s_141533860_38 *)local_b8;
                                local_f0 = 0;
                                if (v14 != NULL) {
                                    v15 = local_b0 & 1;
                                    local_f0 = (uint64_t)v14;
                                    v16 = v15 != 0;
                                    local_f8 = v16;
                                    if (!v16) {
                                        v14->f0x18_32 = v14->f0x18_32 + 1;
                                        v14->f0x18_32 = v14->f0x18_32 & 0x8fffffff;
                                    }
                                }
                            } else {
                                if (v12 != 11) {
                                    local_f8 = 0;
                                    *(uint128_u *)local_e0 = 0;
                                    v13 = *(ptr_u *)local_e0;
                                    local_f0 = *(uint64_u *)&local_e0[8];
                                    goto L_b31;
                                }
                                sub_141521110(&local_c8, local_e0, v10);
                                v14 = *(ptr_u *)&local_e0[8];
                                v13 = *(ptr_u *)local_e0;
                                local_f8 = local_d0;
                                local_f0 = (uint64_t)v14;
                            }
                            if (v13 != NULL) {
                                local_60 = 0;
                                local_78 = (uint64_t)&g_14201a6a0;
                                local_58 = 0;
                                local_70 = (uint64_t)&local_a0;
                                local_68 = local_e8;
                                local_50 = 0;
                                local_48 = (uint64_t)v10;
                                local_40 = 0;
                                VCALL(v13, 10)(v13, &local_78, v14, 0) /* likely */;
                                class_14201a6a0__dtor((struct class_14201a6a0 *)&local_78);
                            }
                        L_b31:
                            sub_141533860(&local_a0, &local_e8, v10, 0xffffffff, 0) /* likely */;
                            v17 = (struct s_141533860_35 *)local_e8;
                            local_a8 = (uint64_t)v17;
                            v17->f0x18_32 = v17->f0x18_32 + 1;
                            v18 = *(ptr_u *)a2;
                            v19 = v18->f0x18_32;
                            v18->f0x18_32 = v19 - 1;
                            if (v19 == 1) {
                                sub_1413c5580(v18);
                                v17 = (struct s_141533860_35 *)local_a8;
                            }
                            v20 = (struct s_141533860_39 *)local_e8;
                            *(ptr_u *)a2 = v17;
                            v21 = v20->f0x18_32;
                            v20->f0x18_32 = v21 - 1;
                            if (v21 == 1) {
                                sub_1413c5580(v20);
                            }
                            v22 = local_f8;
                            if ((v22 & 2) != 0 || v13 == NULL) {
                                v23 = v22;
                            } else {
                                v24 = v13->f0x18_32;
                                if ((v24 & 0x3ffffff) == 0) {
                                    v23 = v22;
                                } else {
                                    v13->f0x18_32 = v24 - 1;
                                    sub_14151f780(v13);
                                    v23 = local_f8;
                                }
                            }
                            if ((v23 & 1) == 0) {
                                v25 = (struct s_141533860_40 *)local_f0;
                                if (v25 != NULL) {
                                    v26 = v25->f0x18_32;
                                    if ((v26 & 0x3ffffff) != 0) {
                                        v25->f0x18_32 = v26 - 1;
                                        sub_14151f780(v25);
                                    }
                                }
                            }
                            if (local_a0 >= 5) {
                                sub_1414e77a0(&local_a0);
                                v10->f0x17c_16 = v10->f0x17c_16 - 1;
                                goto L_b59;
                            }
                        }
                        v10->f0x17c_16 = v10->f0x17c_16 - 1;
                        goto L_b59;
                    }
                }
            }
            if (a1->f0x0_8 == 6) {
                v27 = (struct s_141533860_35 *)a1->f0x8_64;
                if (v27 != NULL) {
                    v28 = (void *)VCALL(&v27->f0x20_64, 1)((void *)v27 + 32, local_f0) /* likely */;
                    if (v28 != NULL) {
                        v29 = (struct s_141533860_35 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), v28);
                        v29->f0x18_32 = v29->f0x18_32 + 2;
                        v30 = *(ptr_u *)a2;
                        v31 = v30->f0x18_32;
                        v30->f0x18_32 = v31 - 1;
                        if (v31 == 1) {
                            sub_1413c5580(v30);
                        }
                        *(ptr_u *)a2 = v29;
                        v32 = v29->f0x18_32;
                        v29->f0x18_32 = v32 - 1;
                        if (v32 != 1) goto L_b59;
                        sub_1413c5580(v29);
                        goto L_b59;
                    }
                }
            }
            if (a1->f0x0_8 != 7 || a1->f0x8_64 == 0) {
                v33 = (void *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 992);
                sub_1414d8d10(a2, v33);
            } else {
                v34 = (void *)sub_1414f4b80(a1, local_f0);
                sub_1414d8d10(a2, v34);
            }
        L_b59:
            if (local_c8 < 5) {
                return a2;
            }
            sub_1414e77a0(&local_c8);
            return a2;
        case 8: case 11:
            v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 976);
            goto L_b66;
        case 9:
            v35 = (uint64_t)"[property]";
            v36 = 10;
            v6 = (struct s_141533860_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), v35, v36, 0);
            break;
        case 12:
            v37 = (uint64_t)"[resolveHandler]";
            v38 = 16;
            v6 = (struct s_141533860_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), v37, v38, 0);
            break;
        default:
            __unreachable();
        }
        v6->f0x18_32 = v6->f0x18_32 + 2;
        v39 = *(ptr_u *)a2;
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 == 1) {
            sub_1413c5580(v39);
        }
        *(ptr_u *)a2 = v6;
        v41 = v6->f0x18_32;
        v6->f0x18_32 = v41 - 1;
        if (v41 != 1) {
            return a2;
        }
        sub_1413c5580(v6);
        return a2;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 688);
L_b66:
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v42 = *(ptr_u *)a2;
    v43 = v42->f0x18_32;
    v42->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v42);
    }
    *(ptr_u *)a2 = v3;
    return a2;
}
