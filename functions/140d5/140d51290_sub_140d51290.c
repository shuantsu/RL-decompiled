/* sub_140d51290 @ 0x140d51290
 * 1693 bytes, 87 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d512e0 sub_140324c10
 *   0x140d51328 sub_1402d9420
 *   0x140d51379 _wcsicmp (import)
 *   0x140d513a5 sub_140324820
 *   0x140d513cd _wcstoui64 (import)
 *   0x140d51491 sub_140324c10
 *   0x140d514b2 memcpy (import)
 *   0x140d514c1 sub_1403c4d50
 *   0x140d514d2 sub_140335020
 *   0x140d5152b (indirect)
 *   0x140d5153f sub_140324820
 *   0x140d51597 sub_140324c10
 *   0x140d515b1 sub_1403a21c0
 *   0x140d515d9 sub_1402d7bd0
 *   0x140d515f6 sub_140324c10
 *   0x140d51610 memcpy (import)
 *   0x140d51627 sub_140324820
 *   0x140d51645 sub_1402d9420
 *   0x140d516b4 _wcsicmp (import)
 *   0x140d516e9 _wtoi (import)
 *   0x140d51701 _wtoi (import)
 *   0x140d51725 sub_140324820
 *   0x140d51788 sub_140324c10
 *   0x140d517a2 sub_1403a21c0
 *   0x140d517ca sub_1402d7bd0
 *   0x140d517e7 sub_140324c10
 *   0x140d51801 memcpy (import)
 *   0x140d51818 sub_140324820
 *   0x140d51836 sub_1402d9420
 *   0x140d51895 _wcsicmp (import)
 *   0x140d518d3 sub_140b5ed50
 *   0x140d518ed sub_140324820
 * structure: 46 ifs, 0 switches, 6 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: void sub_140d51290(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d51290_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_140d51290_33 * */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[84];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint8_t f0x110_8;
            uint8_t _pad_0x111[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint64_t f0x110_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_1) == 280, "");

struct s_140d51290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_2) == 76, "");

struct s_140d51290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_32) == 30, "");

struct s_140d51290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140d51290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_33) == 280, "");

struct s_140d51290_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140d51290_35 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140d51290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_34) == 168, "");

struct s_140d51290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_35) == 492, "");

struct s_140d51290_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_36) == 12, "");

struct s_140d51290_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_37) == 12, "");

// 0x140d51290 sub_140d51290 (1693 bytes)
// likely: that there is no result (heuristic)
void sub_140d51290(uint64_t a1, struct s_140d51290_1 *a2, struct s_140d51290_2 *a3)
{
    struct s_140d51290_32 *v1;
    int32_t v2, v5, v19, v20, v32, v35, v38, v49, v51, v57, v60, v63, v72;
    uint64_t v3, v6, v7, v8, v9, v11, v13, v14, v15, v18, v21, v22, v24, v25, v26, v28, v33, v34, v36,
        v39, v40, v41, v42, v44, v45, v46, v47, v50, v53, v58, v59, v61, v64, v65, v66, v67, v69;
    uint32_t v4, v12, v27, v30, v31, v37, v48, v52, v55, v56, v62, v71;
    void *v10, *v17, *v23, *v43, *v68, *v70;
    struct s_140d51290_34 *v16;
    struct s_140d51290_36 *v29;
    struct s_140d51290_37 *v54;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 15;
    *(uint32_u *)&local_40[4] = 15;
    v1 = (struct s_140d51290_32 *)sub_140324c10(0, 30, 8) /* likely */;
    local_48 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x69006e0077004f;
    *(uint64_u *)((void *)v1 + 8) = 0x6c00500067006e;
    v1->f0x10_64 = 0x72006500790061;
    v1->f0x18_32 = 0x640049;
    v1->f0x1c_16 = 0;
    v2 = a3->f0x48_32;
    if (v2 != 0) {
        v3 = a3->f0x40_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a3 + 56 : 0) | v3) + (((int32_t)sub_1402d9420(&local_48) & ((int64_t)v2 - 1)) << 2));
        v5 = v4;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 40;
            v7 = v6 + a3->f0x0_64;
            if (*(uint32_u *)(v7 + 8) == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = *(uint64_u *)v7;
            }
            v9 = _wcsicmp(v8, v1) /* likely */;
            v10 = (void *)a3->f0x0_64;
            if ((uint32_t)v9 == 0) {
                v11 = v6 + (uint64_t)v10;
                goto L_b9;
            }
            v12 = *(uint32_u *)(v10 + v6 + 32);
            v5 = v12;
        }
    }
    v11 = 0;
