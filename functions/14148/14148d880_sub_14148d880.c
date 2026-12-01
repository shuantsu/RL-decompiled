/* sub_14148d880 @ 0x14148d880
 * 1397 bytes, 53 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148d8cf sub_141452550
 *   0x14148d8fe sub_141453a40
 *   0x14148d911 (indirect)
 *   0x14148d922 sub_141452550
 *   0x14148d961 sub_141453a40
 *   0x14148d97e sub_141452550
 *   0x14148d98a sub_141452550
 *   0x14148d9b2 sub_141454140
 *   0x14148d9e4 sub_141452550
 *   0x14148da39 sub_141453a40
 *   0x14148da7e sub_141452550
 *   0x14148dad6 sub_141453a40
 *   0x14148db21 sub_141452550
 *   0x14148db4a sub_141452550
 *   0x14148db6f sub_141454140
 *   0x14148db94 sub_141454780
 *   0x14148dba4 (indirect)
 *   0x14148dbcf sub_1414525c0
 *   0x14148dc6f sub_1413f0bc0
 *   0x14148dc90 sub_141450450
 *   0x14148dc9f sub_1414556f0
 *   0x14148dca8 sub_1413f0ff0
 *   0x14148dd03 sub_1413f0bc0
 *   0x14148dd20 sub_141450450
 *   0x14148dd2f sub_1414556f0
 *   0x14148dd3c sub_1413f0ff0
 *   0x14148dd6c sub_141454780
 *   0x14148dd8b sub_141454780
 *   0x14148ddc4 sub_141454780
 *   0x14148ddd4 (indirect)
 * structure: 25 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14148d880(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148d880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141450450_0 * */
    uint8_t _pad_0x18[176];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[125];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d880_0) == 330, "");

struct s_141450450_0; /* likely: accessed elsewhere (types.h) */

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_14148d880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d880_32) == 12, "");

struct s_14148d880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14148d880_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d880_33) == 32, "");

struct s_14148d880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d880_34) == 28, "");

struct s_1413f0750_0; /* likely: accessed elsewhere (types.h) */

