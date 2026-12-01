/* sub_140336f20 @ 0x140336f20
 * 1188 bytes, 84 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8e50
 * calls:
 *   0x140336f71 sub_1403c4d50
 *   0x140336f8a sub_140324820
 *   0x140336fbd sub_140324820
 *   0x140336fef sub_1403c4d50
 *   0x14033700c wcslen (import)
 *   0x140337035 sub_140324c10
 *   0x140337051 memcpy (import)
 *   0x140337067 sub_140324820
 *   0x1403370f4 sub_140324c10
 *   0x14033710d sub_140324e20
 *   0x14033712c sub_140324820
 *   0x140337152 sub_140324820
 *   0x14033716d sub_140324820
 *   0x14033722e sub_140324c10
 *   0x140337273 sub_140324c10
 *   0x140337298 memcpy (import)
 *   0x1403372e8 sub_140324c10
 *   0x140337301 sub_140324e20
 *   0x140337320 sub_140324820
 *   0x14033733a sub_140324820
 *   0x14033734f sub_1403c4d50
 *   0x140337374 sub_140324820
 *   0x1403373a0 sub_140324820
 * structure: 42 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5a914 g_141b5a914 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_140336f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140336f20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140336f20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140336f20_1) == 16, "");

struct s_140336f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64; /* struct s_1403c4d90_0 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140336f20_0) == 124, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140336f20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140336f20_32) == 16, "");

struct s_140336f20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140336f20_33) == 12, "");

// 0x140336f20 sub_140336f20 (1188 bytes)
// likely: the result (heuristic)
struct s_140336f20_1 *sub_140336f20(struct s_140336f20_0 *a1, struct s_140336f20_1 *a2)
{
    uint64_t v1, v4, v5, v12, v17, v19, v20, v22, v24, v33, v37, v41, v43, v44, v46, v48;
    uint32_t v2, v7, v13, v23, v26, v35, v42, v45;
    struct s_140336f20_32 *v3;
    int32_t v6, v15, v16, v18, v21, v25, v27, v29, v38, v39, v40, v47;
    struct s_140336f20_33 *v8;
    void *v9, *v10, *v11, *v28, *v31;
    bool v14, v36;
    int64_t v30;
    uint16_t v32, v34;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_98 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_98 = 1;
    if ((int32_t)a1->f0x78_32 < 1) {
        v1 = 0;
        v2 = 1;
    } else {
        v3 = (struct s_140336f20_32 *)sub_1403c4d50(a1->f0x70_64, &local_60);
        if ((void *)a2 != v3) {
            v4 = a2->f0x0_64;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            a2->f0x0_64 = v3->f0x0_64;
            v3->f0x0_64 = 0;
            a2->f0x8_32 = v3->f0x8_32;
            a2->f0xc_32 = v3->f0xc_32;
            v3->f0x8_64 = 0;
        }
        local_58 = 0;
        v5 = local_60;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        if ((int32_t)a1->f0x78_32 < 2) {
            v1 = 0;
            v2 = 1;
        } else {
            v6 = 1;
            v1 = 0;
            v7 = 1;
            do {
                v8 = (struct s_140336f20_33 *)sub_1403c4d50(a1->f0x70_64 + ((int64_t)v6 << 3), &local_60);
                if (v8->f0x8_32 == 0) {
                    v9 = (void *)&g_141a682c0;
                } else {
                    v9 = (void *)v8->f0x0_64;
                    if (v9 != NULL && *(uint16_u *)v9 != 0) {
                        v1 = (uint32_t)(wcslen(v9) /* likely */ + 1);
                    }
                }
                local_70 = 0;
                *(uint32_u *)local_68 = v1;
                *(uint32_u *)&local_68[4] = v1;
                if ((int32_t)v1 < 1) {
                    v10 = NULL;
                    v11 = NULL;
                } else {
                    v10 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
                    local_70 = (uint64_t)v10;
                    v11 = v10;
                }
                if ((uint32_t)v1 != 0) {
                    memcpy(v10, v9, (int64_t)(int32_t)v1 << 1) /* likely */;
                }
                local_58 = 0;
                v12 = local_60;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    local_60 = 0;
                }
                v13 = a2->f0x8_32;
                v14 = v13 == 0;
                v15 = v14 ? 0 : v13 - 1;
                v16 = 0;
                v17 = 0;
                for (;;) {
                    if (v16 >= v15) break;
                    if ((uint32_t)v1 != 0) {
                        v18 = v1 - 1;
                    } else {
                        v18 = 0;
                    }
                    if (v16 >= v18 || *(uint16_u *)(v17 + a2->f0x0_64) != *(uint16_u *)(v11 + v17)) break;
                    v16 = v16 + 1;
                    v17 = v17 + 2;
                }
                if (v14) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = a2->f0x0_64;
                }
                if (v16 > -1) {
                    v20 = (uint32_t)(v16 < v15 ? v16 : v15);
                } else {
                    v20 = 0;
                }
                v21 = (uint32_t)v20 == 0 ? 0 : (uint32_t)(v20 + 1);
                local_80 = 0;
                *(uint32_u *)local_78 = v21;
                *(uint32_u *)&local_78[4] = v21;
                if (v21 < 1) {
                    v22 = 0;
                    v1 = 0;
                } else {
                    v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
                    local_80 = v22;
                    v1 = v22;
                }
                if (v21 != 0) {
                    sub_140324e20(v22, v19, (uint32_t)v21) /* likely */;
                }
                v23 = v7 | 2;
                local_98 = v23;
                if ((void *)a2 != &local_80) {
                    v24 = a2->f0x0_64;
                    if (v24 != 0) {
                        sub_140324820(v24) /* likely */;
                    }
                    a2->f0x0_64 = v1;
                    local_80 = 0;
                    a2->f0x8_32 = v21;
                    a2->f0xc_32 = v21;
                    v1 = 0;
                }
                *(uint64_u *)local_78 = 0;
                if (v1 != 0) {
                    sub_140324820(v1) /* likely */;
                    local_80 = 0;
                    v1 = 0;
                }
                *(uint64_u *)local_68 = 0;
                if (v11 != NULL) {
                    sub_140324820(v11) /* likely */;
                    local_70 = v1;
                }
                v25 = v6 + 1;
                a1 = (struct s_140336f20_0 *)shadow_0;
                v6 = v25;
                v7 = v23;
            } while (v6 < (int32_t)a1->f0x78_32);
            v2 = v23;
        }
        v26 = a2->f0x8_32;
        v27 = v26 == 0 ? 0xffffffff : v26 - 2;
        if (v27 >= 0) {
            v28 = (void *)(a2->f0x0_64 + ((int64_t)v27 << 1));
            v29 = v27;
            v30 = v27;
            do {
                v31 = v28;
                v32 = 95;
                v33 = v1;
                while (*(uint16_u *)v31 == v32) {
                    v33 = v33 + 1;
                    v34 = *(uint16_u *)(g_141b5a914 + (v33 << 1));
                    if (v34 == 0) break;
                    v31 = v31 + 2;
                    v32 = v34;
                }
                if (*(uint16_u *)(g_141b5a914 + (v33 << 1)) != 0) goto continue_140337202;
                if (v29 < 1) break;
                v35 = a2->f0x8_32;
                v36 = v35 == 0;
                if (v36) {
                    v37 = (uint64_t)&g_141a682c0;
                } else {
                    v37 = a2->f0x0_64;
                }
                v38 = v36 ? (uint32_t)v1 : v35 - 1;
                v39 = v29 < v38 ? v29 : v38;
                v40 = v39 == 0 ? (uint32_t)v1 : (uint32_t)(v39 + 1);
                local_50 = v1;
                local_48 = v40;
                local_44 = v40;
                if (v40 < 1) {
                    v41 = v1;
                } else {
                    v1 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                    local_50 = v1;
                    v41 = v1;
                }
                if (v40 != 0) {
                    sub_140324e20(v1, v37, (uint32_t)v40) /* likely */;
                }
                v42 = v2 | 8;
                local_98 = v42;
                if ((void *)a2 != &local_50) {
                    v43 = a2->f0x0_64;
                    if (v43 != 0) {
                        sub_140324820(v43) /* likely */;
                    }
                    a2->f0x0_64 = v41;
                    a2->f0x8_32 = v40;
                    a2->f0xc_32 = v40;
                    v41 = 0;
                }
                if (v41 != 0) {
                    sub_140324820(v41) /* likely */;
                }
                v1 = 0;
                v2 = v42;
                goto L_b57;
            continue_140337202:
                v30 = v30 - 1;
                v28 = v28 - 2;
                v29 = v29 - 1;
            } while (v30 > -1);
        }
        a2->f0x8_32 = v1;
        if (a2->f0xc_32 != 0) {
            a2->f0xc_32 = v1;
            v44 = a2->f0x0_64;
            if (v44 != 0) {
                a2->f0x0_64 = sub_140324c10(v44, 0, 8) /* likely */;
            }
        }
    }
L_b57:
    v45 = a2->f0x8_32;
    if ((v45 == 0 ? (uint32_t)v1 : v45 - 1) != 0) {
        return a2;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_90);
        v46 = local_90;
    } else {
        local_90 = v1;
        *(uint32_u *)local_88 = 16;
        *(uint32_u *)&local_88[4] = 16;
        v46 = sub_140324c10(0, 32, 8) /* likely */;
        local_90 = v46;
        v47 = *(uint32_u *)local_88;
        if (v47 != 0) {
            memcpy(v46, u"<uninitialized>", (int64_t)v47 << 1) /* likely */;
            v46 = local_90;
        }
    }
    local_98 = v2 | 4;
    if ((void *)a2 != &local_90) {
        v48 = a2->f0x0_64;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            v46 = local_90;
        }
        a2->f0x0_64 = v46;
        local_90 = v1;
        a2->f0x8_32 = *(uint32_u *)local_88;
        a2->f0xc_32 = *(uint32_u *)&local_88[4];
        v46 = v1;
    }
    *(uint64_u *)local_88 = 0;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return a2;
}
