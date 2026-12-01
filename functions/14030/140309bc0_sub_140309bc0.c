/* sub_140309bc0 @ 0x140309bc0
 * 892 bytes, 42 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140309c0a sub_14030f2f0
 *   0x140309c5c (indirect)
 *   0x140309cba sub_1402d7bd0
 *   0x140309ce0 sub_140324c10
 *   0x140309d1c sub_1403078b0
 *   0x140309d68 sub_140301ba0
 *   0x140309d7a sub_1402f1f50
 *   0x140309dcc (indirect)
 *   0x140309e20 sub_1402d7bd0
 *   0x140309e46 sub_140324c10
 *   0x140309e82 sub_1403078b0
 *   0x140309ead sub_1403ab670
 *   0x140309ee6 sub_140301ba0
 *   0x140309ef0 sub_14030ad50
 *   0x140309f0c sub_14030bbb0
 * structure: 25 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140309bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140309bc0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140309bc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140309bc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_2) == 88, "");

struct s_140301ba0_1; /* likely: accessed elsewhere (types.h) */

struct s_140309bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_0) == 312, "");

struct s_140309bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140309bc0_33 * */
    uint8_t _pad_0x90[260];
    uint8_t f0x194_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_32) == 405, "");

struct s_140309bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140309bc0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140309bc0_33 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[72];
    uint64_t f0xc8_64; /* struct s_1403078b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_33) == 208, "");

struct s_140309bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_34) == 492, "");

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140309bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_35) == 156, "");

struct s_140309bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_36) == 216, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_140309bc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_37) == 156, "");

struct s_140309bc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309bc0_38) == 216, "");

// 0x140309bc0 sub_140309bc0 (892 bytes)
// likely: that there is no result (heuristic)
void sub_140309bc0(struct s_140309bc0_0 *a1, struct s_140301ba0_1 *a2, struct s_140309bc0_2 *a3)
{
    struct s_140309bc0_32 *v1, *v13;
    struct s_140309bc0_33 *v2, *v14;
    int32_t v3, v4, v5, v6, v15, v16, v17, v18;
    uint64_t v7, v8, v9, v11, v12, v19, v20, v21, v24, v25;
    void *v10, *v22;
    struct s_1403ab670_0 *v23;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    if (*(int8_t *)(a3->f0x50_64 + 404) > -1) {
        return;
    }
    sub_14030f2f0(a3, a1 == NULL ? 0 : (uint64_t)a1 + 112);
    v1 = (struct s_140309bc0_32 *)a3->f0x50_64;
    local_68 = (uint64_t)v1;
    local_58 = 1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140309bc0_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x10000) != 0) goto break_b10;
                v2 = (struct s_140309bc0_33 *)v2->f0x60_64;
            }
            v1 = (struct s_140309bc0_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_140309bc0_33 *)v1->f0x88_64;
        }
    }
break_b10:
    local_68 = (uint64_t)v1;
    while (v2 != NULL) {
        if ((v2->f0x78_64 & 0x800000000000) == 0) goto continue_b19;
        v3 = a1->f0x120_32;
        v4 = v3 + 1;
        a1->f0x120_32 = v4;
        v5 = a1->f0x124_32;
        if (v4 > v5) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 16);
            a1->f0x124_32 = v6;
            v7 = a1->f0x118_64;
            if (v7 != 0 || v6 >= 1) {
                a1->f0x118_64 = sub_140324c10(v7, (uint32_t)(v6 << 4), 8) /* likely */;
            }
        }
        v8 = (int64_t)v3 << 4;
        *(uint128_u *)(v8 + a1->f0x118_64) = 0;
        v9 = a1->f0x118_64 + v8;
        *(ptr_u *)v9 = a3;
        v10 = (void *)(v9 + 8);
        *(ptr_u *)v10 = v2;
        v11 = sub_1403078b0(a1, v2->f0xc8_64);
        *(uint64_u *)(*(int32_u *)(*(uint64_u *)v10 + 152) + *(uint64_u *)v9) = v11;
        if (v11 == 0) goto continue_b19;
        v12 = *(uint64_u *)(*(uint64_u *)v10 + 208);
        if (v12 != 0) {
            local_50 = *(uint64_u *)v9;
            local_48 = v12;
            local_40 = 0;
            local_38 = 0;
            sub_140301ba0(a1, a2, &local_50, 0);
        }
    continue_b19:
        local_60 = v2->f0x60_64;
        sub_1402f1f50(&local_68);
        v2 = (struct s_140309bc0_33 *)local_60;
    }
    v13 = (struct s_140309bc0_32 *)a3->f0x50_64;
    local_68 = (uint64_t)v13;
    local_58 = 1;
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v14 = (struct s_140309bc0_33 *)v13->f0x88_64;
        for (;;) {
            while (v14 != NULL) {
                if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x1000) != 0) goto break_b29;
                v14 = (struct s_140309bc0_33 *)v14->f0x60_64;
            }
            v13 = (struct s_140309bc0_32 *)VCALL(v13, 82)(v13) /* likely */;
            if (v13 == NULL) break;
            v14 = (struct s_140309bc0_33 *)v13->f0x88_64;
        }
    }
break_b29:
    local_68 = (uint64_t)v13;
    if (v14 == NULL) {
        return;
    }
    do {
        if ((v14->f0x78_64 & 0x800000000000) == 0) goto continue_b40;
        v15 = a1->f0x130_32;
        v16 = v15 + 1;
        a1->f0x130_32 = v16;
        v17 = a1->f0x134_32;
        if (v16 > v17) {
            v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 16);
            a1->f0x134_32 = v18;
            v19 = a1->f0x128_64;
            if (v19 != 0 || v18 >= 1) {
                a1->f0x128_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
            }
        }
        v20 = (int64_t)v15 << 4;
        *(uint128_u *)(v20 + a1->f0x128_64) = 0;
        v21 = a1->f0x128_64 + v20;
        *(ptr_u *)v21 = a3;
        v22 = (void *)(v21 + 8);
        *(ptr_u *)v22 = v14;
        v23 = (struct s_1403ab670_0 *)sub_1403078b0(a1, v14->f0xc8_64);
        v24 = *(int32_u *)(*(uint64_u *)v22 + 152) + *(uint64_u *)v21;
        *(ptr_u *)v24 = v23;
        if (v23 != NULL) {
            *(uint64_u *)(v24 + 8) = sub_1403ab670(v23, v14->f0xc8_64);
            v25 = *(uint64_u *)(*(uint64_u *)v22 + 208);
            if (v25 != 0) {
                local_50 = *(uint64_u *)v21;
                local_48 = v25;
                local_40 = 0;
                local_38 = 0;
                sub_140301ba0(a1, a2, &local_50, 0);
                sub_14030ad50(&local_50);
            }
        } else {
            *(uint64_u *)(v24 + 8) = 0;
        }
    continue_b40:
        local_60 = v14->f0x60_64;
        sub_14030bbb0(&local_68);
        v14 = (struct s_140309bc0_33 *)local_60;
    } while (v14 != NULL);
    return;
}