// 0x14148d880 sub_14148d880 (1397 bytes)
// likely: the result (heuristic)
uint64_t sub_14148d880(struct s_14148d880_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24,
        v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v56, v57;
    uint32_t v5;
    void *v11, *v16, *v21, *v25, *v30, *v48, *v52;
    struct s_141450450_0 *v41, *v49, *v53;
    struct s_14148d880_32 *v42;
    int64_t v43;
    struct s_14148d880_33 *v44;
    struct s_14148d880_34 *v45;
    uint16_t v46, v47, v50, v51, v54;
    uint8_t v55;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[4];
    uint16_t local_34;
    uint16_t local_32;
    uint16_t local_30;
    uint16_t local_2e;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 > 8) {
        return 0;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        if (a1->f0xc8_32 != 0) {
            v1 = sub_141452550(a1->f0x10_64);
            if (v1 + 1 > a1->f0xc8_32) {
                return 0;
            }
        }
        v2 = sub_141453a40(a1->f0x10_64, a3 + 8, *(uint64_u *)a3, 1, 1);
        VCALL(a1, 1)(a1, 2) /* likely */;
        return v2;
    case 1:
        v3 = *(uint64_u *)(a3 + 16);
        v4 = sub_141452550(a1->f0x10_64);
        v5 = a1->f0xc8_32;
        if (v5 != 0) {
            if (v4 + v3 > v5) {
                v3 = v5 - v4;
            }
        }
        v2 = sub_141453a40(a1->f0x10_64, *(uint64_u *)(a3 + 8), *(uint64_u *)a3, v3, ((uint32_t)(uint8_t)~a1->f0x149_8 >> 1) & 2);
        VCALL(a1, 1)(a1, 2) /* likely */;
        return v2;
    case 2:
        if (a1->f0xc8_32 == 0) {
            v6 = 0xffffffffffffffff;
        } else {
            v7 = sub_141452550(a1->f0x10_64);
            v8 = sub_141452550(*(uint64_u *)(a3 + 8));
            v9 = a1->f0xc8_32;
            if (v8 + v7 <= v9) {
                v6 = 0xffffffffffffffff;
            } else {
                v6 = v9 - v7;
            }
        }
        v2 = sub_141454140(a1->f0x10_64, *(uint64_u *)(a3 + 8), *(uint64_u *)a3, v6);
        VCALL(a1, 1)(a1, 2) /* likely */;
        return v2;
    case 3:
        v10 = *(uint64_u *)a3;
        sub_141454780(a1->f0x10_64, v10, v10 + 1 >= v10);
        v2 = 1;
        VCALL(a1, 1)(a1, 2) /* likely */;
        return v2;
    case 4:
        v11 = a3 + 8;
        v12 = *(uint64_u *)v11;
        v13 = *(uint64_u *)a3;
        if (v13 <= v12) {
            v11 = a3;
            v13 = v12;
        }
        v14 = *(uint64_u *)v11;
        v15 = v13 - v14;
        v2 = v15;
        break;
    case 5:
        v16 = a3 + 8;
        v17 = *(uint64_u *)v16;
        v18 = *(uint64_u *)a3;
        if (v18 <= v17) {
            v16 = a3;
            v18 = v17;
        }
        v19 = *(uint64_u *)v16;
        if (a1->f0xc8_32 != 0) {
            v20 = sub_141452550(a1->f0x10_64);
            if (v20 + 1 + ((v19 < v20 ? v19 : v20) - (v18 < v20 ? v18 : v20)) > a1->f0xc8_32) {
                return 0;
            }
        }
        v2 = sub_141453a40(a1->f0x10_64, a3 + 16, v19, 1, ((uint32_t)(uint8_t)~a1->f0x149_8 >> 1) & 2);
        v14 = v19 + 1;
        v13 = v18 + 1;
        v15 = v13 - v14;
        break;
    case 6:
        v21 = a3 + 8;
        v22 = *(uint64_u *)v21;
        v23 = *(uint64_u *)a3;
        if (v23 <= v22) {
            v21 = a3;
            v23 = v22;
        }
        v24 = *(uint64_u *)v21;
        v25 = a3 + 24;
        v26 = *(uint64_u *)v25;
        if (a1->f0xc8_32 != 0) {
            v27 = sub_141452550(a1->f0x10_64);
            v28 = a1->f0xc8_32;
            v29 = v27 + ((v24 < v27 ? v24 : v27) - (v23 < v27 ? v23 : v27));
            if (*(uint64_u *)v25 + v29 > v28) {
                v26 = v28 - v29;
            }
        }
        v2 = sub_141453a40(a1->f0x10_64, *(uint64_u *)(a3 + 16), v24, v26, ((uint32_t)(uint8_t)~a1->f0x149_8 >> 1) & 2);
        v13 = v2 + v23;
        v14 = v24 + v2;
        v15 = v13 - v14;
        break;
    case 7:
        v30 = a3 + 8;
        v31 = *(uint64_u *)v30;
        v32 = *(uint64_u *)a3;
        if (v32 <= v31) {
            v30 = a3;
            v32 = v31;
        }
        v33 = *(uint64_u *)v30;
        if (a1->f0xc8_32 == 0) {
            v34 = 0xffffffffffffffff;
        } else {
            v35 = sub_141452550(a1->f0x10_64);
            v36 = a1->f0xc8_32;
            v37 = (v33 < v35 ? v33 : v35) - (v32 < v35 ? v32 : v35) + v35;
            if (sub_141452550(*(uint64_u *)(a3 + 16)) + v37 <= v36) {
                v34 = 0xffffffffffffffff;
            } else {
                v34 = a1->f0xc8_32 - v37;
            }
        }
        v2 = sub_141454140(a1->f0x10_64, *(uint64_u *)(a3 + 16), v33, v34);
        v38 = v2 + v32;
        v39 = v2 + v33;
        sub_141454780(a1->f0x10_64, v39, v38 < v39 ? 0 : v38 - v39);
        VCALL(a1, 1)(a1, 2) /* likely */;
        return v2;
    case 8:
        v40 = *(uint64_u *)a3;
        v41 = (struct s_141450450_0 *)a1->f0x10_64;
        shadow_3 = 0;
        sub_1414525c0(v41, &local_58, v40, &shadow_3);
        v42 = (struct s_14148d880_32 *)local_58;
        if (v42 != NULL) {
            v43 = local_50;
            if (v43 >= 0) {
                if (v43 < (int32_t)v42->f0x8_32 && shadow_3 == 0) {
                    v44 = *(ptr_u *)(v42->f0x0_64 + (v43 << 3));
                    v45 = (struct s_14148d880_34 *)v44->f0x18_64;
                    if (v45 != NULL) {
                        v46 = v45->f0x1a_16;
                        if ((v46 & 0x8080) == 0x8080) {
                            *(uint16_u *)local_38 = v45->f0x10_16;
                            *(uint16_u *)&local_38[2] = v45->f0x12_16;
                            local_34 = v45->f0x14_16;
                            local_32 = v45->f0x16_16;
                            v47 = v45->f0x18_16;
                            v48 = (void *)v45->f0x8_64;
                            local_2e = v46;
                            local_30 = v47;
                            local_48 = 1;
                            local_40 = 0;
                            sub_1413f0bc0(&local_48, v48);
                            v49 = (struct s_141450450_0 *)a1->f0x10_64;
                            local_2e = (local_2e & 0x7fff) | 0x80;
                            sub_1414556f0(v44, sub_141450450(v49), &local_48);
                            sub_1413f0ff0(&local_48);
                            v2 = 0;
                            VCALL(a1, 1)(a1, 2) /* likely */;
                            return v2;
                        }
                        v50 = v45->f0x12_16;
                        if (v50 != 0 || v45->f0x10_16 != 0) {
                            *(uint16_u *)local_38 = v45->f0x10_16;
                            local_34 = v45->f0x14_16;
                            local_32 = v45->f0x16_16;
                            v51 = v45->f0x18_16;
                            v52 = (void *)v45->f0x8_64;
                            local_2e = v46;
                            local_30 = v51;
                            local_48 = 1;
                            local_40 = 0;
                            *(uint16_u *)&local_38[2] = v50;
                            sub_1413f0bc0(&local_48, v52);
                            v53 = (struct s_141450450_0 *)a1->f0x10_64;
                            v54 = local_2e | 6;
                            *(uint32_u *)local_38 = 0;
                            local_2e = v54;
                            sub_1414556f0(v44, sub_141450450(v53), &local_48);
                            sub_1413f0ff0(&local_48);
                            v55 = 1;
                            goto L_b40;
                        }
                    }
                }
            }
        }
        v56 = *(uint64_u *)a3;
        if (v56 != 0) {
            v57 = v56 - 1;
            sub_141454780(a1->f0x10_64, v57, v56 >= v57);
            return 1;
        }
        v55 = 0;
    L_b40:
        if (v55 == 0) {
            return 0;
        }
        v2 = 0;
        VCALL(a1, 1)(a1, 2) /* likely */;
        return v2;
    default:
        __unreachable();
    }
    sub_141454780(a1->f0x10_64, v14, v13 < v14 ? 0 : v15);
    VCALL(a1, 1)(a1, 2) /* likely */;
    return v2;
}
