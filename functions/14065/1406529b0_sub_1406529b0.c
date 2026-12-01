/* sub_1406529b0 @ 0x1406529b0
 * 763 bytes, 39 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140652a0f sub_1405bdc60
 *   0x140652a1e sub_1405bdc60
 *   0x140652a31 (indirect)
 *   0x140652a5f sub_1402d7bd0
 *   0x140652a86 sub_140324c10
 *   0x140652b0f sub_1403a3420
 *   0x140652bb1 sub_1404267a0
 *   0x140652c26 memcpy (import)
 *   0x140652c43 sub_1402d7bd0
 *   0x140652c72 sub_140324c10
 * structure: 24 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406529b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406529b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1406529b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406529b0_0) == 948, "");

struct s_1406529b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406529b0_2) == 76, "");

struct s_1406529b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406529b0_32) == 8, "");

struct s_1406529b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406529b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406529b0_33) == 88, "");

struct s_1406529b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406529b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406529b0_34) == 136, "");

// 0x1406529b0 sub_1406529b0 (763 bytes)
// likely: that there is no result (heuristic)
void sub_1406529b0(struct s_1406529b0_0 *a1, uint32_t a2, struct s_1406529b0_2 *a3, struct s_1406529b0_0 *a4)
{
    int32_t v1, v14, v22, v23, v28, v32, v33, v35, v39;
    uint64_t v2, v6, v7, v15, v17, v19, v24, v25, v26, v27, v31, v36, v37, v38;
    uint32_t v3, v8, v10, v11, v12, v13, v16, v21;
    int64_t v4;
    void *v5, *v9;
    struct s_1406529b0_33 *v18;
    struct s_1406529b0_34 *v20;
    struct s_1406529b0_32 *v29;
    struct s_1406529b0_0 *v30;
    uint128_t v34;
    uint128_t local_38;

    if (a2 == 0) {
        v1 = a1->f0x3a0_32 - 1;
        if (v1 < 0) {
            return;
        }
        v2 = (int64_t)v1 * 20;
        v3 = v1;
        v4 = v1;
        do {
            v5 = (void *)(a1->f0x398_64 + v2);
            if (a3->f0x48_32 == 0) goto continue_b36;
            v6 = sub_1403a3420(v5, 16, 0);
            v7 = a3->f0x40_64;
            v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a3 + 56 : 0) | v7) + ((((int64_t)(int32_t)a3->f0x48_32 - 1) & (int32_t)v6) << 2));
            if (v8 == -1) goto continue_b36;
            v9 = (void *)a3->f0x0_64;
            v10 = *(uint32_u *)v5;
            v11 = *(uint32_u *)(v5 + 4);
            v12 = *(uint32_u *)(v5 + 8);
            v13 = *(uint32_u *)(v5 + 12);
            v14 = v8;
            for (;;) {
                v15 = ((int64_t)v14 << 5) + (uint64_t)v9;
                if (((v13 ^ *(uint32_u *)(v15 + 12)) | (v12 ^ *(uint32_u *)(v15 + 8)) | (v11 ^ *(uint32_u *)(v15 + 4)) | (v10 ^ *(uint32_u *)v15)) == 0) break;
                v16 = *(uint32_u *)(v15 + 24);
                if (v16 == -1) goto continue_b36;
                v14 = v16;
            }
            v17 = v15 == 0 ? 0 : v15 + 16;
            if (v17 == 0) goto continue_b36;
            v18 = *(ptr_u *)v17;
            if (v18 != NULL) {
                v19 = sub_1404267a0();
                if (v19 != 0) {
                    v20 = (struct s_1406529b0_34 *)v18->f0x50_64;
                    if (v20 == NULL) {
                        v18 = NULL;
                    } else {
                        while ((uint64_t)v20 != v19) {
                            v20 = (struct s_1406529b0_34 *)v20->f0x80_64;
                            if (v20 == NULL) {
                                v18 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            *(ptr_u *)(a1->f0x3a8_64 + ((int64_t)*(int32_u *)(v5 + 16) << 3)) = v18;
            v21 = a1->f0x3a0_32;
            v22 = v21 - v3 - 1;
            v23 = v22 > 0 ? 1 : v22;
            if (v23 != 0) {
                v24 = a1->f0x398_64;
                memcpy(v24 + v2, v24 + (int64_t)(int32_t)(v21 - v23) * 20, (int64_t)v23 * 20, v24) /* likely */;
            }
            a1->f0x3a0_32 = a1->f0x3a0_32 - 1;
            v25 = sub_1402d7bd0(a1->f0x3a0_32, a1->f0x3a4_32, 20);
            if ((uint32_t)v25 == a1->f0x3a4_32) goto continue_b36;
            a1->f0x3a4_32 = v25;
            v26 = a1->f0x398_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a1->f0x398_64 = sub_140324c10(v26, (uint32_t)(v25 * 5) << 2, 8) /* likely */;
            }
        continue_b36:
            v4 = v4 - 1;
            v2 = v2 - 20;
            v3 = v3 - 1;
        } while (v4 > -1);
    } else {
        if ((int32_t)a1->f0x3b0_32 < 1) {
            return;
        }
        v27 = 0;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(v27 + a1->f0x3a8_64);
            if (v29 == NULL) goto continue_b13;
            if (a4 == NULL) {
                if ((uint32_t)sub_1405bdc60(v29, a1) == 0) {
                    v30 = a1;
                    goto L_b7;
                }
            }
            if ((uint32_t)sub_1405bdc60(v29, a4) == 0) goto continue_b13;
            v30 = a4;
        L_b7:
            v31 = VCALL(v29, 201)(v29, v30) /* likely */;
            v32 = a1->f0x3a0_32;
            v33 = a1->f0x3a4_32;
            v34 = *(uint128_u *)v31;
            v35 = v32 + 1;
            a1->f0x3a0_32 = v35;
            local_38 = v34;
            if (v35 > v33) {
                v36 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v33, 20);
                a1->f0x3a4_32 = v36;
                v37 = a1->f0x398_64;
                if (v37 != 0 || (int32_t)v36 >= 1) {
                    a1->f0x398_64 = sub_140324c10(v37, (uint32_t)(v36 * 5) << 2, 8) /* likely */;
                }
            }
            v38 = a1->f0x398_64 + (int64_t)v32 * 20;
            *(uint128_u *)v38 = v34;
            *(uint32_u *)(v38 + 16) = v28;
            *(uint64_u *)(v27 + a1->f0x3a8_64) = 0;
        continue_b13:
            v39 = v28 + 1;
            v27 = v27 + 8;
            v28 = v39;
        } while (v28 < (int32_t)a1->f0x3b0_32);
    }
    return;
}
