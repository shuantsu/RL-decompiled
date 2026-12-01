/* sub_1416258c0 @ 0x1416258c0
 * 797 bytes, 46 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162591e sub_1413c9530
 *   0x141625985 sub_141374040
 *   0x14162599a sub_1413c93f0
 *   0x1416259a7 sub_1413980b0
 *   0x1416259cd (indirect)
 *   0x1416259f2 sub_1413c9710
 *   0x141625a04 sub_141374040
 *   0x141625a19 sub_1413c93f0
 *   0x141625a26 sub_1413980b0
 *   0x141625a4a (indirect)
 *   0x141625a58 NaN
 *   0x141625a80 sub_1413c9320
 *   0x141625adc sub_14163bcd0
 *   0x141625b19 (indirect)
 *   0x141625b25 sub_141650390
 *   0x141625b54 sub_141622670
 *   0x141625b5f sub_141622590
 *   0x141625b6f sub_1416257e0
 *   0x141625ba5 (indirect)
 *   0x141625bae sub_141650390
 * structure: 25 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416258c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416258c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1416258c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416258c0_0) == 24, "");

struct s_1416258c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416258c0_32) == 36, "");

// 0x1416258c0 sub_1416258c0 (797 bytes)
// likely: the result (heuristic)
void *sub_1416258c0(struct s_1416258c0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v6, v7, v9, v12, v15, v20, v21, v25, v28, v32;
    struct s_1416258c0_32 *v2, *v14;
    uint8_t v4;
    void *v8, *v10, *v11, *v13, *v16, *v23, *v24, *v26, *v30, *v31, *v33;
    uint128_t v17, v34, v35;
    uint64_t v18, v22, v29;
    double v19, v27;
    uint8_t local_78[4];
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 != 10) {
        v1 = a1->f0x0_32 & 0x1f;
        if (v1 - 12 > 3 || a1->f0x10_64 != 0) {
            local_58 = 0;
            local_50 = 0;
            if (v1 < 5) {
                sub_141622590(&local_58, a1);
            } else if (v1 == 10) {
                sub_141622590(&local_58, a1);
            } else {
                if (((v1 - 5) & 0xfffffffd) != 0) {
                    if (v1 == 11) {
                        sub_141622670(&local_58, a1->f0x10_64 + 56);
                        goto L_b38;
                    }
                    if (v1 - 16 >= 2) {
                        v2 = (struct s_1416258c0_32 *)a1->f0x10_64;
                        if (v2 != NULL) {
                            if (*(uint8_t *)sub_14163bcd0(v2, local_78, &local_58, 1) != 0) goto L_b38;
                            v3 = local_58;
                            v4 = v3 & 0x1f;
                            v5 = v3;
                            goto L_b30;
                        }
                    }
                }
                local_58 = 4;
                *(uint64_u *)local_68 = 0;
                local_48 = *(uint128_u *)local_68;
            }
        L_b38:
            sub_1416257e0(&local_58, &shadow_3, a3) /* likely */;
            v6 = local_58;
            v7 = v6 & 0x1f;
            if (shadow_3 != 0) {
                if ((uint8_t)v7 < 10) {
                    *(uint8_t *)a2 = 1;
                    return a2;
                }
                if (((uint8_t)(v6 >> 9) & 1) == 0) {
                    sub_141650390(&local_58);
                    *(uint8_t *)a2 = 1;
                    return a2;
                }
                v8 = (void *)local_50;
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v8 = v9 - 1;
                if (v9 != 1) {
                    *(uint8_t *)a2 = 1;
                    return a2;
                }
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
                *(uint8_t *)a2 = 1;
                return a2;
            }
            v4 = v7;
            v5 = v6;
        L_b30:
            *(uint8_t *)a2 = 0;
            if (v4 < 10) {
                return a2;
            }
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
                return a2;
            }
            v11 = (void *)local_50;
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = v12 - 1;
            if (v12 != 1) {
                return a2;
            }
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */;
            return a2;
        }
    } else {
        v14 = (struct s_1416258c0_32 *)a1->f0x10_64;
        if (v14 != NULL) {
            v15 = v14->f0x20_32;
            if (v15 != 0) {
                v16 = (void *)v14->f0x0_64;
                sub_1413c9530(v16, v15, &local_74, /*out xmm0*/ &v17);
                *(uint64_u *)local_68 = v17;
                v18 = *(uint64_u *)local_68;
                if (((v18 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v18 & 0xfffffffffffff) == 0) && (f64_unordered(as_f64((uint64_t)v17), 0.0) || f64_lessgreater(as_f64((uint64_t)v17), 0.0))) {
                    v19 = as_f64((uint64_t)v17);
                } else {
                    v20 = local_74;
                    if (v20 == v15) goto L_141625a80;
                    if (!f64_unordered(as_f64((uint64_t)v17), 0.0) && !f64_lessgreater(as_f64((uint64_t)v17), 0.0)) {
                        sub_141374040(&local_70, v16 + v20);
                        v21 = local_74;
                        v22 = sub_1413980b0((uint32_t)sub_1413c93f0(&local_70), v16 + v21, v15 - v21);
                        v23 = (void *)(local_70 & 0xfffffffffffffffc);
                        v24 = v23 + 8;
                        v25 = *(uint32_u *)v24;
                        *(uint32_u *)v24 = v25 - 1;
                        if (v25 == 1) {
                            v26 = *(ptr_u *)&g_14251f348;
                            VCALL(v26, 12)(v26, v23) /* likely */;
                        }
                        if (local_74 + (uint32_t)v22 >= v15) {
                            v27 = as_f64((uint64_t)v17);
                            *(double_u *)a3 = v27;
                            *(uint8_t *)a2 = 1;
                            return a2;
                        }
                    }
                    v19 = as_f64((uint64_t)sub_1413c9710(v16, v15, 0, &local_74));
                }
                sub_141374040(local_68, v16 + local_74);
                v28 = local_74;
                v29 = sub_1413980b0((uint32_t)sub_1413c93f0(local_68), v16 + v28, v15 - v28);
                v30 = (void *)(*(uint64_u *)local_68 & 0xfffffffffffffffc);
                v31 = v30 + 8;
                v32 = *(uint32_u *)v31;
                *(uint32_u *)v31 = v32 - 1;
                if (v32 == 1) {
                    v33 = *(ptr_u *)&g_14251f348;
                    VCALL(v33, 12)(v33, v30) /* likely */;
                }
                if (local_74 + (uint32_t)v29 >= v15) {
                    *(double_u *)a3 = v19;
                    *(uint8_t *)a2 = 1;
                    return a2;
                }
                NaN(/*out xmm0*/ &v34);
                *(uint64_u *)a3 = v34;
                *(uint8_t *)a2 = 1;
                return a2;
            }
        }
    }
L_141625a80:
    sub_1413c9320(/*out xmm0*/ &v35);
    *(uint64_u *)a3 = v35;
    *(uint8_t *)a2 = 1;
    return a2;
}
