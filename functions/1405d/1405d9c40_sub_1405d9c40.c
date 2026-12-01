/* sub_1405d9c40 @ 0x1405d9c40
 * 754 bytes, 26 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d9cc4 sub_1403ada40
 *   0x1405d9cf3 sub_1403b9410
 *   0x1405d9d12 sub_1403378d0
 *   0x1405d9d23 (indirect)
 *   0x1405d9d44 sub_1402d7bd0
 *   0x1405d9d65 sub_140324c10
 *   0x1405d9d9d sub_140301160
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1405d9c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1405d9c40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9c40_2) == 16, "");

struct s_1405d9c40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9c40_3) == 76, "");

struct s_1405d9c40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9c40_0) == 12, "");

struct s_1405d9c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9c40_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d9c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9c40_33) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d9c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9c40_34) == 248, "");

// 0x1405d9c40 sub_1405d9c40 (754 bytes)
// likely: that there is no result (heuristic)
void sub_1405d9c40(struct s_1405d9c40_0 *a1, struct s_1403b9410_1 *a2, struct s_1405d9c40_2 *a3, struct s_1405d9c40_3 *a4)
{
    uint32_t v1, v2, v9, v24, v25, v26, v27, v28, v29, v30, v31, v36;
    uint64_t v3, v8, v12, v13, v15, v18, v20, v21, v23, v35;
    int32_t v4, v10, v11, v16, v19, v22, v33, v37;
    struct s_1405d9c40_32 *v5;
    struct s_1403b9410_0 *v6;
    void *v7, *v14, *v17, *v32, *v34;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    local_50 = (uint64_t)&a3->f0x8_32;
    v1 = *(uint32_u *)&g_1423b0de8;
    shadow_0 = v1;
    *(uint32_u *)&g_1423b0de8 = v1 | 0x401;
    if ((int32_t)a1->f0x8_32 < 1) {
        local_50 = (uint64_t)&a3->f0x8_32;
        v2 = v1;
    } else {
        *(uint64_u *)shadow_2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x0_64);
            v6 = (struct s_1403b9410_0 *)v5->f0x50_64;
            if ((uint64_t)a2 == 0xffffffffffffffff) {
                a2 = (struct s_1403b9410_1 *)sub_1403ada40();
            }
            v7 = (void *)sub_1403b9410(v6, a2, 0, 0, v5, *(uint64_u *)&g_1423b8e68, 0, 0);
            v8 = *(uint64_u *)(*(uint64_u *)v7 + 520);
            ((fn_t)v8)(v7, sub_1403378d0(*(uint64_u *)(*(uint64_u *)(v3 + a1->f0x0_64) + 80), 0), 0, 0) /* likely */;
            v9 = a3->f0x8_32;
            v10 = a3->f0xc_32;
            *(uint32_u *)shadow_2 = v9;
            v11 = v9 + 1;
            a3->f0x8_32 = v11;
            if (v11 <= v10) goto continue_b8;
            v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
            a3->f0xc_32 = v12;
            v13 = a3->f0x0_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a3->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
            }
        continue_b8:
            v14 = (void *)a3->f0x0_64;
            v15 = *(int32_u *)shadow_2;
            local_40 = (uint64_t)v7;
            *(ptr_u *)(v14 + (v15 << 3)) = v7;
            local_48 = *(uint64_u *)(v3 + a1->f0x0_64);
            sub_140301160(a4, local_58, &local_48, 0);
            v16 = v4 + 1;
            v3 = v3 + 8;
            a2 = (struct s_1403b9410_1 *)shadow_1;
            v4 = v16;
        } while (v4 < (int32_t)a1->f0x8_32);
        v2 = shadow_0;
    }
    if ((int32_t)a3->f0x8_32 < 1) {
        *(uint32_u *)&g_1423b0de8 = v2;
        return;
    }
    v17 = (void *)local_50;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *(uint64_u *)(v18 + a3->f0x0_64) + 240;
        v21 = *(uint64_u *)v20;
        if (v21 == 0) goto continue_1405d9ef5;
        v22 = a4->f0x48_32;
        if (v22 == 0) goto continue_1405d9ef5;
        v23 = a4->f0x40_64;
        v24 = ((uint32_t)v21 << 8) ^ (0x9e3779b9 - (uint32_t)v21);
        v25 = -(uint32_t)(v24 + v21) ^ (v24 >> 13);
        v26 = ((uint32_t)v21 - v25 - v24) ^ (v25 >> 12);
        v27 = (v24 - v26 - v25) ^ (v26 << 16);
        v28 = (v25 - v27 - v26) ^ (v27 >> 5);
        v29 = (v26 - v28 - v27) ^ (v28 >> 3);
        v30 = (v29 << 10) ^ (v27 - v29 - v28);
        v31 = *(uint32_u *)(((v23 == 0 ? (uint64_t)a4 + 56 : 0) | v23) + ((((int32_t)(v28 - v30 - v29) ^ ((uint64_t)v30 >> 15)) & ((int64_t)v22 - 1)) << 2));
        if (v31 == -1) goto continue_1405d9ef5;
        v32 = (void *)a4->f0x0_64;
        v33 = v31;
        do {
            v34 = v32 + (int64_t)v33 * 24;
            if (*(uint64_u *)v34 != v21) goto continue_1405d9ed1;
            v35 = v34 == NULL ? 0 : (uint64_t)v34 + 8;
            if (v35 == 0) break;
            *(uint64_u *)v20 = *(uint64_u *)v35;
            break;
        continue_1405d9ed1:
            v36 = *(uint32_u *)(v34 + 16);
            v33 = v36;
        } while (v33 != -1);
    continue_1405d9ef5:
        v37 = v19 + 1;
        v18 = v18 + 8;
        v19 = v37;
    } while (v19 < *(int32_u *)v17);
    *(uint32_u *)&g_1423b0de8 = shadow_0;
    return;
}
