/* sub_14091b6c0 @ 0x14091b6c0
 * 1252 bytes, 53 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091b70a sub_1409b5450
 *   0x14091b739 sub_1402d7bd0
 *   0x14091b75f sub_140324c10
 *   0x14091b7c6 sub_140324c10
 *   0x14091b7e7 memcpy (import)
 *   0x14091b7f6 sub_1403c4d50
 *   0x14091b838 sub_140324c10
 *   0x14091b859 memcpy (import)
 *   0x14091b868 sub_1403c4d50
 *   0x14091b888 sub_140398300
 *   0x14091b89d sub_140324820
 *   0x14091b8b3 sub_140324820
 *   0x14091b8d1 sub_140978b40
 *   0x14091b910 sub_14032e9f0
 *   0x14091b942 sub_1409b5650
 *   0x14091b973 sub_1402d7bd0
 *   0x14091b999 sub_140324c10
 *   0x14091b9de sub_1402ee560
 *   0x14091ba2d sub_140324c10
 *   0x14091ba4e memcpy (import)
 *   0x14091ba5d sub_1403c4d50
 *   0x14091ba91 sub_140398300
 *   0x14091bab0 sub_140324820
 *   0x14091bacf sub_140324820
 *   0x14091baf8 sub_1409787e0
 *   0x14091bb66 sub_14032e9f0
 *   0x14091bb7d sub_140324820
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce4748 u"%s %s"
 *   0x141ce4758 u"NoOwner"
 *   0x141ce4768 u"%s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 * interface:
 *   signature: void sub_14091b6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091b6c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b6c0_3) == 60, "");

struct s_14091b6c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b6c0_2) == 12, "");

struct s_14091b6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[596];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[80];
    uint64_t f0x2f0_64; /* pointer */
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b6c0_1) == 768, "");

struct s_14091b6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[188];
    uint64_t f0xf8_64; /* struct s_14091b6c0_32 * */
    uint8_t _pad_0x100[72];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b6c0_0) == 332, "");

struct s_14091b6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b6c0_32) == 172, "");

struct s_14091b6c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b6c0_33) == 12, "");

