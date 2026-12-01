/* sub_1415dad60 @ 0x1415dad60
 * 829 bytes, 45 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dadc8 atoi (import)
 *   0x1415dade8 sub_141650600
 *   0x1415dae01 sub_141650390
 *   0x1415dae25 atoi (import)
 *   0x1415dae45 sub_141650600
 *   0x1415dae5e sub_141650390
 *   0x1415dae8a atof (import)
 *   0x1415daeaa sub_141650600
 *   0x1415daeb1 sub_141650390
 *   0x1415daefe sub_1413c4fb0
 *   0x1415daf12 sub_141622670
 *   0x1415daf25 sub_1413c5580
 *   0x1415daf44 strncmp (import)
 *   0x1415daf66 sub_141650600
 *   0x1415daf7c sub_141650390
 *   0x1415dafb9 sub_141576b50
 *   0x1415dafcd sub_141375930
 *   0x1415dafed sub_141614430
 *   0x1415db000 (indirect)
 *   0x1415db01b sub_141650600
 *   0x1415db022 sub_141650390
 *   0x1415db044 sub_141543270
 *   0x1415db081 sub_141650600
 *   0x1415db08f sub_141650390
 * structure: 17 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d284 "true"
 * interface:
 *   signature: void sub_1415dad60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dad60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dad60_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dad60_0) == 57, "");

struct s_1415dad60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dad60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dad60_32) == 24, "");

struct s_1415dad60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dad60_33) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dad60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dad60_34) == 28, "");

struct s_1415dad60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dad60_35) == 28, "");

struct s_141614430_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dad60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dad60_36) == 36, "");

// 0x1415dad60 sub_1415dad60 (829 bytes)
// likely: that there is no result (heuristic)
void sub_1415dad60(struct s_1415dad60_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v25;
    uint64_t v2, v7, v11, v18, v22, v23;
    uint32_t v3, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v21, v27, v29, v30;
    bool v4;
    uint128_t v15;
    struct s_1415dad60_34 *v19;
    struct s_1415dad60_35 *v20;
    struct s_1415dad60_32 *v24;
    struct s_141614430_0 *v26;
    struct s_1415dad60_36 *v28;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
    local_78 = 0;
    local_70 = 0;
    if (a4 <= 6) {
        switch ((int64_t)(int32_t)a4) {
        case 0:
            local_78 = 0;
            break;
        case 1:
            local_78 = 12;
            *(uint64_u *)local_88 = 0;
            local_68 = *(uint128_u *)local_88;
            break;
        case 2:
            v2 = strncmp((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12, "true", 4) /* likely */;
            v3 = local_78;
            v4 = (uint32_t)v2 == 0;
            if ((uint8_t)(v3 & 0x1f) < 10) {
                v5 = v3;
            } else {
                if (((uint8_t)(v3 >> 9) & 1) != 0) {
                    sub_141650600(&local_78);
                    v6 = local_78 & 0xffffffe1;
                    *(uint8_t *)local_88 = v4;
                    local_78 = v6 | 1;
                    local_68 = *(uint128_u *)local_88;
                    break;
                }
                sub_141650390(&local_78);
                v5 = local_78;
            }
            *(uint8_t *)local_88 = v4;
            local_78 = (v5 & 0xffffffe1) | 1;
            local_68 = *(uint128_u *)local_88;
            break;
        case 3:
            v7 = atoi((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12, 0x140000000) /* likely */;
            v8 = local_78;
            if ((uint8_t)(v8 & 0x1f) < 10) {
                v9 = v8;
            } else {
                if (((uint8_t)(v8 >> 9) & 1) != 0) {
                    sub_141650600(&local_78);
                    v10 = local_78 & 0xffffffe2;
                    *(uint32_u *)local_88 = v7;
                    local_78 = v10 | 2;
                    local_68 = *(uint128_u *)local_88;
                    break;
                }
                sub_141650390(&local_78);
                v9 = local_78;
            }
            *(uint32_u *)local_88 = v7;
            local_78 = (v9 & 0xffffffe2) | 2;
            local_68 = *(uint128_u *)local_88;
            break;
        case 4:
            v11 = atoi((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12, 0x140000000) /* likely */;
            v12 = local_78;
            if ((uint8_t)(v12 & 0x1f) < 10) {
                v13 = v12;
            } else {
                if (((uint8_t)(v12 >> 9) & 1) != 0) {
                    sub_141650600(&local_78);
                    v14 = local_78 & 0xffffffe3;
                    *(uint32_u *)local_88 = v11;
                    local_78 = v14 | 3;
                    local_68 = *(uint128_u *)local_88;
                    break;
                }
                sub_141650390(&local_78);
                v13 = local_78;
            }
            *(uint32_u *)local_88 = v11;
            local_78 = (v13 & 0xffffffe3) | 3;
            local_68 = *(uint128_u *)local_88;
            break;
        case 5:
            v15 = atof((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12, 0x140000000) /* likely */;
            v16 = local_78;
            if ((uint8_t)(v16 & 0x1f) < 10) {
                v17 = v16;
            } else {
                if (((uint8_t)(v16 >> 9) & 1) == 0) {
                    sub_141650390(&local_78);
                } else {
                    sub_141650600(&local_78);
                }
                v17 = local_78;
            }
            *(uint64_u *)local_88 = v15;
            local_78 = (v17 & 0xffffffe4) | 4;
            local_68 = *(uint128_u *)local_88;
            break;
        case 6:
            v18 = *(uint64_u *)a3 & 0xfffffffffffffffc;
            v19 = (struct s_1415dad60_34 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 504), v18 + 12, *(uint64_u *)v18 & 0x7fffffffffffffff);
            shadow_0 = (uint64_t)v19;
            v19->f0x18_32 = v19->f0x18_32 + 1;
            sub_141622670(&local_78, &shadow_0);
            v20 = (struct s_1415dad60_35 *)shadow_0;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v20);
            }
            break;
        default:
            __unreachable();
        }
    }
    if (a1->f0x38_8 == 0) {
        v22 = *(uint64_u *)a2 & 0xfffffffffffffffc;
        v23 = sub_141375930(a2);
        v24 = (struct s_1415dad60_32 *)a1->f0x10_64;
        *(uint64_u *)&local_88[8] = v23;
        *(uint64_u *)local_88 = v22 + 12;
        v25 = *(ptr_u *)v1;
        v26 = (struct s_141614430_0 *)sub_141614430(local_58, v24, local_88);
        VTCALL(v25, 3)(v1, shadow_3, v26, &local_78) /* likely */;
        v27 = local_48;
        if ((uint8_t)(v27 & 0x1f) >= 10) {
            if (((uint8_t)(v27 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                sub_141650600(&local_48);
            }
        }
        v28 = (struct s_1415dad60_36 *)local_50;
        if (v28 != NULL && ((uint8_t)(uint64_t)v28 & 1) == 0) {
            v29 = v28->f0x20_32;
            if ((v29 & 0x3fffff) != 0) {
                v28->f0x20_32 = v29 - 1;
                sub_141543270(v28);
            }
        }
    } else {
        sub_141576b50(v1 + 64, &local_78);
    }
    v30 = local_78;
    if ((uint8_t)(v30 & 0x1f) >= 10) {
        if (((uint8_t)(v30 >> 9) & 1) != 0) {
            sub_141650600(&local_78);
            return;
        }
        sub_141650390(&local_78);
    }
    return;
}
