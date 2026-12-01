/* sub_140397ce0 @ 0x140397ce0
 * 686 bytes, 48 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140397d11 sub_140324c10
 *   0x140397dbb sub_1402d7bd0
 *   0x140397dd8 sub_140324c10
 *   0x140397e8c sub_1402d7bd0
 *   0x140397ea9 sub_140324c10
 *   0x140397f1b sub_1402d7bd0
 *   0x140397f38 sub_140324c10
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140397ce0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140397ce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397ce0_1) == 16, "");

// 0x140397ce0 sub_140397ce0 (686 bytes)
// likely: the result (heuristic)
int8_t sub_140397ce0(void *a1, struct s_140397ce0_1 *a2, uint32_t a3)
{
    uint64_t v1, v11, v12, v13, v20, v21, v22, v33, v34, v35;
    void *v2, *v14, *v24, *v27;
    uint16_t v3, v5, v15, v23, v25, v26, v28, v36;
    uint32_t v4, v6;
    int32_t v7, v8, v10, v16, v17, v19, v29, v30, v32;
    bool v9, v18, v31;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    for (;;) {
        v2 = *(ptr_u *)a1;
        v3 = *(uint16_u *)v2;
        if (v3 == 32) goto continue_140397d32;
        if (v3 == 9) goto continue_140397d32;
        if (v3 != 34) {
            if (v3 == 0) {
                v4 = a2->f0x8_32;
                return (int32_t)(v4 == 0 ? 0 : v4 - 1) > 0;
            }
            v5 = v3;
            v6 = 0;
            do {
                if ((v5 == 32 || v5 == 9) && v6 == 0) break;
                *(ptr_u *)a1 = v2 + 2;
                if (v5 != 92) {
                    if (v5 != 34) {
                        if (v5 == 0) goto continue_b45;
                    } else {
                        v6 = v6 == 0;
                    }
                } else if (a3 != 0 && v6 != 0) {
                    v7 = a2->f0x8_32;
                    v8 = a2->f0xc_32;
                    v9 = v7 < 1;
                    v10 = v7 + ((uint32_t)v9 + 1);
                    a2->f0x8_32 = v10;
                    if (v10 > v8) {
                        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v8, 2);
                        a2->f0xc_32 = v11;
                        v12 = a2->f0x0_64;
                        if (v12 != 0 || (int32_t)v11 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
                        }
                    }
                    v13 = (int64_t)(v9 ? 0 : v7 - 1) << 1;
                    *(uint16_u *)(a2->f0x0_64 + v13) = 92;
                    *(uint16_u *)(a2->f0x0_64 + v13 + 2) = 0;
                    v14 = *(ptr_u *)a1;
                    v15 = *(uint16_u *)v14;
                    if (v15 == 0) break;
                    *(ptr_u *)a1 = v14 + 2;
                    v5 = v15;
                }
                v16 = a2->f0x8_32;
                v17 = a2->f0xc_32;
                v18 = v16 < 1;
                v19 = v16 + ((uint32_t)v18 + 1);
                a2->f0x8_32 = v19;
                if (v19 > v17) {
                    v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v17, 2);
                    a2->f0xc_32 = v20;
                    v21 = a2->f0x0_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 1), 8) /* likely */;
                    }
                }
                v22 = (int64_t)(v18 ? 0 : v16 - 1) << 1;
                *(uint16_u *)(a2->f0x0_64 + v22) = v5;
                *(uint16_u *)(a2->f0x0_64 + v22 + 2) = 0;
            continue_b45:
                v2 = *(ptr_u *)a1;
                v23 = *(uint16_u *)v2;
                v5 = v23;
            } while (v5 != 0);
        } else {
            v24 = v2 + 2;
            *(ptr_u *)a1 = v24;
            v25 = *(uint16_u *)v24;
            v26 = v25;
            while (v26 != 0) {
                if (v26 == 34) break;
                v27 = v24 + 2;
                *(ptr_u *)a1 = v27;
                if (v26 != 92) {
                    if (v26 == 0) goto continue_b20;
                } else if (a3 != 0) {
                    v28 = *(uint16_u *)v27;
                    v24 = v24 + 4;
                    *(ptr_u *)a1 = v24;
                    if (v28 == 0) break;
                    v26 = v28;
                }
                v29 = a2->f0x8_32;
                v30 = a2->f0xc_32;
                v31 = v29 < 1;
                v32 = v29 + ((uint32_t)v31 + 1);
                a2->f0x8_32 = v32;
                if (v32 > v30) {
                    v33 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v30, 2);
                    a2->f0xc_32 = v33;
                    v34 = a2->f0x0_64;
                    if (v34 != 0 || (int32_t)v33 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 << 1), 8) /* likely */;
                    }
                }
                v35 = (int64_t)(v31 ? 0 : v29 - 1) << 1;
                *(uint16_u *)(a2->f0x0_64 + v35) = v26;
                *(uint16_u *)(a2->f0x0_64 + v35 + 2) = 0;
            continue_b20:
                v24 = *(ptr_u *)a1;
                v36 = *(uint16_u *)v24;
                v26 = v36;
            }
            if (*(uint16_u *)v24 == 34) {
                *(ptr_u *)a1 = v24 + 2;
            }
        }
        v4 = a2->f0x8_32;
        return (int32_t)(v4 == 0 ? 0 : v4 - 1) > 0;
    continue_140397d32:
        *(ptr_u *)a1 = v2 + 2;
    }
}
