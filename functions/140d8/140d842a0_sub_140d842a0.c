/* sub_140d842a0 @ 0x140d842a0
 * 1193 bytes, 62 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d842ec EOS_UserInfo_CopyUserInfo (import)
 *   0x140d84306 sub_140312940
 *   0x140d8432b sub_140324c10
 *   0x140d84371 _wcsicmp (import)
 *   0x140d84396 sub_1402e5e20
 *   0x140d843a2 sub_1402e5e20
 *   0x140d843b0 sub_140324820
 *   0x140d843c3 sub_140324820
 *   0x140d843d5 sub_140312940
 *   0x140d843fa sub_140324c10
 *   0x140d84494 sub_140324c10
 *   0x140d844bd memcpy (import)
 *   0x140d844cd _wcsicmp (import)
 *   0x140d844ef sub_1402e5e20
 *   0x140d844fb sub_1402e5e20
 *   0x140d84509 sub_140324820
 *   0x140d8451c sub_140324820
 *   0x140d84648 sub_140324c10
 *   0x140d84671 memcpy (import)
 *   0x140d846a4 sub_140334f40
 *   0x140d846f4 sub_140d6eb60
 *   0x140d84716 sub_140d7f320
 *   0x140d84726 sub_140d82a30
 *   0x140d8472f EOS_UserInfo_Release (import)
 * structure: 36 ifs, 0 switches, 4 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f190 g_14250f190 read 8
 *   0x14250f1c8 g_14250f1c8 addr
 *   0x14250f1d0 g_14250f1d0 read 8
 *   0x14250f1d8 g_14250f1d8 read 8
 *   0x14250fa80 g_14250fa80 read 8
 *   0x14250fab8 g_14250fab8 addr
 *   0x14250fac0 g_14250fac0 read 8
 *   0x14250fac8 g_14250fac8 read 8
 * interface:
 *   signature: void sub_140d842a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d799c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d842a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140d842a0_33 * */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_1) == 112, "");

struct s_140d842a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_0) == 120, "");

struct s_140d842a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_32) == 24, "");

struct s_140d842a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_33) == 12, "");

struct s_140d842a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_34) == 8, "");

struct s_140d842a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_35) == 40, "");

struct s_140d842a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_36) == 18, "");

struct s_140d842a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_37) == 188, "");

struct s_140d842a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d842a0_38) == 112, "");

struct s_140d7f320_2; /* likely: accessed elsewhere (types.h) */

struct s_140d82a30_2; /* likely: accessed elsewhere (types.h) */

// 0x140d842a0 sub_140d842a0 (1193 bytes)
// likely: that there is no result (heuristic)
void sub_140d842a0(struct s_140d842a0_0 *a1, struct s_140d842a0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v10, *v22, *v32, *v34, *v36, *v46, *v48, *v50;
    struct s_140d842a0_33 *v2, *v16;
    uint64_t v3, v4, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v30, v38, v39, v40, v44;
    int32_t v5, v9, v13, v19, v21, v25, v28, v29, v33, v37, v42, v43, v47;
    struct s_140d842a0_34 *v6, *v7;
    struct s_140d842a0_36 *v15;
    struct s_140d842a0_37 *v27;
    uint32_t v31, v41, v45, v49;
    struct s_140d842a0_38 *v35;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    *(ptr_u *)shadow_0 = a1;
    local_68 = 3;
    local_60 = a3;
    local_58 = a4;
    shadow_3 = 0;
    if ((uint32_t)EOS_UserInfo_CopyUserInfo(a1->f0x70_64, &local_68, &shadow_3) /* likely */ != 0) {
        return;
    }
    sub_140312940(&local_98, *(uint64_u *)(shadow_3 + 16));
    local_78 = 0;
    local_70 = 8;
    local_6c = 8;
    v1 = (void *)sub_140324c10(0, 16, 8) /* likely */;
    local_78 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x6e0075006f0063;
    *(uint64_u *)(v1 + 8) = 0x7900720074;
    v2 = (struct s_140d842a0_33 *)a2->f0x58_64;
    v3 = ((int64_t)(int32_t)a2->f0x60_32 << 4) + (uint64_t)v2;
    while ((uint64_t)v2 < v3) {
        if (v2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v2->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v4, v1) /* likely */ != 0) goto continue_140d8437f;
        v5 = (uint32_t)(((uint64_t)v2 - a2->f0x58_64) >> 4);
        if (v5 == -1) {
            v6 = (void *)a2 + 104;
            v7 = (void *)a2 + 104;
            goto L_b8;
        }
        v8 = ((int64_t)v5 << 4) + a2->f0x68_64;
        if (v8 == (uint64_t)&local_98) {
            v7 = (void *)a2 + 104;
            goto L_b9;
        }
        v9 = *(uint32_u *)local_90;
        *(uint32_u *)(v8 + 12) = v9;
        v10 = (void *)(v8 + 8);
        *(uint32_u *)v10 = v9;
        v11 = *(uint64_u *)v8;
        if (v11 != 0 || v9 >= 1) {
            v12 = sub_140324c10(v11, (uint32_t)(v9 << 1), 8) /* likely */;
            *(uint64_u *)v8 = v12;
        } else {
            v12 = 0;
        }
        v13 = *(uint32_u *)v10;
        if (v13 == 0) {
            v7 = (void *)a2 + 104;
            goto L_b9;
        }
        memcpy(v12, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, (int64_t)v13 << 1) /* likely */;
        v7 = (void *)a2 + 104;
        goto L_b9;
    continue_140d8437f:
        v2 = (void *)v2 + 16;
    }
    v6 = (void *)a2 + 104;
    v7 = (void *)a2 + 104;
