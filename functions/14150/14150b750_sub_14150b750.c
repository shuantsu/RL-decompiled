/* sub_14150b750 @ 0x14150b750
 * 861 bytes, 77 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150b7dc sub_141532de0
 *   0x14150b7f4 sub_14150b750
 *   0x14150b806 sub_1414e77a0
 *   0x14150b81e sub_141532de0
 *   0x14150b84b sub_1415333a0
 *   0x14150b865 sub_14150b750
 *   0x14150b890 sub_141533860
 *   0x14150b8ae sub_1413c5580
 *   0x14150b8bc sub_1413c5580
 *   0x14150b8f3 sub_1415333a0
 *   0x14150b90d sub_14150b750
 *   0x14150b926 sub_1414e77a0
 *   0x14150b936 sub_141532de0
 *   0x14150b94b sub_1413cd0a0
 *   0x14150b95a sub_1413cd0a0
 *   0x14150b98c sub_1413cd0a0
 *   0x14150b9e0 sub_141532d20
 *   0x14150ba2e sub_1415333a0
 *   0x14150ba69 sub_1414f4b80
 *   0x14150ba77 sub_1414f4b80
 * structure: 26 ifs, 1 switches, 0 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14150b750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4b80_1; /* likely: accessed elsewhere (types.h) */

struct s_14150b750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b750_32) == 28, "");

struct s_14150b750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b750_33) == 28, "");

