/* sub_1405d8660 @ 0x1405d8660
 * 849 bytes, 36 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d86d4 sub_1403ada40
 *   0x1405d8702 sub_1403b9410
 *   0x1405d8721 sub_1403378d0
 *   0x1405d8732 (indirect)
 *   0x1405d8756 sub_1402d7bd0
 *   0x1405d877f sub_140324c10
 *   0x1405d87bf sub_140301160
 *   0x1405d8820 sub_140600f00
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1405d8660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d8660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_0) == 12, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1405d8660_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_3) == 76, "");

struct s_1405d8660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d8660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_33) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d8660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_34) == 16, "");

struct s_1405d8660_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_35) == 16, "");

struct s_1405d8660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405d8660_37 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_36) == 316, "");

struct s_1405d8660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d8660_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8660_37) == 136, "");

// 0x1405d8660 sub_1405d8660 (849 bytes)
// likely: that there is no result (heuristic)
void sub_1405d8660(struct s_1405d8660_0 *a1, struct s_1403b9410_1 *a2, void *a3, struct s_1405d8660_3 *a4)
{
    uint32_t v1, v3, v31, v32, v33, v34, v35, v36, v37, v38, v42;
    void *v2, *v9, *v11, *v19, *v39, *v41;
    uint64_t v4, v10, v15, v17, v18, v21, v24, v26, v28, v30, v43;
    int32_t v5, v12, v13, v14, v20, v22, v27, v29, v40, v44, v45;
    struct s_1405d8660_32 *v6;
    struct s_1403b9410_0 *v7;
    struct s_1403b9410_1 *v8;
    struct s_1405d8660_35 *v16;
    struct s_1405d8660_36 *v23;
    struct s_1405d8660_37 *v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = *(uint32_u *)&g_1423b0de8;
    shadow_0 = v1;
    *(uint32_u *)&g_1423b0de8 = v1 | 0x401;
    v2 = a3 + 8;
    local_50 = (uint64_t)v2;
    if ((int32_t)a1->f0x8_32 < 1) {
        v3 = v1;
    } else {
        local_58 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x0_64);
            v7 = (struct s_1403b9410_0 *)v6->f0x50_64;
            if ((uint64_t)a2 != 0xffffffffffffffff) {
                v8 = a2;
            } else {
                v8 = (struct s_1403b9410_1 *)sub_1403ada40();
            }
            v9 = (void *)sub_1403b9410(v7, v8, 0, 0, v6, *(uint64_u *)&g_1423b8e68, 0, 0);
            v10 = *(uint64_u *)(*(uint64_u *)v9 + 520);
            ((fn_t)v10)(v9, sub_1403378d0(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + v4) + 80), 0), 0, 0) /* likely */;
            v11 = (void *)local_50;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)(shadow_2 + 12);
            v14 = v12 + 1;
            *(uint32_u *)v11 = v14;
            if (v14 <= v13) goto continue_b8;
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
            v16 = (struct s_1405d8660_35 *)shadow_2;
            v16->f0xc_32 = v15;
            v17 = v16->f0x0_64;
            if (v17 != 0 || (int32_t)v15 >= 1) {
                v18 = sub_140324c10(v17, (uint32_t)(v15 << 3), 8) /* likely */;
                *(uint64_u *)shadow_2 = v18;
            }
        continue_b8:
            v19 = (void *)shadow_2;
            local_40 = (uint64_t)v9;
            *(ptr_u *)(*(uint64_u *)v19 + ((int64_t)v12 << 3)) = v9;
            local_48 = *(uint64_u *)(v4 + a1->f0x0_64);
            sub_140301160(a4, &local_58, &local_48, 0);
            v20 = v5 + 1;
            v4 = v4 + 8;
            v5 = v20;
        } while (v5 < (int32_t)a1->f0x8_32);
        v2 = (void *)local_50;
        a3 = (void *)shadow_2;
        v3 = shadow_0;
    }
    if (*(int32_u *)v2 < 1) {
        *(uint32_u *)&g_1423b0de8 = v3;
    } else {
        v21 = 0;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v21 + *(uint64_u *)a3);
            if (v23 == NULL) goto continue_b32;
            v24 = sub_140600f00();
            if (v24 != 0) {
                v25 = (struct s_1405d8660_37 *)v23->f0x50_64;
                if (v25 == NULL) {
                    a3 = (void *)shadow_2;
                    goto continue_b32;
                }
                while ((uint64_t)v25 != v24) {
                    v25 = (struct s_1405d8660_37 *)v25->f0x80_64;
                    if (v25 == NULL) {
                        a3 = (void *)shadow_2;
                        goto continue_b32;
                    }
                }
            }
            if ((int32_t)v23->f0x138_32 < 1) {
                a3 = (void *)shadow_2;
            } else {
                v26 = 0;
                v27 = 0;
                do {
                    v28 = *(uint64_u *)(v26 + v23->f0x130_64 + 8);
                    if (v28 == 0) goto continue_b30;
                    v29 = a4->f0x48_32;
                    if (v29 == 0) goto continue_b30;
                    v30 = a4->f0x40_64;
                    v31 = ((uint32_t)v28 << 8) ^ (0x9e3779b9 - (uint32_t)v28);
                    v32 = -(uint32_t)(v31 + v28) ^ (v31 >> 13);
                    v33 = ((uint32_t)v28 - v32 - v31) ^ (v32 >> 12);
                    v34 = (v31 - v33 - v32) ^ (v33 << 16);
                    v35 = (v32 - v34 - v33) ^ (v34 >> 5);
                    v36 = (v33 - v35 - v34) ^ (v35 >> 3);
                    v37 = (v36 << 10) ^ (v34 - v36 - v35);
                    v38 = *(uint32_u *)(((v30 == 0 ? (uint64_t)a4 + 56 : 0) | v30) + ((((int32_t)(v35 - v37 - v36) ^ ((uint64_t)v37 >> 15)) & ((int64_t)v29 - 1)) << 2));
                    if (v38 == -1) goto continue_b30;
                    v39 = (void *)a4->f0x0_64;
                    v40 = v38;
                    for (;;) {
                        v41 = v39 + (int64_t)v40 * 24;
                        if (*(uint64_u *)v41 == v28) break;
                        v42 = *(uint32_u *)(v41 + 16);
                        if (v42 == -1) goto continue_b30;
                        v40 = v42;
                    }
                    v43 = v41 == NULL ? 0 : (uint64_t)v41 + 8;
                    if (v43 != 0) {
                        *(uint64_u *)(v26 + v23->f0x130_64 + 8) = *(uint64_u *)v43;
                    }
                continue_b30:
                    v44 = v27 + 1;
                    v26 = v26 + 32;
                    v27 = v44;
                } while (v27 < (int32_t)v23->f0x138_32);
                a3 = (void *)shadow_2;
            }
        continue_b32:
            v45 = v22 + 1;
            v21 = v21 + 8;
            v22 = v45;
        } while (v22 < *(int32_u *)v2);
        *(uint32_u *)&g_1423b0de8 = shadow_0;
    }
    return;
}