L_b8:
    sub_1402e5e20((void *)a2 + 88, &local_78);
    sub_1402e5e20(v6, &local_98);
L_b9:
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    *(uint64_u *)local_90 = 0;
    v14 = local_98;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    sub_140312940(&local_88, *(uint64_u *)(shadow_3 + 32));
    local_78 = 0;
    local_70 = 9;
    local_6c = 9;
    v15 = (struct s_140d842a0_36 *)sub_140324c10(0, 18, 8) /* likely */;
    local_78 = (uint64_t)v15;
    *(uint64_u *)v15 = 0x67006e0061006c;
    *(uint64_u *)((void *)v15 + 8) = 0x65006700610075;
    v15->f0x10_16 = 0;
    v16 = (struct s_140d842a0_33 *)a2->f0x58_64;
    v17 = ((int64_t)(int32_t)a2->f0x60_32 << 4) + (uint64_t)v16;
    while ((uint64_t)v16 < v17) {
        if (v16->f0x8_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = v16->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v18, v15) /* likely */ != 0) goto continue_140d844db;
        v19 = (uint32_t)(((uint64_t)v16 - a2->f0x58_64) >> 4);
        if (v19 == -1) break;
        v20 = ((int64_t)v19 << 4) + v7->f0x0_64;
        if (v20 == (uint64_t)&local_88) goto L_b27;
        v21 = *(uint32_u *)local_80;
        *(uint32_u *)(v20 + 12) = v21;
        v22 = (void *)(v20 + 8);
        *(uint32_u *)v22 = v21;
        v23 = *(uint64_u *)v20;
        if (v23 != 0 || v21 >= 1) {
            v24 = sub_140324c10(v23, (uint32_t)(v21 << 1), 8) /* likely */;
            *(uint64_u *)v20 = v24;
        } else {
            v24 = 0;
        }
        v25 = *(uint32_u *)v22;
        if (v25 == 0) goto L_b27;
        memcpy(v24, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, (int64_t)v25 << 1) /* likely */;
        goto L_b27;
    continue_140d844db:
        v16 = (void *)v16 + 16;
    }
    sub_1402e5e20((void *)a2 + 88, &local_78);
    sub_1402e5e20(v7, &local_88);
L_b27:
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    *(uint64_u *)local_80 = 0;
    v26 = local_88;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    v27 = *(ptr_u *)shadow_0;
    v28 = v27->f0xb8_32;
    v29 = *(uint64_u *)&g_14250fac8;
    if (v29 != 0) {
        v30 = *(uint64_u *)&g_14250fac0;
        v31 = *(uint32_u *)(((v30 == 0 ? (uint64_t)&g_14250fab8 : 0) | v30) + ((((int64_t)v29 - 1) & v28) << 2));
        v32 = *(ptr_u *)&g_14250fa80;
        v33 = v31;
        while (v33 != -1) {
            v34 = v32 + (int64_t)v33 * 24;
            if (*(uint32_u *)v34 != (uint32_t)v28) goto continue_140d84584;
            if (v34 == NULL) break;
            v35 = *(ptr_u *)(v34 + 8);
            if (v35 == NULL) break;
            v36 = (void *)shadow_1;
            sub_140334f40((void *)v35 + 104, shadow_0, v36 + 48);
            v37 = *(uint32_u *)shadow_0;
            if (v37 != -1) {
                v38 = ((int64_t)v37 << 5) + v35->f0x68_64;
                v39 = v38 == 0 ? 0 : v38 + 16;
                if (v39 != 0) {
                    v40 = *(uint64_u *)v39;
                    if (v40 != 0) goto L_b60;
                    goto L_b37;
                }
            }
            v40 = 0;
            goto L_b37;
        continue_140d84584:
            v41 = *(uint32_u *)(v34 + 16);
            v33 = v41;
        }
    }
    v36 = (void *)shadow_1;
    v40 = 0;
L_b37:
    v42 = v27->f0xb8_32;
    v43 = *(uint64_u *)&g_14250f1d8;
    if (v43 != 0) {
        v44 = *(uint64_u *)&g_14250f1d0;
        v45 = *(uint32_u *)(((v44 == 0 ? (uint64_t)&g_14250f1c8 : 0) | v44) + ((((int64_t)v43 - 1) & v42) << 2));
        if (v45 != -1) {
            v46 = *(ptr_u *)&g_14250f190;
            v47 = v45;
            for (;;) {
                v48 = v46 + (int64_t)v47 * 24;
                if (*(uint32_u *)v48 == (uint32_t)v42) break;
                v49 = *(uint32_u *)(v48 + 16);
                if (v49 == -1) goto L_b60;
                v47 = v49;
            }
            if (v48 != NULL) {
                v50 = *(ptr_u *)(v48 + 8);
                if (v50 != NULL) {
                    v40 = sub_140d6eb60(v50 + 8, v36 + 48);
                }
            }
        }
    }
L_b60:
    sub_140d7f320(v27, v36, shadow_3, shadow_2, a5, v40);
    sub_140d82a30(v27, shadow_2, shadow_3);
    EOS_UserInfo_Release(shadow_3) /* likely */;
    return;
}
