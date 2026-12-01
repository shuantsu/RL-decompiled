/* sub_1414e3d20 @ 0x1414e3d20
 * 802 bytes, 64 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e3d51 sub_14150b750
 *   0x1414e3d70 sub_1415333a0
 *   0x1414e3d82 sub_1415333a0
 *   0x1414e3dbd sub_141533860
 *   0x1414e3dd6 sub_141533860
 *   0x1414e3de3 sub_1413c4860
 *   0x1414e3df8 sub_1413c5580
 *   0x1414e3e07 sub_141533860
 *   0x1414e3e20 sub_141533860
 *   0x1414e3e3b sub_1413c4860
 *   0x1414e3e55 sub_1413c5580
 *   0x1414e3e64 sub_1413c5580
 *   0x1414e3e73 sub_1414e77a0
 *   0x1414e3eaa sub_1414e77a0
 *   0x1414e3ebd sub_1414e77a0
 *   0x1414e3ede sub_141532de0
 *   0x1414e3ef3 sub_141532de0
 *   0x1414e3f00 sub_141532de0
 *   0x1414e3f68 sub_1413c9200
 *   0x1414e3f74 sub_1413c9220
 *   0x1414e3f84 sub_1413c9200
 *   0x1414e3f90 sub_1413c9220
 *   0x1414e3ffa sub_1414e77a0
 *   0x1414e4009 sub_1414e77a0
 * structure: 27 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414e3d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1415333a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e3d20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3d20_2) == 241, "");

struct s_1414e3d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3d20_32) == 28, "");

struct s_1414e3d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3d20_33) == 28, "");

struct s_1414e3d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3d20_34) == 28, "");

// 0x1414e3d20 sub_1414e3d20 (802 bytes)
// likely: the result (heuristic)
void *sub_1414e3d20(struct s_1415333a0_0 *a1, void *a2, struct s_1414e3d20_2 *a3, struct s_1415333a0_0 *a4, uint32_t a5)
{
    uint8_t v1, v2, v10, v15;
    bool v3;
    uint128_t v4, v5, v6;
    uint64_t v7, v8, v9, v11, v12, v14, v18;
    struct s_1414e3d20_34 *v13;
    uint32_t v16, v20, v21;
    struct s_1414e3d20_33 *v17;
    struct s_1414e3d20_32 *v19;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_48;

    if (a5 != 0) {
        sub_1415333a0(a1, &local_48, a3, 0) /* likely */;
        sub_1415333a0(a4, &local_68, a3, 0) /* likely */;
        v1 = local_48;
        v2 = local_68;
        if (v1 != 5 || v2 != v1) {
            if (a3->f0xf0_8 >= 7) {
                if (v1 != 0) {
                    if (v1 != 10 && v2 != 0 && v2 != 10) goto L_1414e3ede;
                }
                *(uint8_t *)a2 = 0;
                if (v2 >= 5) {
                    sub_1414e77a0(&local_68);
                }
                v3 = v1 < 5;
                goto L_b27;
            }
        L_1414e3ede:
            sub_141532de0(&local_48, a3, /*out xmm0*/ &v4);
            if ((int32_t)a5 > -1) {
                sub_141532de0(&local_68, a3, /*out xmm0*/ &v5);
                v6 = v4;
                v4 = v5;
            } else {
                sub_141532de0(&local_68, a3, /*out xmm0*/ &v6);
            }
            local_70 = v4;
            v7 = local_70;
            if ((v7 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v7 & 0xfffffffffffff) == 0) {
                local_70 = v6;
                v8 = local_70;
                if ((v8 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v8 & 0xfffffffffffff) == 0) {
                    if (f64_unordered(as_f64((uint64_t)v4), as_f64((uint64_t)v6)) || f64_lessgreater(as_f64((uint64_t)v4), as_f64((uint64_t)v6))) {
                        if ((uint8_t)sub_1413c9200(v4) != 0) {
                            v9 = sub_1413c9220(v6);
                            if ((uint8_t)v9 != 0) {
                                v10 = 0;
                                goto L_b55;
                            }
                        }
                        v11 = sub_1413c9200(v6);
                        if ((uint8_t)v11 != 0) {
                            v11 = sub_1413c9220(v4);
                            if ((uint8_t)v11 != 0) {
                                v10 = 0;
                                goto L_b55;
                            }
                        }
                        local_70 = v4;
                        if (local_70 != 0x7ff0000000000000) {
                            local_70 = v6;
                            if (local_70 != 0x7ff0000000000000) {
                                local_70 = v6;
                                if (local_70 != 0xfff0000000000000) {
                                    local_70 = v4;
                                    if (local_70 != 0xfff0000000000000) {
                                        v10 = as_f64((uint64_t)v6) > as_f64((uint64_t)v4);
                                    } else {
                                        v10 = 1;
                                    }
                                } else {
                                    v10 = 0;
                                }
                            } else {
                                v10 = 1;
                            }
                        } else {
                            v10 = 0;
                        }
                    } else {
                        v10 = 0;
                    }
                L_b55:
                    *(uint8_t *)a2 = 2;
                    *(uint8_t *)(a2 + 8) = v10;
                } else {
                    *(uint8_t *)a2 = 0;
                }
            } else {
                *(uint8_t *)a2 = 0;
            }
            if (v2 >= 5) {
                sub_1414e77a0(&local_68);
            }
            if (v1 >= 5) {
                sub_1414e77a0(&local_48);
            }
            return a2;
        }
        if ((int32_t)a5 > -1) {
            sub_141533860(&local_68, &local_70, a3, 0xffffffff, 0);
            v12 = sub_141533860(&local_48, &local_78, a3, 0xffffffff, 0);
            v13 = (struct s_1414e3d20_34 *)local_78;
            if ((uint64_t)v13 != local_70) {
                v14 = sub_1413c4860(&local_78, &local_70);
                v13 = (struct s_1414e3d20_34 *)local_78;
                v15 = (uint8_t)v14 == 0;
            } else {
                v15 = 0;
            }
            v16 = v13->f0x18_32;
            v13->f0x18_32 = v16 - 1;
            *(uint8_t *)a2 = 2;
            *(uint8_t *)(a2 + 8) = v15;
            if (v16 == 1) {
                sub_1413c5580(v13);
            }
            v17 = (struct s_1414e3d20_33 *)local_70;
        } else {
            sub_141533860(&local_68, &local_78, a3, 0xffffffff, 0);
            sub_141533860(&local_48, &local_70, a3, 0xffffffff, 0);
            v18 = sub_1413c4860(&local_70, &local_78);
            v19 = (struct s_1414e3d20_32 *)local_70;
            *(uint8_t *)a2 = 2;
            *(uint8_t *)(a2 + 8) = v18;
            v20 = v19->f0x18_32;
            v19->f0x18_32 = v20 - 1;
            if (v20 == 1) {
                sub_1413c5580(v19);
            }
            v17 = (struct s_1414e3d20_33 *)local_78;
        }
        v21 = v17->f0x18_32;
        v17->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v17);
        }
        if (local_68 < 5) {
            v3 = local_48 < 5;
        } else {
            sub_1414e77a0(&local_68);
            v3 = local_48 < 5;
        }
    L_b27:
        if (v3) {
            return a2;
        }
        sub_1414e77a0(&local_48);
        return a2;
    }
    *(uint8_t *)(a2 + 8) = (uint8_t)sub_14150b750(a1, a3, a4);
    *(uint8_t *)a2 = 2;
    return a2;
}
