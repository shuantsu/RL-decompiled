/* sub_141548d70 @ 0x141548d70
 * 873 bytes, 34 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141548e4e sub_1415627b0
 *   0x141548e8c sub_1415627b0
 *   0x141548eca sub_1415627b0
 *   0x141548f1e sub_1415627b0
 *   0x141548f4c sub_1415627b0
 *   0x141549016 sub_1415627b0
 *   0x14154905e sub_1415627b0
 *   0x1415490c5 __security_check_cookie
 * structure: 17 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141548d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1415627b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415627b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415627b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141548d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548d70_32) == 12, "");

struct s_141548d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548d70_33) == 12, "");

struct s_141548d70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548d70_34) == 16, "");

// 0x141548d70 sub_141548d70 (873 bytes)
// likely: the result (heuristic)
int8_t sub_141548d70(void *a1, int64_t a2, int64_t a3, struct s_1415627b0_0 *a4)
{
    uint64_t v1, v2, v6, v7, v9, v10, v11, v18, v26, v32, v40, v42, v47, v52, v53, v54, v56, v60, v62;
    int64_t v3, v5, v46, v50, v51, v61;
    void *v4, *v8, *v12, *v14, *v15, *v16, *v17, *v19, *v20, *v22, *v23, *v24, *v25, *v27, *v28, *v30,
        *v31, *v33, *v36, *v37, *v38, *v39, *v43, *v45, *v55, *v57, *v59;
    uint32_t v13, v21, v29, v44, v48, v49, v58;
    struct s_141548d70_32 *v34;
    struct s_141548d70_33 *v35;
    struct s_141548d70_34 *v41;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];

    local_2e0 = a2;
    v1 = a3 - a2;
    if (v1 > 1) {
        v2 = (uint64_t)local_2d8;
        for (;;) {
            local_2e8 = v2;
            v3 = a3 - a2;
            if (v3 >= 10) {
                v4 = *(ptr_u *)a1;
                v5 = a3 - 1;
                v6 = v5 << 4;
                v7 = a2 << 4;
                v8 = v4 + v7;
                v9 = *(uint64_u *)v8;
                v10 = ((((v3 - (v3 >> 63)) >> 1) + a2) << 4) + (uint64_t)v4;
                a2 = a2 + 1;
                v11 = a2 << 4;
                *(uint64_u *)v8 = *(uint64_u *)v10;
                *(uint64_u *)v10 = v9;
                v12 = v8 + 8;
                v13 = *(uint32_u *)v12;
                v14 = (void *)(v10 + 8);
                *(uint32_u *)v12 = *(uint32_u *)v14;
                *(uint32_u *)v14 = v13;
                v15 = *(ptr_u *)a1;
                if ((int32_t)sub_1415627b0(a4, *(uint64_u *)(v15 + v6), *(uint64_u *)(v15 + v11)) <= -1) {
                    v16 = *(ptr_u *)a1;
                    v17 = v16 + v6;
                    v18 = *(uint64_u *)v17;
                    v19 = v16 + v11;
                    *(uint64_u *)v17 = *(uint64_u *)v19;
                    *(uint64_u *)v19 = v18;
                    v20 = v17 + 8;
                    v21 = *(uint32_u *)v20;
                    v22 = v19 + 8;
                    *(uint32_u *)v20 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v21;
                }
                v23 = *(ptr_u *)a1;
                if ((int32_t)sub_1415627b0(a4, *(uint64_u *)(v23 + v7), *(uint64_u *)(v23 + v11)) <= -1) {
                    v24 = *(ptr_u *)a1;
                    v25 = v24 + v7;
                    v26 = *(uint64_u *)v25;
                    v27 = v24 + v11;
                    *(uint64_u *)v25 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = v26;
                    v28 = v25 + 8;
                    v29 = *(uint32_u *)v28;
                    v30 = v27 + 8;
                    *(uint32_u *)v28 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = v29;
                }
                v31 = *(ptr_u *)a1;
                v32 = sub_1415627b0(a4, *(uint64_u *)(v31 + v6), *(uint64_u *)(v31 + v7));
                if ((int32_t)v32 <= -1) {
                    v33 = *(ptr_u *)a1;
                    v34 = v33 + v7;
                    v35 = v33 + v6;
                    goto L_b10;
                }
                do {
                L_b11:
                    a2 = a2 + 1;
                    v11 = v11 + 16;
                    if (a2 < a3) goto continue_141548f10;
                    return 0;
                continue_141548f10:
                    v36 = *(ptr_u *)a1;
                    v32 = sub_1415627b0(a4, *(uint64_u *)(v36 + v11), *(uint64_u *)(v36 + v7));
                } while ((int32_t)v32 < 0);
                do {
                    v5 = v5 - 1;
                    v6 = v6 - 16;
                    if (v5 < 0) {
                        return 0;
                    }
                    v37 = *(ptr_u *)a1;
                    v32 = sub_1415627b0(a4, *(uint64_u *)(v37 + v7), *(uint64_u *)(v37 + v6));
                } while ((int32_t)v32 < 0);
                v38 = *(ptr_u *)a1;
                if (a2 > v5) {
                    v39 = v38 + v7;
                    v40 = *(uint64_u *)v39;
                    v41 = (struct s_141548d70_34 *)local_2e8;
                    v42 = (v5 << 4) + (uint64_t)v38;
                    *(uint64_u *)v39 = *(uint64_u *)v42;
                    *(uint64_u *)v42 = v40;
                    v43 = v39 + 8;
                    v44 = *(uint32_u *)v43;
                    v45 = (void *)(v42 + 8);
                    *(uint32_u *)v43 = *(uint32_u *)v45;
                    v46 = local_2e0;
                    *(uint32_u *)v45 = v44;
                    if (v5 - v46 <= a3 - a2) {
                        v41->f0x0_64 = a2;
                        v41->f0x8_64 = a3;
                        a3 = v5;
                        v2 = (uint64_t)v41 + 16;
                        a2 = v46;
                        continue;
                    }
                    v41->f0x0_64 = v46;
                    v41->f0x8_64 = v5;
                    local_2e0 = a2;
                    v2 = (uint64_t)v41 + 16;
                    continue;
                }
                v6 = v5 << 4;
                v11 = a2 << 4;
                v34 = v38 + v6;
                v35 = v38 + v11;
            L_b10:
                v47 = v35->f0x0_64;
                v35->f0x0_64 = v34->f0x0_64;
                v34->f0x0_64 = v47;
                v48 = v35->f0x8_32;
                v49 = v34->f0x8_32;
                v35->f0x8_32 = v49;
                v34->f0x8_32 = v48;
                v32 = v49;
                goto L_b11;
            }
            v50 = a2 + 1;
            v51 = a2;
            while (v50 < a3) {
                v52 = v51 << 4;
                v53 = v52 + *(uint64_u *)a1;
                if ((int32_t)sub_1415627b0(a4, *(uint64_u *)(v53 + 16), *(uint64_u *)v53) > -1) goto continue_b27;
                do {
                    v54 = *(uint64_u *)a1 + v52;
                    v55 = (void *)(v54 + 16);
                    v56 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = v56;
                    v57 = (void *)(v54 + 24);
                    v58 = *(uint32_u *)v57;
                    v59 = (void *)(v54 + 8);
                    *(uint32_u *)v57 = *(uint32_u *)v59;
                    *(uint32_u *)v59 = v58;
                    if (v51 == a2) break;
                    v51 = v51 - 1;
                    v52 = v51 << 4;
                    v60 = v52 + *(uint64_u *)a1;
                } while ((int32_t)sub_1415627b0(a4, *(uint64_u *)(v60 + 16), *(uint64_u *)v60) < 0);
            continue_b27:
                v61 = v50 + 1;
                v51 = v50;
                v50 = v61;
            }
            if (v2 > (uint64_t)local_2d8) {
                v62 = v2 - 16;
                a2 = *(uint64_u *)v62;
                local_2e0 = a2;
                a3 = *(uint64_u *)(v2 - 8);
                v2 = v62;
                continue;
            }
            return 1;
        }
    }
    return 1;
}
