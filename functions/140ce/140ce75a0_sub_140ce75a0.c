/* sub_140ce75a0 @ 0x140ce75a0
 * 845 bytes, 48 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce762b sub_140a20c80
 *   0x140ce765d sub_140762820
 *   0x140ce7670 sub_140324820
 *   0x140ce76cc sub_1406dd2c0
 *   0x140ce7704 sub_1402d7bd0
 *   0x140ce7725 sub_140324c10
 *   0x140ce77a7 sub_140324c10
 *   0x140ce77c1 memcpy (import)
 *   0x140ce77e9 sub_1406dd2c0
 *   0x140ce7821 (indirect)
 *   0x140ce786b (indirect)
 *   0x140ce789a (indirect)
 *   0x140ce78b6 sub_140324820
 *   0x140ce78c1 (indirect)
 * structure: 28 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc220 g_1424fc220 read 8
 * interface:
 *   signature: void sub_140ce75a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406dd2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce75a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce75a0_0) == 576, "");

struct s_140ce75a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce75a0_32) == 1900, "");

struct s_140ce75a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140ce75a0_34 * */
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce75a0_33) == 204, "");

struct s_140ce75a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    uint64_t f0x5b0_64; /* struct s_140ce75a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce75a0_34) == 1464, "");

struct s_140ce75a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce75a0_35) == 16, "");

struct s_140ce75a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140ce75a0_36 * */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[128];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce75a0_36) == 268, "");

// 0x140ce75a0 sub_140ce75a0 (845 bytes)
// likely: that there is no result (heuristic)
void sub_140ce75a0(struct s_140ce75a0_0 *a1, int32_t a2, struct s_1406dd2c0_0 *a3)
{
    struct s_140ce75a0_32 *v1;
    struct s_140ce75a0_33 *v2;
    struct s_140ce75a0_34 *v3;
    uint32_t v4, v20;
    struct s_140ce75a0_35 *v5;
    uint64_t v6, v7, v9, v16, v17, v21, v23, v24, v25;
    int32_t v8, v10, v12, v13, v14, v15, v18, v22;
    void *v11, *v28;
    struct s_140ce75a0_36 *v19, *v26, *v27, *v29, *v30;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 < 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (a2 >= (int32_t)v1->f0x768_32) {
        return;
    }
    v2 = *(ptr_u *)(v1->f0x760_64 + ((int64_t)a2 << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140ce75a0_34 *)v2->f0x78_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x5b0_64 == 0) {
        return;
    }
    v4 = v2->f0xc8_32;
    v5 = (struct s_140ce75a0_35 *)sub_140a20c80((void *)a1 + 568, v4);
    if (v5 == NULL) {
        local_68 = v4;
        *(uint64_u *)&local_64[4] = 0;
        local_78 = 0;
        *(uint64_u *)local_58 = 0;
        local_70 = 0;
        sub_140762820((void *)a1 + 568, &shadow_1, &local_68, 0);
        *(uint64_u *)local_58 = 0;
        v6 = *(uint64_u *)&local_64[4];
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v5 = (struct s_140ce75a0_35 *)(a1->f0x238_64 + (((int64_t)(int32_t)shadow_1 << 5) + 8));
        v3 = (struct s_140ce75a0_34 *)v2->f0x78_64;
        if (v5 == NULL) goto L_b24;
    }
    if (*(int32_u *)(v3->f0x5b0_64 + 264) >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v7 + *(uint64_u *)(v3->f0x5b0_64 + 256));
            if (a3 != NULL) {
                if ((uint32_t)sub_1406dd2c0(a3, (uint32_t)v9) == 0) goto continue_b22;
            }
            v10 = v5->f0x8_32;
            if (v10 >= 1) {
                v11 = (void *)v5->f0x0_64;
                v12 = 0;
                do {
                    if (*(uint64_u *)v11 == v9) goto continue_b22;
                    v13 = v12 + 1;
                    v11 = v11 + 8;
                    v12 = v13;
                } while (v12 < v10);
            }
            v14 = v10 + 1;
            v5->f0x8_32 = v14;
            v15 = v5->f0xc_32;
            if (v14 > v15) {
                v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                v5->f0xc_32 = v16;
                v17 = v5->f0x0_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    v5->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(v5->f0x0_64 + ((int64_t)v10 << 3)) = v9;
        continue_b22:
            v18 = v8 + 1;
            v3 = (struct s_140ce75a0_34 *)v2->f0x78_64;
            v7 = v7 + 8;
            v8 = v18;
        } while (v8 < *(int32_u *)(v3->f0x5b0_64 + 264));
    }
L_b24:
    v19 = (struct s_140ce75a0_36 *)v3->f0x5b0_64;
    if (a3 == NULL) {
        VCALL(v19, 85)(v19) /* likely */;
    } else {
        local_88 = 0;
        local_80 = 0;
        local_7c = 0;
        if ((void *)&local_88 == &v19->f0x100_64) {
            v20 = 0;
            v21 = 0;
        } else {
            v22 = v19->f0x108_32;
            if (v22 < 1) {
                v20 = 0;
                v21 = 0;
            } else {
                local_80 = 0;
                local_7c = v22;
                v21 = sub_140324c10(0, (uint32_t)(v22 << 3), 8) /* likely */;
                local_88 = v21;
                memcpy(v21, v19->f0x100_64, (int64_t)(int32_t)v19->f0x108_32 << 3) /* likely */;
                v20 = v19->f0x108_32;
            }
            local_80 = v20;
        }
        if ((int32_t)v20 >= 1) {
            v23 = v21;
            v24 = v20;
            do {
                v25 = *(uint64_u *)v23;
                if ((uint32_t)sub_1406dd2c0(a3, (uint32_t)v25) == 0) goto continue_b41;
                v26 = *(ptr_u *)(v2->f0x78_64 + 1456);
                if (v26->f0x78_64 != 0) {
                    v27 = (struct s_140ce75a0_36 *)v26->f0x70_64;
                    if (v27 == NULL) {
                        if (v26 == NULL) goto L_b40;
                        v28 = (void *)v26->f0x0_64;
                    } else {
                        v28 = (void *)v27->f0x0_64;
                        v26 = v27;
                    }
                    if ((uint32_t)((fn_t)*(uint64_u *)(v28 + 112))(v26, v27) /* likely */ == 0) {
                        v29 = *(ptr_u *)(v2->f0x78_64 + 1456);
                        *(uint64_u *)&local_58[4] = 0;
                        local_68 = v2->f0xc8_32;
                        *(uint64_u *)local_64 = v25;
                        *(uint8_t *)&local_64[8] = 1;
                        *(uint32_u *)local_58 = 0;
                        VCALL(v29, 69)(v29, *(uint64_u *)&g_1424fc220, (void *)v29 + 112, &local_68, 0) /* likely */;
                    }
                }
            L_b40:
                v30 = *(ptr_u *)(v2->f0x78_64 + 1456);
                VCALL(v30, 80)(v30, v2->f0xc8_32, v25, 1, 0, 0) /* likely */;
            continue_b41:
                v23 = v23 + 8;
                v24 = v24 - 1;
            } while (v24 != 0);
        }
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
    }
    return;
}
