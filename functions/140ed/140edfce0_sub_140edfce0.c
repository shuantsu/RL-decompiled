/* sub_140edfce0 @ 0x140edfce0
 * 795 bytes, 42 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edfd32 sub_140324c10
 *   0x140edfd4b sub_140f4c950
 *   0x140edfd55 sub_1403378d0
 *   0x140edfd64 sub_140f13980
 *   0x140edfda0 sub_1403378d0
 *   0x140edfde7 sub_1403ada40
 *   0x140edfe14 sub_1403b9410
 *   0x140edfe6b sub_140324c10
 *   0x140edfe96 memcpy (import)
 *   0x140edfea2 sub_140e9cc60
 *   0x140edfebf sub_1403a9c70
 *   0x140edfed1 (indirect)
 *   0x140edff07 sub_140324820
 *   0x140edff2c sub_140324820
 *   0x140edff42 sub_140324820
 *   0x140edff6f sub_1402d7bd0
 *   0x140edff95 sub_140324c10
 *   0x140edffe5 qsort (import)
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142515660 g_142515660 read|write 8
 *   0x1425164b8 g_1425164b8 read 8
 * interface:
 *   signature: void sub_140edfce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edfce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfce0_0) == 136, "");

struct s_140edfce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfce0_1) == 12, "");

struct s_140edfce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfce0_32) == 660, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140edfce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfce0_33) == 104, "");

struct s_140edfce0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfce0_34) == 8, "");

// 0x140edfce0 sub_140edfce0 (795 bytes)
// likely: that there is no result (heuristic)
void sub_140edfce0(struct s_140edfce0_0 *a1, struct s_140edfce0_1 *a2)
{
    uint64_t v1, v4, v7, v13, v18, v20, v21, v24, v25, v26, v28, v29, v30, v34, v35;
    struct s_140edfce0_32 *v2;
    struct s_140f13980_0 *v3;
    int32_t v5, v8, v15, v17, v23, v31, v32, v33, v36;
    struct s_1403378d0_0 *v6;
    void *v9, *v14, *v27;
    int64_t v10;
    struct s_140edfce0_0 *v11;
    struct s_140edfce0_34 *v12;
    bool v16;
    uint32_t v19, v22;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    a1->f0x80_32 = 0;
    if (a1->f0x84_32 != 0) {
        a1->f0x84_32 = 0;
        v1 = a1->f0x78_64;
        if (v1 != 0) {
            a1->f0x78_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = *(ptr_u *)&g_142515660;
    shadow_3 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v3;
        sub_140f13980(v3);
        v2 = *(ptr_u *)&g_142515660;
        shadow_3 = (uint64_t)v2;
    }
    if ((int32_t)v2->f0x290_32 < 1) {
        qsort(a1->f0x78_64, a1->f0x80_32, 8, sub_140f44890) /* likely */;
        return;
    }
    shadow_2 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v2->f0x288_64);
        v7 = *(uint64_u *)(sub_1403378d0(v6, 0) + 96);
        v8 = a2->f0x8_32;
        if (v8 < 1) goto continue_b39;
        v9 = (void *)a2->f0x0_64;
        v10 = 0;
        while (*(uint64_u *)v9 != v7) {
            v10 = v10 + 1;
            if (v10 >= v8) goto continue_b39;
            v9 = v9 + 24;
        }
        shadow_0 = 0;
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v11 = a1;
        } else {
            v11 = (struct s_140edfce0_0 *)sub_1403ada40();
        }
        v12 = (struct s_140edfce0_34 *)sub_1403b9410(v6, v11, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v13 = a2->f0x0_64 + ((v10 * 3 + 1) << 3);
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        local_58 = 0;
        if ((uint64_t)&local_78 != v13) {
            v14 = (void *)(v13 + 8);
            v15 = *(uint32_u *)v14;
            *(uint32_u *)&local_70[4] = v15;
            *(uint32_u *)local_70 = v15;
            if (v15 < 1) {
                v16 = v15 == 0;
                v17 = v15;
                v18 = 0;
            } else {
                v18 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                local_78 = v18;
                v19 = *(uint32_u *)local_70;
                v16 = v19 == 0;
                v17 = v19;
            }
            if (!v16) {
                if (*(uint32_u *)v14 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = *(uint64_u *)v13;
                }
                memcpy(v18, v20, (int64_t)v17 << 1) /* likely */;
            }
        }
        sub_140e9cc60(&local_68, a2);
        v21 = *(uint64_u *)(v12->f0x0_64 + 536);
        ((fn_t)v21)(v12, sub_1403a9c70(v12, *(uint64_u *)&g_1425164b8, 0), &local_78, 0) /* likely */;
        v22 = local_58;
        v23 = *(uint32_u *)local_60;
        if (v23 >= 1) {
            v24 = 0;
            v25 = v23;
            do {
                v26 = v24 + local_68;
                *(uint64_u *)(v26 + 16) = 0;
                v27 = (void *)(v26 + 8);
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    *(uint64_u *)v27 = 0;
                }
                v24 = v24 + 24;
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        *(uint64_u *)local_60 = 0;
        v29 = local_68;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v30 = local_78;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        if (v22 != 0) {
            v31 = a1->f0x80_32;
            v32 = v31 + 1;
            a1->f0x80_32 = v32;
            v33 = a1->f0x84_32;
            if (v32 > v33) {
                v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
                a1->f0x84_32 = v34;
                v35 = a1->f0x78_64;
                if (v35 != 0 || (int32_t)v34 >= 1) {
                    a1->f0x78_64 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x78_64 + ((int64_t)v31 << 3)) = v12;
        }
        a2 = (struct s_140edfce0_1 *)shadow_1;
    continue_b39:
        v36 = v5 + 1;
        v4 = shadow_2 + 8;
        shadow_2 = v4;
        v2 = (struct s_140edfce0_32 *)shadow_3;
        v5 = v36;
    } while (v5 < (int32_t)v2->f0x290_32);
    qsort(a1->f0x78_64, a1->f0x80_32, 8, sub_140f44890) /* likely */;
    return;
}
