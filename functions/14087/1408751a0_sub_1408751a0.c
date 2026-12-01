/* sub_1408751a0 @ 0x1408751a0
 * 915 bytes, 69 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087526d sub_1402d7bd0
 *   0x14087528e sub_140324c10
 *   0x1408752b3 sub_1408751a0
 *   0x140875392 sub_1402d7bd0
 *   0x1408753b3 sub_140324c10
 *   0x14087549a sub_1402d7bd0
 *   0x1408754bb sub_140324c10
 *   0x1408754db sub_1408751a0
 * structure: 40 ifs, 0 switches, 10 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fefa0 g_1424fefa0 read 4
 * interface:
 *   signature: void sub_1408751a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408751a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408751a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_0) == 300, "");

struct s_1408751a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_1) == 16, "");

struct s_1408751a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_32) == 320, "");

struct s_1408751a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408751a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_33) == 88, "");

struct s_1408751a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408751a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_34) == 136, "");

struct s_1408751a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408751a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_35) == 88, "");

struct s_1408751a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408751a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_36) == 136, "");

struct s_1408751a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408751a0_38 * */
    uint8_t _pad_0x58[228];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_37) == 320, "");

struct s_1408751a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408751a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408751a0_38) == 136, "");

// 0x1408751a0 sub_1408751a0 (915 bytes)
// likely: that there is no result (heuristic)
void sub_1408751a0(struct s_1408751a0_0 *a1, struct s_1408751a0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v8, v10, v16, v18, v19, v21, v23, v24, v26, v36, v37, v40, v43, v44, v46,
        v54, v55;
    int32_t v3, v4, v9, v14, v15, v17, v20, v22, v27, v30, v32, v33, v34, v35, v38, v39, v41, v42, v47,
        v51, v52, v53, v56;
    void *v7, *v25, *v31, *v45;
    struct s_1408751a0_32 *v11;
    uint32_t v12, v49;
    struct s_1408751a0_34 *v13;
    struct s_1408751a0_35 *v28;
    struct s_1408751a0_36 *v29;
    struct s_1408751a0_37 *v48;
    struct s_1408751a0_38 *v50;
    uint32_t local_48;

    local_48 = 0;
    if ((int32_t)a1->f0x108_32 >= 1) {
        v1 = 0;
        v2 = a4;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x100_64 + v1;
            v7 = (void *)(v6 + 8);
            if (*(int32_u *)v7 < 1) goto continue_b22;
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(uint64_u *)v6 + v8;
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) goto continue_b20;
                v12 = *(uint32_u *)&g_1424fefa0;
                if (v11->f0x13c_32 == v12) goto continue_b20;
                v11->f0x13c_32 = v12;
                if (a3 != NULL) {
                    v13 = *(ptr_u *)(*(uint64_u *)v10 + 80);
                    if (v13 == NULL) goto L_b18;
                    while (v13 != a3) {
                        v13 = (struct s_1408751a0_34 *)v13->f0x80_64;
                        if (v13 == NULL) goto L_b18;
                    }
                }
                v14 = a2->f0x8_32;
                v15 = a2->f0xc_32;
                v16 = *(uint64_u *)v10;
                v17 = v14 + 1;
                a2->f0x8_32 = v17;
                if (v17 > v15) {
                    v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v15, 8);
                    a2->f0xc_32 = v18;
                    v19 = a2->f0x0_64;
                    if (v19 != 0 || (int32_t)v18 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                    }
                    v2 = (uint32_t)a4;
                }
                *(uint64_u *)(a2->f0x0_64 + ((int64_t)v14 << 3)) = v16;
            L_b18:
                if ((uint32_t)v2 != 0) {
                    sub_1408751a0(*(uint64_u *)v10, a2, a3, v2) /* likely */;
                    v2 = (uint32_t)a4;
                }
            continue_b20:
                v20 = v9 + 1;
                v8 = v8 + 16;
                v9 = v20;
            } while (v9 < *(int32_u *)v7);
            v3 = v4;
            v1 = v5;
        continue_b22:
            v4 = v3 + 1;
            v1 = v1 + 72;
            local_48 = v4;
            v3 = v4;
            v5 = v1;
        } while (v3 < (int32_t)a1->f0x108_32);
    }
    if ((int32_t)a1->f0x118_32 >= 1) {
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            v24 = a1->f0x110_64 + v21;
            v25 = (void *)(v24 + 16);
            if (*(int32_u *)v25 < 1) goto continue_b45;
            v26 = 0;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + *(uint64_u *)(v24 + 8));
                if (v28 == NULL) goto continue_b43;
                if (a3 != NULL) {
                    v29 = (struct s_1408751a0_36 *)v28->f0x50_64;
                    if (v29 == NULL) goto continue_b43;
                    while (v29 != a3) {
                        v29 = (struct s_1408751a0_36 *)v29->f0x80_64;
                        if (v29 == NULL) goto continue_b43;
                    }
                }
                v30 = a2->f0x8_32;
                if (v30 >= 1) {
                    v31 = (void *)a2->f0x0_64;
                    v32 = 0;
                    do {
                        if (*(uint64_u *)v31 == (uint64_t)v28) goto continue_b43;
                        v33 = v32 + 1;
                        v31 = v31 + 8;
                        v32 = v33;
                    } while (v32 < v30);
                }
                v34 = a2->f0xc_32;
                v35 = v30 + 1;
                a2->f0x8_32 = v35;
                if (v35 > v34) {
                    v36 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v34, 8);
                    a2->f0xc_32 = v36;
                    v37 = a2->f0x0_64;
                    if (v37 != 0 || (int32_t)v36 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a2->f0x0_64 + ((int64_t)v30 << 3)) = v28;
            continue_b43:
                v38 = v27 + 1;
                v26 = v26 + 8;
                v27 = v38;
            } while (v27 < *(int32_u *)v25);
            v21 = v23;
        continue_b45:
            v21 = v21 + 88;
            v39 = v22 + 1;
            v22 = v39;
            v23 = v21;
        } while (v22 < (int32_t)a1->f0x118_32);
    }
    if ((int32_t)a1->f0x128_32 < 1) {
        return;
    }
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    do {
        v44 = a1->f0x120_64 + v40;
        v45 = (void *)(v44 + 16);
        if (*(int32_u *)v45 < 1) goto continue_b67;
        v46 = 0;
        v47 = 0;
        do {
            v48 = *(ptr_u *)(v46 + *(uint64_u *)(v44 + 8));
            if (v48 == NULL) goto continue_b65;
            v49 = *(uint32_u *)&g_1424fefa0;
            if (v48->f0x13c_32 == v49) goto continue_b65;
            v48->f0x13c_32 = v49;
            if (a3 != NULL) {
                v50 = (struct s_1408751a0_38 *)v48->f0x50_64;
                if (v50 == NULL) goto L_b63;
                while (v50 != a3) {
                    v50 = (struct s_1408751a0_38 *)v50->f0x80_64;
                    if (v50 == NULL) goto L_b63;
                }
            }
            v51 = a2->f0x8_32;
            v52 = a2->f0xc_32;
            v53 = v51 + 1;
            a2->f0x8_32 = v53;
            if (v53 > v52) {
                v54 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 8);
                a2->f0xc_32 = v54;
                v55 = a2->f0x0_64;
                if (v55 != 0 || (int32_t)v54 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x0_64 + ((int64_t)v51 << 3)) = v48;
        L_b63:
            if ((uint32_t)a4 != 0) {
                sub_1408751a0(v48, a2, a3, (uint32_t)a4) /* likely */;
            }
        continue_b65:
            v56 = v47 + 1;
            v46 = v46 + 8;
            v47 = v56;
        } while (v47 < *(int32_u *)v45);
        v41 = v42;
        v40 = v43;
    continue_b67:
        v42 = v41 + 1;
        v40 = v40 + 56;
        v41 = v42;
        v43 = v40;
    } while (v41 < (int32_t)a1->f0x128_32);
    return;
}
