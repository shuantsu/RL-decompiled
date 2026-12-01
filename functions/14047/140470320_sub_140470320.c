/* sub_140470320 @ 0x140470320
 * 1376 bytes, 71 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047035f (indirect)
 *   0x1404703b6 sub_1402ec810
 *   0x14047040d sub_1402d86e0
 *   0x140470478 sub_140324c10
 *   0x140470495 memcpy (import)
 *   0x1404704de sub_1402e2e20
 *   0x1404704f2 sub_1402e57c0
 *   0x140470505 sub_140324820
 *   0x140470514 sub_1402eba80
 *   0x140470523 sub_140324820
 *   0x14047053d sub_140324820
 *   0x140470557 sub_140324820
 *   0x140470566 sub_14046e8b0
 *   0x14047057a sub_1402d86e0
 *   0x1404705ac sub_1402ea2e0
 *   0x1404705e2 wcslen (import)
 *   0x140470615 sub_140324c10
 *   0x140470632 memcpy (import)
 *   0x140470641 sub_1402f5c30
 *   0x140470656 sub_140324820
 *   0x14047066f sub_140483280
 *   0x140470697 sub_1402d35a0
 *   0x1404706ab sub_140324820
 *   0x1404706ba sub_1402e2510
 *   0x1404706d1 sub_140324820
 *   0x1404706e2 sub_1417096b8
 *   0x140470702 memmove (import)
 *   0x140470719 sub_1402d7bd0
 *   0x140470742 sub_140324c10
 *   0x140470776 sub_1406b8c00
 *   0x140470782 sub_1406bc870
 *   0x14047078a sub_14048ba90
 *   0x1404707b6 sub_140324820
 *   0x1404707e9 sub_140324c10
 *   0x1404707fb sub_1402eba80
 *   0x14047085a __security_check_cookie
 * structure: 36 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_140470320(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140470320_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140470320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470320_0) == 204, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140470320_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[44];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470320_32) == 108, "");

struct s_1402e57c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140470320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470320_33) == 28, "");

struct s_140470320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470320_34) == 56, "");

struct s_1402f5c30_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140470320 sub_140470320 (1376 bytes)
// likely: that there is no result (heuristic)
void sub_140470320(struct s_140470320_0 *a1)
{
    struct class_141b6a350 *v1;
    uint32_t v2, v31, v35;
    int32_t v3, v9, v14, v15, v23, v28, v36, v42, v43, v44, v46, v47;
    uint64_t v4, v11, v16, v17, v18, v19, v20, v22, v24, v25, v27, v29, v30, v32, v33, v34, v37, v38,
        v39, v40, v41, v45;
    struct s_140470320_32 *v5;
    void *v6, *v8, *v10, *v12, *v13, *v26;
    struct s_1402e57c0_0 *v7;
    struct s_140470320_34 *v21;
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_40;

    v1 = *(ptr_u *)&g_1423e7a08;
    v1->vt->vf8(v1) /* likely */;
    v2 = a1->f0x68_32;
    local_118 = v2;
    v3 = v2;
    while (v3 != 0) {
        v4 = v3;
        local_100 = v4;
        v5 = *(ptr_u *)(a1->f0x60_64 + (v4 << 3) - 8);
        if (v5 == NULL) goto continue_b54;
        if (v5->f0x8_32 == 0) {
            v6 = (void *)&g_141a682c0;
        } else {
            v6 = (void *)v5->f0x0_64;
        }
        v7 = (struct s_1402e57c0_0 *)sub_1402ec810(*(uint64_u *)&g_1423b0d78, v6);
        local_b0 = (uint64_t)v7;
        if (v7 != NULL) {
            v8 = (void *)v5 + 16;
            local_f8 = (uint64_t)v8;
            local_f0 = 0;
            local_ec = 1;
            local_e8 = (uint64_t)v5 + 32;
            local_e0 = 0xffffffff;
            local_dc = 0;
            local_d8 = 0;
            if (v5->f0x38_32 == 0) {
                v9 = 0;
                v10 = v8;
            } else {
                sub_1402d86e0(&local_f0);
                v9 = local_dc;
                v10 = (void *)local_f8;
            }
            local_d0 = (uint64_t)v8;
            local_c8 = (uint64_t)v8;
            *(uint64_u *)local_c0 = 0;
            for (;;) {
                if (v9 < 0) break;
                if (v9 >= *(int32_u *)(local_e8 + 24)) break;
                v11 = (int64_t)v9 * 104;
                v12 = *(ptr_u *)v10;
                local_a8 = (uint64_t)&local_98;
                v13 = v12 + v11;
                v14 = *(uint32_u *)(v13 + 8);
                local_98 = 0;
                *(uint32_u *)local_90 = v14;
                *(uint32_u *)&local_90[4] = v14;
                if (v14 < 1) {
                    v15 = v14;
                    v16 = 0;
                } else {
                    v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                    local_98 = v16;
                    v15 = *(uint32_u *)local_90;
                }
                if (v15 != 0) {
                    memcpy(v16, *(uint64_u *)v13, (int64_t)v15 << 1) /* likely */;
                }
                local_a8 = (uint64_t)&local_88;
                local_a0 = (uint64_t)&local_88;
                local_88 = 0;
                local_80 = 0;
                local_68 = 0;
                local_60 = 0;
                local_58 = 0;
                local_48 = 0;
                local_40 = 0;
                sub_1402e2e20(&local_88, v12 + (v11 + 16));
                sub_1402e57c0(v7, local_b8, &local_98, 0);
                local_40 = 0;
                v17 = local_48;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    local_48 = 0;
                }
                sub_1402eba80(&local_88, 0);
                v18 = local_68;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    local_68 = 0;
                }
                local_80 = 0;
                v19 = local_88;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_88 = 0;
                }
                *(uint64_u *)local_90 = 0;
                v20 = local_98;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
                sub_14046e8b0(a1, *(uint64_u *)v10 + v11);
                local_e0 = local_e0 & ~local_ec;
                sub_1402d86e0(&local_f0);
                v9 = local_dc;
                v10 = (void *)local_f8;
            }
            if (*(uint32_u *)local_c0 != 0 && *(uint32_u *)&local_c0[4] != 0) {
                v21 = (struct s_140470320_34 *)local_c8;
                sub_1402ea2e0(v21, v21->f0x8_32 - v21->f0x34_32, 1);
            }
            if ((int32_t)v5->f0x68_32 >= 1) {
                v22 = 0;
                v23 = 0;
                do {
                    v24 = v5->f0x60_64 + v22;
                    if (*(uint32_u *)(v24 + 8) == 0) {
                        v25 = 0;
                        v26 = (void *)&g_141a682c0;
                    } else {
                        v26 = *(ptr_u *)v24;
                        if (v26 == NULL || *(uint16_u *)v26 == 0) {
                            v25 = 0;
                        } else {
                            v25 = (uint32_t)(wcslen(v26) /* likely */ + 1);
                        }
                    }
                    local_110 = 0;
                    *(uint32_u *)local_108 = v25;
                    *(uint32_u *)&local_108[4] = v25;
                    if ((int32_t)v25 < 1) {
                        v27 = 0;
                    } else {
                        v27 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                        local_110 = v27;
                    }
                    if ((uint32_t)v25 != 0) {
                        memcpy(v27, v26, (int64_t)(int32_t)v25 << 1) /* likely */;
                    }
                    sub_1402f5c30(local_b0, &local_110);
                    *(uint64_u *)local_108 = 0;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        local_110 = 0;
                    }
                    sub_140483280(a1, ((int64_t)v23 << 4) + v5->f0x60_64);
                    v28 = v23 + 1;
                    v22 = v22 + 16;
                    v23 = v28;
                } while (v23 < (int32_t)v5->f0x68_32);
            }
            v3 = local_118;
            v4 = local_100;
        }
        sub_1402d35a0((void *)v5 + 96);
        v5->f0x58_32 = 0;
        v29 = v5->f0x50_64;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            v5->f0x50_64 = 0;
        }
        sub_1402e2510((void *)v5 + 16);
        v5->f0x8_64 = 0;
        v30 = v5->f0x0_64;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            v5->f0x0_64 = 0;
        }
        sub_14038f780();
        v31 = a1->f0x68_32;
        if (v31 != (uint32_t)v3) {
            v32 = a1->f0x60_64 + (v4 << 3);
            memmove(v32 - 8, v32, (int64_t)(int32_t)(v31 - v3) << 3) /* likely */;
        }
        a1->f0x68_32 = a1->f0x68_32 - 1;
        v33 = sub_1402d7bd0(a1->f0x68_32, a1->f0x6c_32, 8);
        if ((uint32_t)v33 == a1->f0x6c_32) goto continue_b54;
        a1->f0x6c_32 = v33;
        v34 = a1->f0x60_64;
        if (v34 != 0 || (int32_t)v33 >= 1) {
            a1->f0x60_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
        }
    continue_b54:
        v35 = a1->f0x68_32;
        local_118 = v35;
        v3 = v35;
    }
    if (*(uint64_u *)&g_1424fb810 != 0) {
        if (*(uint64_u *)&g_1424fb838 == 0) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
        }
    }
    sub_14048ba90(a1);
    v36 = a1->f0x78_32;
    if (v36 >= 1) {
        v37 = 0;
        v38 = v36;
        do {
            v39 = a1->f0x70_64 + v37;
            *(uint64_u *)(v39 + 8) = 0;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                *(uint64_u *)v39 = 0;
            }
            v37 = v37 + 16;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
    a1->f0x78_32 = 0;
    if (a1->f0x7c_32 != 0) {
        a1->f0x7c_32 = 0;
        v41 = a1->f0x70_64;
        if (v41 != 0) {
            a1->f0x70_64 = sub_140324c10(v41, 0, 8) /* likely */;
        }
    }
    sub_1402eba80((void *)a1 + 128, 0);
    v42 = a1->f0xc8_32;
    if (v42 != 0 && v42 >= 1) {
        v43 = v42;
        v44 = 0;
        do {
            v45 = a1->f0xc0_64;
            *(uint32_u *)(((v45 == 0 ? (uint64_t)a1 + 184 : 0) | v45) + ((((int64_t)v43 - 1) & v44) << 2)) = 0xffffffff;
            v46 = v44 + 1;
            v47 = a1->f0xc8_32;
            v43 = v47;
            v44 = v46;
        } while (v44 < v43);
    }
    return;
}