L_b9:
    v13 = v11 == 0 ? 0 : v11 + 16;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v13 != 0) {
        if (*(uint32_u *)(v13 + 8) == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = *(uint64_u *)v13;
        }
        v15 = _wcstoui64(v14, 0, 0) /* likely */;
        a2->f0xd8_64 = 0;
        a2->f0xe0_64 = 0;
        a2->f0xe8_64 = 0;
        a2->f0xf0_64 = 0;
        a2->f0xf8_64 = 0;
        a2->f0x100_64 = 0;
        a2->f0x108_64 = 0;
        a2->f0x110_64 = 0;
        a2->f0xd0_64 = v15;
        a2->f0x110_8 = *(uint8_t *)&g_1425097b8;
    }
    v16 = *(ptr_u *)(a2->f0x50_64 + 272);
    while (v16 != NULL) {
        if (!((v16->f0x78_32 >> 30) & 1)) goto continue_b33;
        if ((*(uint32_u *)(v16->f0x50_64 + 488) & 0x10000) != 0) goto continue_b33;
        v17 = (void *)a2 + (int32_t)v16->f0x98_32;
        if (v16->f0x38_32 != -1) {
            sub_1403c4d50((void *)v16 + 72, &local_48);
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v18 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v18;
            v19 = *(uint32_u *)local_40;
            if (v19 != 0) {
                memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
            }
        }
        sub_140335020(a3, shadow_1, &local_48);
        v20 = *(uint32_u *)shadow_1;
        if (v20 != -1) {
            v21 = a3->f0x0_64 + (int64_t)v20 * 40;
            v22 = v21 == 0 ? 0 : v21 + 16;
            if (v22 != 0) {
                v23 = (void *)v16->f0x0_64;
                if (*(uint32_u *)(v22 + 8) == 0) {
                    v24 = (uint64_t)&g_141a682c0;
                } else {
                    v24 = *(uint64_u *)v22;
                }
                VTCALL(v23, 90)(v16, v24, v17, 1, a2, 0, 0) /* likely */;
            }
        }
        *(uint64_u *)local_40 = 0;
        v25 = local_48;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_48 = 0;
        }
    continue_b33:
        v16 = (struct s_140d51290_34 *)v16->f0xa0_64;
    }
    *(uint32_u *)shadow_1 = 0;
    if ((int32_t)a2->f0x68_32 >= 1) {
        v26 = 0;
        do {
            v27 = *(uint32_u *)(v26 + a2->f0x60_64);
            local_48 = 0;
            *(uint32_u *)local_40 = 2;
            *(uint32_u *)&local_40[4] = 2;
            v28 = sub_140324c10(0, 4, 8) /* likely */;
            local_48 = v28;
            *(uint32_u *)v28 = 115;
            v29 = (struct s_140d51290_36 *)sub_1403a21c0(&local_38, v27);
            v30 = v29->f0x8_32;
            if (v30 == 0) {
                v31 = 2;
            } else {
                v32 = v30 + 1;
                *(uint32_u *)local_40 = v32;
                if (v32 >= 3) {
                    v33 = sub_1402d7bd0((uint32_t)v32, 2, 2);
                    *(uint32_u *)&local_40[4] = v33;
                    if (v28 != 0 || (int32_t)v33 >= 1) {
                        v28 = sub_140324c10(v28, (uint32_t)(v33 << 1), 8) /* likely */;
                        local_48 = v28;
                    }
                }
                memcpy(v28 + 2, v29->f0x0_64, (int64_t)(int32_t)v29->f0x8_32 << 1) /* likely */;
                v31 = v32;
            }
            local_30 = 0;
            v34 = local_38;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                local_38 = 0;
            }
            v35 = a3->f0x48_32;
            if (v35 != 0) {
                v36 = a3->f0x40_64;
                v37 = *(uint32_u *)(((v36 == 0 ? (uint64_t)a3 + 56 : 0) | v36) + (((int32_t)sub_1402d9420(&local_48) & ((int64_t)v35 - 1)) << 2));
                v38 = v37;
                while (v38 != -1) {
                    v39 = (int64_t)v38 * 40;
                    v40 = v39 + a3->f0x0_64;
                    if (*(uint32_u *)(v40 + 8) == 0) {
                        v41 = (uint64_t)&g_141a682c0;
                    } else {
                        v41 = *(uint64_u *)v40;
                    }
                    v42 = _wcsicmp(v41, v31 != 0 ? v28 : (uint64_t)&g_141a682c0) /* likely */;
                    v43 = (void *)a3->f0x0_64;
                    if ((uint32_t)v42 != 0) goto continue_140d516c1;
                    v44 = v39 + (uint64_t)v43;
                    v45 = v44 == 0 ? 0 : v44 + 16;
                    if (v45 == 0) goto L_b58;
                    if (*(uint32_u *)(v45 + 8) == 0) {
                        v46 = _wtoi(&g_141a682c0) /* likely */;
                        *(uint32_u *)(a2->f0x60_64 + v26 + 4) = v46;
                        goto L_b58;
                    }
                    v47 = _wtoi(*(uint64_u *)v45) /* likely */;
                    *(uint32_u *)(a2->f0x60_64 + v26 + 4) = v47;
                    goto L_b58;
                continue_140d516c1:
                    v48 = *(uint32_u *)(v43 + v39 + 32);
                    v38 = v48;
                }
            }
        L_b58:
            *(uint64_u *)local_40 = 0;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_48 = 0;
            }
            v49 = *(uint32_u *)shadow_1 + 1;
            *(uint32_u *)shadow_1 = v49;
            v26 = v26 + 12;
        } while (v49 < (int32_t)a2->f0x68_32);
    }
    if ((int32_t)a2->f0x78_32 < 1) {
        return;
    }
    *(uint64_u *)shadow_1 = 0;
    v50 = 0;
    v51 = 0;
    do {
        v52 = *(uint32_u *)(v50 + a2->f0x70_64);
        local_48 = 0;
        *(uint32_u *)local_40 = 2;
        *(uint32_u *)&local_40[4] = 2;
        v53 = sub_140324c10(0, 4, 8) /* likely */;
        local_48 = v53;
        *(uint32_u *)v53 = 112;
        v54 = (struct s_140d51290_37 *)sub_1403a21c0(&local_38, v52);
        v55 = v54->f0x8_32;
        if (v55 == 0) {
            v56 = 2;
        } else {
            v57 = v55 + 1;
            *(uint32_u *)local_40 = v57;
            if (v57 >= 3) {
                v58 = sub_1402d7bd0((uint32_t)v57, 2, 2);
                *(uint32_u *)&local_40[4] = v58;
                if (v53 != 0 || (int32_t)v58 >= 1) {
                    v53 = sub_140324c10(v53, (uint32_t)(v58 << 1), 8) /* likely */;
                    local_48 = v53;
                }
            }
            memcpy(v53 + 2, v54->f0x0_64, (int64_t)(int32_t)v54->f0x8_32 << 1) /* likely */;
            v56 = v57;
        }
        local_30 = 0;
        v59 = local_38;
        if (v59 != 0) {
            sub_140324820(v59) /* likely */;
            local_38 = 0;
        }
        v60 = a3->f0x48_32;
        if (v60 != 0) {
            v61 = a3->f0x40_64;
            v62 = *(uint32_u *)(((v61 == 0 ? (uint64_t)a3 + 56 : 0) | v61) + (((int32_t)sub_1402d9420(&local_48) & ((int64_t)v60 - 1)) << 2));
            v63 = v62;
            while (v63 != -1) {
                v64 = (int64_t)v63 * 40;
                v65 = v64 + a3->f0x0_64;
                if (*(uint32_u *)(v65 + 8) == 0) {
                    v66 = (uint64_t)&g_141a682c0;
                } else {
                    v66 = *(uint64_u *)v65;
                }
                v67 = _wcsicmp(v66, v56 != 0 ? v53 : (uint64_t)&g_141a682c0) /* likely */;
                v68 = (void *)a3->f0x0_64;
                if ((uint32_t)v67 != 0) goto continue_140d518a2;
                v69 = v64 + (uint64_t)v68;
                v70 = (void *)(v69 == 0 ? 0 : v69 + 16);
                if (v70 == NULL) goto L_b82;
                sub_140b5ed50(((int64_t)v51 << 5) + (a2->f0x70_64 + 8), v70);
                goto L_b82;
            continue_140d518a2:
                v71 = *(uint32_u *)(v68 + v64 + 32);
                v63 = v71;
            }
        }
    L_b82:
        *(uint64_u *)local_40 = 0;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
            local_48 = 0;
        }
        v72 = v51 + 1;
        v50 = *(uint64_u *)shadow_1 + 32;
        *(uint64_u *)shadow_1 = v50;
        v51 = v72;
    } while (v51 < (int32_t)a2->f0x78_32);
    return;
}
