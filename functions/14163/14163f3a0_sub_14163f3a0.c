/* sub_14163f3a0 @ 0x14163f3a0
 * 649 bytes, 35 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163f3ee sub_1416410f0
 *   0x14163f3fd sub_1416411b0
 *   0x14163f408 sub_14163d360
 *   0x14163f439 (indirect)
 *   0x14163f449 sub_141650390
 *   0x14163f469 sub_1416410f0
 *   0x14163f48a sub_14163d210
 *   0x14163f4a1 sub_141623400
 *   0x14163f4ba sub_141622590
 *   0x14163f4e6 (indirect)
 *   0x14163f4f5 sub_141650390
 *   0x14163f51c sub_14163b970
 *   0x14163f535 sub_141613380
 *   0x14163f547 sub_14165ad40
 *   0x14163f556 sub_1413c5580
 *   0x14163f584 sub_141645240
 *   0x14163f5a3 sub_141623400
 *   0x14163f5d1 sub_141622590
 *   0x14163f5fd (indirect)
 *   0x14163f606 sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14163f3a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14163f3a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f3a0_3) == 40, "");

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163f3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14163f3a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f3a0_32) == 40, "");

struct s_14163f3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163f3a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f3a0_33) == 48, "");

struct s_14163f3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141613380_2 * */
    uint64_t f0x30_64; /* struct s_14163cf80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f3a0_34) == 56, "");

struct s_14163cf80_2; /* likely: accessed elsewhere (types.h) */

struct s_14163f3a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f3a0_35) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_14163f3a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f3a0_36) == 208, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14163f3a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f3a0_37) == 28, "");

// 0x14163f3a0 sub_14163f3a0 (649 bytes)
// likely: the result (heuristic)
void *sub_14163f3a0(void *a1, void *a2, struct s_1416410f0_0 *a3, struct s_14163f3a0_3 *a4, uint64_t a5)
{
    uint32_t v1, v7, v9, v12, v17, v19, v23, v25;
    int32_t v2;
    struct s_141613380_2 *v3;
    struct s_14163f3a0_36 *v4;
    void *v5, *v8, *v10, *v18, *v20, *v24, *v26;
    uint64_t v6, v16, v21;
    struct s_14163f3a0_37 *v11;
    int64_t v13;
    struct s_14163cf80_2 *v14;
    struct s_14163f3a0_35 *v15;
    struct s_141622590_0 *v22;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    v1 = a4->f0x0_32;
    v2 = (int32_t)(v1 << 22) >> 27;
    if (v2 < 11 || (v1 >> 26) & 1) {
        v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40);
        v4 = (struct s_14163f3a0_36 *)sub_14163b970(a4, v3);
        if (v4 != NULL) {
            if ((a4->f0x0_32 & 0x3e0) != 32) {
                v5 = (void *)a4->f0x20_64;
                if (v5 == NULL || (*(uint8_t *)v5 & 0xf) != 4) {
                    if ((uint8_t)sub_141645240(a4) == 0) {
                        v6 = v4->f0xc8_64;
                        local_28 = v6;
                        local_30 = 0;
                        *(uint32_u *)local_38 = (((uint32_t)sub_141623400(a1, v6) & 0xfffffff7) << 5) | 8;
                        goto L_b26;
                    }
                }
            }
            local_30 = 0;
            local_28 = (uint64_t)v4;
            *(uint32_u *)local_38 = 9;
        L_b26:
            sub_141622590(a5, local_38);
            v7 = *(uint32_u *)local_38;
            if ((uint8_t)(v7 & 0x1f) < 10) {
                *(uint8_t *)a2 = 1;
                return a2;
            }
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(local_38);
            } else {
                v8 = (void *)local_30;
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v8 = v9 - 1;
                if (v9 == 1) {
                    v10 = *(ptr_u *)&g_14251f348;
                    VCALL(v10, 12)(v10, v8) /* likely */;
                }
            }
            *(uint8_t *)a2 = 1;
        } else {
            sub_14165ad40(v3, sub_141613380(local_38, 1014, v3), &g_142025710);
            v11 = (struct s_14163f3a0_37 *)local_30;
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
            *(uint8_t *)a2 = 0;
        }
    } else {
        v13 = (int32_t)(v1 << 5);
        if (v2 != 11) {
            v14 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 48);
            v15 = (struct s_14163f3a0_35 *)sub_1416410f0(a3);
            v16 = sub_14163d210(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40), ((uint64_t)(uint32_t)((uint64_t)v13 >> 15) << 5) + v15->f0x8_64, v14);
            local_28 = v16;
        } else {
            v16 = sub_14163d360(a1, sub_1416411b0(sub_1416410f0(a3), local_38, v13 >> 15));
            v17 = *(uint64_u *)local_38;
            if ((uint8_t)(v17 & 0x1f) < 10) {
                local_28 = v16;
            } else if (((uint8_t)(v17 >> 9) & 1) == 0) {
                sub_141650390(local_38);
                local_28 = v16;
            } else {
                v18 = (void *)local_30;
                v19 = *(uint32_u *)v18;
                *(uint32_u *)v18 = v19 - 1;
                if (v19 != 1) {
                    local_28 = v16;
                } else {
                    v20 = *(ptr_u *)&g_14251f348;
                    VCALL(v20, 12)(v20, v18) /* likely */;
                    local_28 = v16;
                }
            }
        }
        local_30 = 0;
        v21 = sub_141623400(a1, v16);
        v22 = (struct s_141622590_0 *)a5;
        *(uint32_u *)local_38 = (((uint32_t)v21 & 0xfffffff7) << 5) | 8;
        sub_141622590(v22, local_38);
        v23 = *(uint32_u *)local_38;
        if ((uint8_t)(v23 & 0x1f) < 10) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(local_38);
        } else {
            v24 = (void *)local_30;
            v25 = *(uint32_u *)v24;
            *(uint32_u *)v24 = v25 - 1;
            if (v25 == 1) {
                v26 = *(ptr_u *)&g_14251f348;
                VCALL(v26, 12)(v26, v24) /* likely */;
                *(uint8_t *)a2 = 1;
                return a2;
            }
        }
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