// 0x14091b6c0 sub_14091b6c0 (1252 bytes)
// likely: that there is no result (heuristic)
void sub_14091b6c0(struct s_14091b6c0_0 *a1, struct s_14091b6c0_1 *a2, struct s_14091b6c0_2 *a3, struct s_14091b6c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14091b6c0_32 *v1;
    int32_t v2, v3, v4, v5, v14, v23, v24, v25, v26, v27, v28, v34, v38;
    uint64_t v6, v7, v10, v13, v17, v18, v22, v29, v30, v33, v35, v37, v39, v40, v43;
    void *v8, *v19, *v20, *v21, *v31, *v41, *v42;
    struct s_14091b6c0_33 *v9;
    uint32_t v11, v12, v15, v16, v32, v36;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a1->f0x148_32 != 0) {
        v1 = (struct s_14091b6c0_32 *)a1->f0xf8_64;
        if (v1 == NULL) {
            return;
        }
        if ((int32_t)v1->f0xa8_32 < 1) {
            return;
        }
        if (sub_1409b5650(a2, a1, a3) != 0) {
            return;
        }
        v2 = a2->f0x298_32;
        local_5c = v2;
        v3 = v2 + 1;
        a2->f0x298_32 = v3;
        v4 = a2->f0x29c_32;
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 16);
            a2->f0x29c_32 = v5;
            v6 = a2->f0x290_64;
            if (v6 != 0 || v5 >= 1) {
                a2->f0x290_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
            }
        }
        v7 = (int64_t)v2 << 4;
        *(uint128_u *)(v7 + a2->f0x290_64) = 0;
        v8 = (void *)(a2->f0x290_64 + v7);
        local_88 = a3->f0x0_64;
        local_60 = a3->f0x8_32;
        v9 = (struct s_14091b6c0_33 *)sub_1402ee560(a1, &local_58);
        if (v9->f0x8_32 == 0) {
            local_68 = (uint64_t)&g_141a682c0;
        } else {
            local_68 = v9->f0x0_64;
        }
        if (a4 == NULL) {
            v10 = (uint64_t)u"NoOwner";
            v11 = 0;
        } else if (a4->f0x38_32 != -1) {
            sub_1403c4d50((void *)a4 + 72, &local_98);
            v12 = *(uint32_u *)local_90;
            shadow_0 = 193;
            v10 = v12 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v11 = 193;
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 16;
            *(uint32_u *)&local_90[4] = 16;
            v13 = sub_140324c10(0, 32, 8) /* likely */;
            local_98 = v13;
            v14 = *(uint32_u *)local_90;
            if (v14 == 0) {
                v15 = v14;
                shadow_0 = 193;
                v10 = v15 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                v11 = 193;
            } else {
                memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                v16 = *(uint32_u *)local_90;
                shadow_0 = 193;
                v10 = v16 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                v11 = 193;
            }
        }
        sub_140398300(&local_78, u"%s %s", v10, local_68) /* likely */;
        if (((uint8_t)(v11 | 0x20) & 1) != 0) {
            *(uint64_u *)local_90 = 0;
            v17 = local_98;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_98 = 0;
            }
        }
        local_50 = 0;
        v18 = local_58;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_58 = 0;
        }
        sub_1409787e0(v8, a1->f0xf8_64 + 160, a3, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0);
        v19 = v8 + 8;
        if (*(int32_u *)v19 >= 1) {
            v20 = (void *)a8;
            v21 = (void *)a7;
            v22 = 0;
            v23 = 0;
            do {
                *(uint32_u *)v21 = *(uint32_u *)v21 + *(uint32_u *)(*(uint64_u *)v8 + v22 + 8);
                *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                v24 = v23 + 1;
                v22 = v22 + 16;
                v23 = v24;
            } while (v23 < *(int32_u *)v19);
        }
        local_40 = (uint64_t)a1;
        local_38 = local_88;
        local_30 = local_60;
        local_2c = local_5c;
        sub_14032e9f0((void *)a2 + 568, &shadow_0, &local_40, 0);
        *(uint64_u *)local_70 = 0;
    } else {
        if (sub_1409b5450(a2, a1, a3) != 0) {
            return;
        }
        v25 = a2->f0x2f8_32;
        v26 = v25 + 1;
        a2->f0x2f8_32 = v26;
        v27 = a2->f0x2fc_32;
        if (v26 > v27) {
            v28 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 16);
            a2->f0x2fc_32 = v28;
            v29 = a2->f0x2f0_64;
            if (v29 != 0 || v28 >= 1) {
                a2->f0x2f0_64 = sub_140324c10(v29, (uint32_t)(v28 << 4), 8) /* likely */;
            }
        }
        v30 = (int64_t)v25 << 4;
        *(uint128_u *)(v30 + a2->f0x2f0_64) = 0;
        v31 = (void *)(a2->f0x2f0_64 + v30);
        local_68 = a3->f0x0_64;
        shadow_0 = a3->f0x8_32;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_98);
            v32 = *(uint32_u *)local_90;
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 16;
            *(uint32_u *)&local_90[4] = 16;
            v33 = sub_140324c10(0, 32, 8) /* likely */;
            local_98 = v33;
            v34 = *(uint32_u *)local_90;
            if (v34 == 0) {
                v32 = v34;
            } else {
                memcpy(v33, u"<uninitialized>", (int64_t)v34 << 1) /* likely */;
                v32 = *(uint32_u *)local_90;
            }
        }
        v35 = v32 != 0 ? local_98 : (uint64_t)&g_141a682c0;
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_88);
            v36 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v37 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v37;
            v38 = *(uint32_u *)local_80;
            if (v38 == 0) {
                v36 = v38;
            } else {
                memcpy(v37, u"<uninitialized>", (int64_t)v38 << 1) /* likely */;
                v36 = *(uint32_u *)local_80;
            }
        }
        sub_140398300(&local_78, u"%s %s", v36 != 0 ? local_88 : (uint64_t)&g_141a682c0, v35) /* likely */;
        *(uint64_u *)local_80 = 0;
        v39 = local_88;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v40 = local_98;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
            local_98 = 0;
        }
        sub_140978b40(v31, a1, a3, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
        v41 = (void *)a5;
        *(uint32_u *)v41 = *(uint32_u *)v41 + *(uint32_u *)(v31 + 8);
        v42 = (void *)a6;
        *(uint32_u *)v42 = *(uint32_u *)v42 + 1;
        local_58 = (uint64_t)a1;
        local_50 = local_68;
        local_48 = shadow_0;
        local_44 = v25;
        sub_14032e9f0((void *)a2 + 672, &shadow_0, &local_58, 0);
        *(uint64_u *)local_70 = 0;
    }
    v43 = local_78;
    if (v43 == 0) {
        return;
    }
    sub_140324820(v43) /* likely */;
    return;
}