// 0x14150b750 sub_14150b750 (861 bytes)
// likely: the result (heuristic)
int8_t sub_14150b750(uint64_t a1, struct s_1414f4b80_1 *a2, uint64_t a3)
{
    uint8_t v1, v2, v3, v4, v5, v16, v17, v18, v21, v22, v24, v31, v32;
    uint32_t v6, v10, v11, v20;
    uint128_t v7, v12;
    struct s_14150b750_32 *v8;
    struct s_14150b750_33 *v9;
    double v13;
    uint64_t v14, v15, v19, v25, v26, v27, v28, v29, v30, v33;
    bool v23;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint8_t *)a1;
    if (v1 < 2 || v1 == 10) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = *(uint8_t *)a3;
    if (v3 < 2 || v3 == 10) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v2 != 0 || v4 != 0) {
        v5 = v4 ^ v2 ^ 1;
    } else {
        v6 = (uint32_t)v1 - 2;
        if (v6 > 6) {
            v5 = v1 == v3;
        } else {
            switch ((int64_t)(int32_t)v6) {
            case 3:
                if ((uint8_t)(v3 - 3) > 1) {
                    if (v3 == 2) {
                        sub_141532de0(a3, a2, /*out xmm0*/ &v7);
                        a3 = (uint64_t)&local_48;
                        goto L_b15;
                    }
                    if (v3 <= 11 && ((uint32_t)2368 >> ((uint32_t)v3 & 0x1f)) & 1) goto L_14150b83e;
                    sub_141533860(a3, &shadow_0, a2, 0xffffffff, 0);
                    v8 = *(ptr_u *)(a1 + 8);
                    v9 = (struct s_14150b750_33 *)shadow_0;
                    v10 = v8->f0x18_32;
                    v8->f0x18_32 = v10;
                    if (v10 == 0) {
                        sub_1413c5580(v8);
                    }
                    v11 = v9->f0x18_32;
                    v9->f0x18_32 = v11 - 1;
                    if (v11 == 1) {
                        sub_1413c5580(v9);
                    }
                    return (void *)v8 == v9;
                }
            case 0:
                sub_141532de0(a1, a2, /*out xmm0*/ &v7);
                a1 = (uint64_t)&local_48;
                goto L_b15;
            case 1:
                if (v3 == 2 || v3 > 11 || !(((uint32_t)2368 >> ((uint32_t)v3 & 0x1f)) & 1)) {
                    sub_141532de0(a3, a2, /*out xmm0*/ &v12);
                    v13 = *(double_u *)(a1 + 8);
                    v14 = sub_1413cd0a0(v13);
                    if ((uint8_t)v14 == 0) {
                        v15 = v14;
                    } else {
                        v15 = sub_1413cd0a0(v12);
                        if ((uint8_t)v15 != 0) {
                            return 1;
                        }
                    }
                    if ((uint8_t)v14 != 0) {
                        return 0;
                    }
                    v15 = sub_1413cd0a0(v12);
                    if ((uint8_t)v15 != 0) {
                        return 0;
                    }
                    if (f64_unordered(v13, as_f64((uint64_t)v12)) || f64_lessgreater(v13, as_f64((uint64_t)v12))) {
                        return 0;
                    }
                    return 1;
                }
                sub_1415333a0(a3, &local_48, a2, 0) /* likely */;
                v16 = local_48;
                if ((uint8_t)(v16 - 1) > 4) {
                    v17 = v16;
                    v18 = 0;
                } else {
                    v18 = (uint8_t)sub_14150b750(a1, a2, &local_48) /* likely */;
                    v17 = local_48;
                }
                if (v17 >= 5) {
                    sub_1414e77a0(&local_48);
                }
                v5 = v18;
                break;
            case 2:
                if (v3 == 3) {
                    v7 = v_sitof32to64x2((uint64_t)*(uint32_u *)(a1 + 8));
                    a1 = (uint64_t)&local_48;
                    goto L_b15;
                }
                if (v3 != 2 && v3 <= 11 && ((uint32_t)2368 >> ((uint32_t)v3 & 0x1f)) & 1) goto L_14150b83e;
                v19 = sub_141532d20(a3, a2);
                v5 = *(uint32_u *)(a1 + 8) == (uint32_t)v19;
                break;
            case 4: case 6:
                v20 = (uint64_t)v3 - 2;
                if ((uint8_t)v20 < 4) {
                    sub_1415333a0(a1, &local_48, a2, 0) /* likely */;
                    v21 = local_48;
                    if ((uint8_t)(v21 - 1) > 4) {
                        v22 = v21;
                        v23 = v22 < 5;
                        v24 = 0;
                        goto L_b16;
                    }
                    v25 = (uint64_t)&local_48;
                    v24 = (uint8_t)sub_14150b750(v25, a2, a3) /* likely */;
                    v23 = local_48 < 5;
                    goto L_b16;
                }
                if ((v1 != 6 || v3 != v1) && (v1 != 8 || v3 != v1)) {
                    v5 = 0;
                } else {
                    v26 = *(uint64_u *)(a3 + 8);
                    v5 = *(uint64_u *)(a1 + 8) == v26;
                }
                break;
            case 5:
                if (v3 != 7) {
                    v5 = 0;
                } else {
                    v27 = *(uint64_u *)(a1 + 8);
                    if (v27 == 0 || *(uint64_u *)(a3 + 8) == 0) {
                        v5 = v27 == *(uint64_u *)(a3 + 8);
                    } else {
                        v28 = sub_1414f4b80(a3, a2);
                        v29 = sub_1414f4b80(a1, a2);
                        v30 = *(uint64_u *)v28;
                        v5 = *(uint64_u *)v29 == v30;
                    }
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    return v5;
L_14150b83e:
    sub_1415333a0(a3, &local_48, a2, 0) /* likely */;
    v31 = local_48;
    if ((uint8_t)(v31 - 1) > 4) {
        v32 = v31;
        v23 = v32 < 5;
        v24 = 0;
        goto L_b16;
    }
    v33 = (uint64_t)&local_48;
    v24 = (uint8_t)sub_14150b750(a1, a2, v33) /* likely */;
    v23 = local_48 < 5;
    goto L_b16;
L_b15:
    local_40 = v7;
    local_48 = 3;
    v24 = (uint8_t)sub_14150b750(a1, a2, a3) /* likely */;
    v23 = local_48 < 5;
L_b16:
    if (!v23) {
        sub_1414e77a0(&local_48);
    }
    return v24;
}
