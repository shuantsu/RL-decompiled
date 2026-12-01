/* sub_1405fd910 @ 0x1405fd910
 * 794 bytes, 54 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fd956 sub_14030d350
 *   0x1405fd996 sub_140601300
 *   0x1405fda62 memmove (import)
 *   0x1405fdaf3 sub_1402d7bd0
 *   0x1405fdb14 sub_140324c10
 *   0x1405fdb56 sub_140601300
 *   0x1405fdbca sub_1402d7bd0
 *   0x1405fdbf2 sub_140324c10
 * structure: 32 ifs, 0 switches, 8 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fd910(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405fd910_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405fd910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405fd910_32 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[12];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd910_0) == 332, "");

struct s_1405fd910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd910_32) == 704, "");

struct s_1405fd910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405fd910_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd910_33) == 88, "");

struct s_1405fd910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405fd910_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd910_34) == 136, "");

struct s_1405fd910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405fd910_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd910_35) == 88, "");

struct s_1405fd910_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405fd910_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd910_36) == 136, "");

// 0x1405fd910 sub_1405fd910 (794 bytes)
// likely: that there is no result (heuristic)
void sub_1405fd910(struct s_1405fd910_0 *a1, uint32_t a2)
{
    struct s_1405fd910_32 *v1, *v8, *v32;
    uint32_t v2, v12, v14;
    uint64_t v3, v6, v17, v25, v26, v27, v30, v39, v40;
    int32_t v4, v9, v10, v13, v16, v18, v19, v21, v22, v23, v24, v28, v33, v35, v36, v37, v38, v41;
    struct s_1405fd910_33 *v5;
    struct s_1405fd910_34 *v7;
    int64_t v11;
    void *v15, *v20, *v34;
    struct s_1405fd910_35 *v29;
    struct s_1405fd910_36 *v31;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1405fd910_32 *)a1->f0x88_64;
    v2 = a1->f0x148_32;
    if (a2 != 0) {
        shadow_2 = (uint64_t)a1;
        a1->f0x148_32 = v2 | 0x20;
        sub_14030d350((void *)v1 + 688, &shadow_2);
        shadow_1 = 0;
        if ((int32_t)a1->f0x138_32 < 1) {
            return;
        }
        shadow_2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x130_64 + 8);
            if (v5 == NULL) goto continue_b22;
            v6 = sub_140601300();
            if (v6 != 0) {
                v7 = (struct s_1405fd910_34 *)v5->f0x50_64;
                if (v7 == NULL) goto continue_b22;
                while ((uint64_t)v7 != v6) {
                    v7 = (struct s_1405fd910_34 *)v7->f0x80_64;
                    if (v7 == NULL) goto continue_b22;
                }
            }
            v8 = (struct s_1405fd910_32 *)a1->f0x88_64;
            v9 = v8->f0x2b8_32;
            if (v9 == 0) goto continue_b22;
            v10 = 0;
            v11 = 0;
            v12 = *(uint64_u *)v8->f0x2b0_64 != (uint64_t)v5;
            v13 = 0;
            do {
                v11 = v11 + 1;
                v14 = v10 + 1;
                v15 = (void *)(v8->f0x2b0_64 + (v11 << 3));
                while (v11 < v9) {
                    if (v12 != (*(uint64_u *)v15 != (uint64_t)v5)) break;
                    v14 = v14 + 1;
                    v11 = v11 + 1;
                    v15 = v15 + 8;
                }
                v16 = v14 - v10;
                if (v12 == 0) goto continue_b20;
                if (v13 != v10) {
                    v17 = v8->f0x2b0_64;
                    memmove(v17 + ((int64_t)v13 << 3), v17 + ((int64_t)v10 << 3), (int64_t)v16 << 3) /* likely */;
                }
                v13 = v13 + v16;
            continue_b20:
                v10 = v14;
                v12 = v12 ^ 1;
            } while (v11 < v9);
            v3 = shadow_2;
            v4 = shadow_1;
            v8->f0x2b8_32 = v13;
            a1 = (struct s_1405fd910_0 *)shadow_0;
        continue_b22:
            v18 = v4 + 1;
            v3 = v3 + 32;
            shadow_1 = v18;
            shadow_2 = v3;
            v4 = v18;
        } while (v4 < (int32_t)a1->f0x138_32);
        return;
    }
    a1->f0x148_32 = v2 & 0xffffffdf;
    v19 = v1->f0x2b8_32;
    if (v19 >= 1) {
        v20 = (void *)v1->f0x2b0_64;
        v21 = 0;
        do {
            if (*(uint64_u *)v20 == (uint64_t)a1) goto L_b33;
            v22 = v21 + 1;
            v20 = v20 + 8;
            v21 = v22;
        } while (v21 < v19);
    }
    v23 = v1->f0x2bc_32;
    v24 = v19 + 1;
    v1->f0x2b8_32 = v24;
    if (v24 > v23) {
        v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
        v1->f0x2bc_32 = v25;
        v26 = v1->f0x2b0_64;
        if (v26 != 0 || (int32_t)v25 >= 1) {
            v1->f0x2b0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x2b0_64 + ((int64_t)v19 << 3)) = a1;
L_b33:
    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v27 = 0;
    v28 = 0;
    do {
        v29 = *(ptr_u *)(v27 + a1->f0x130_64 + 8);
        if (v29 == NULL) goto continue_b51;
        v30 = sub_140601300();
        if (v30 != 0) {
            v31 = (struct s_1405fd910_36 *)v29->f0x50_64;
            if (v31 == NULL) goto continue_b51;
            while ((uint64_t)v31 != v30) {
                v31 = (struct s_1405fd910_36 *)v31->f0x80_64;
                if (v31 == NULL) goto continue_b51;
            }
        }
        v32 = (struct s_1405fd910_32 *)a1->f0x88_64;
        v33 = v32->f0x2b8_32;
        if (v33 >= 1) {
            v34 = (void *)v32->f0x2b0_64;
            v35 = 0;
            do {
                if (*(uint64_u *)v34 == (uint64_t)v29) goto continue_b51;
                v36 = v35 + 1;
                v34 = v34 + 8;
                v35 = v36;
            } while (v35 < v33);
        }
        v37 = v32->f0x2bc_32;
        v38 = v33 + 1;
        v32->f0x2b8_32 = v38;
        if (v38 > v37) {
            v39 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v37, 8);
            v32->f0x2bc_32 = v39;
            v40 = v32->f0x2b0_64;
            if (v40 != 0 || (int32_t)v39 >= 1) {
                v32->f0x2b0_64 = sub_140324c10(v40, (uint32_t)(v39 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v32->f0x2b0_64 + ((int64_t)v33 << 3)) = v29;
    continue_b51:
        v41 = v28 + 1;
        v27 = v27 + 32;
        v28 = v41;
    } while (v28 < (int32_t)a1->f0x138_32);
    return;
}
