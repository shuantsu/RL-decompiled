/* sub_140bc67d0 @ 0x140bc67d0
 * 1191 bytes, 62 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc6830 sub_140324c10
 *   0x140bc6838 sub_140dddbb0
 *   0x140bc6850 sub_1403393a0
 *   0x140bc685c sub_14033a4b0
 *   0x140bc689e sub_140300bd0
 *   0x140bc691b sub_1403ad9a0
 *   0x140bc6927 sub_1403ae6f0
 *   0x140bc69b7 sub_1403ad960
 *   0x140bc69e7 sub_1403a6150
 *   0x140bc69fe sub_140324820
 *   0x140bc6a4c (indirect)
 *   0x140bc6aa5 sub_1402f1f50
 *   0x140bc6ace sub_1403378d0
 *   0x140bc6aff memcpy (import)
 *   0x140bc6b41 sub_1402d7bd0
 *   0x140bc6b5f sub_140324c10
 *   0x140bc6bef sub_1403ad9a0
 *   0x140bc6bfb sub_1403ae6f0
 *   0x140bc6c51 __security_check_cookie
 * structure: 35 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de420 g_1423de420 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_140bc67d0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc67d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_0) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bc67d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_32) == 20, "");

struct s_140bc67d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_33) == 24, "");

struct s_140bc67d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc67d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_34) == 88, "");

struct s_140bc67d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc67d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_35) == 136, "");

struct s_140bc67d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140bc67d0_39 * */
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64; /* struct s_140bc67d0_37 * */
    uint8_t _pad_0x90[160];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[3];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_36) == 312, "");

struct s_140bc67d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc67d0_38 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140bc67d0_37 * */
    uint8_t _pad_0x68[16];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[79];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_37) == 208, "");

struct s_140bc67d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_38) == 492, "");

struct s_140bc67d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc67d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_39) == 88, "");

struct s_140bc67d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_40) == 489, "");

struct s_140bc67d0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_41) == 16, "");

struct s_140bc67d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_42) == 24, "");

struct s_140bc67d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc67d0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_43) == 88, "");

struct s_140bc67d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc67d0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc67d0_44) == 136, "");

// 0x140bc67d0 sub_140bc67d0 (1191 bytes)
// likely: that there is no result (heuristic)
void sub_140bc67d0(struct s_140bc67d0_0 *a1)
{
    int32_t v1, v6, v9, v11, v23, v27, v28, v29, v30, v33;
    uint64_t v2, v3, v4, v12, v19, v22, v25, v31, v32, v34;
    void *v5, *v7, *v8;
    uint32_t v10, v17, v18;
    struct s_140bc67d0_33 *v13;
    struct s_140bc67d0_34 *v14;
    struct s_140bc67d0_35 *v15;
    struct s_140bc67d0_36 *v16, *v21;
    struct s_140bc67d0_37 *v20;
    struct s_140bc67d0_39 *v24;
    struct s_140bc67d0_41 *v26;
    struct s_140bc67d0_42 *v35;
    struct s_140bc67d0_44 *v36;
    uint32_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[8];
    uint8_t local_e8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_78[64];

    local_140 = (uint64_t)a1;
    local_178 = 0;
    v1 = a1->f0xc_32;
    a1->f0x8_32 = 0;
    if (v1 <= -1) {
        a1->f0xc_32 = 0;
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            a1->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    sub_140dddbb0();
    v3 = *(uint64_u *)&g_1423de420;
    if (v3 == 0) {
        *(uint64_u *)&g_1423de420 = sub_1403393a0(u"Core");
        sub_14033a4b0();
        v3 = *(uint64_u *)&g_1423de420;
    }
    local_170 = v3;
    *(uint32_u *)local_168 = 0xffffffff;
    *(uint64_u *)local_160 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_170);
    v4 = *(uint64_u *)local_160 | 0x200;
    v5 = (void *)local_170;
    v6 = *(uint32_u *)local_168;
    v7 = *(ptr_u *)&g_1424f1f60;
    v8 = *(ptr_u *)&g_142471e78;
    if (v6 < 0) {
        return;
    }
    if (v6 >= *(int32_u *)&g_1424f1f68) {
        v9 = v6;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v7 + ((int64_t)v6 << 3)) + 16) >> 9) & 1) == 0) {
        v9 = v6;
    } else {
        v10 = v6;
        for (;;) {
            v11 = v10 + 1;
            if (v11 >= *(int32_u *)&g_1424f1f68) {
                v9 = v11;
                break;
            }
            v12 = (int64_t)v11 << 3;
            v13 = *(ptr_u *)(v7 + v12);
            if (v13 == NULL || (v13->f0x10_64 & v4) != 0) {
                v10 = v11;
                continue;
            }
            if (v8 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(ptr_u *)&g_142471e78;
                v7 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == v8) {
                v9 = v11;
                break;
            }
            v14 = *(ptr_u *)(v7 + v12);
            if (v5 == NULL) {
                v9 = v11;
                break;
            }
            v15 = (struct s_140bc67d0_35 *)v14->f0x50_64;
            if (v15 == NULL) {
                v10 = v11;
                continue;
            }
            for (;;) {
                if (v15 == v5) {
                    v9 = v11;
                    goto break_b20;
                }
                v15 = (struct s_140bc67d0_35 *)v15->f0x80_64;
                if (v15 == NULL) {
                    v10 = v11;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b20:
        if (v9 < 0 || v9 >= *(int32_u *)&g_1424f1f68) break;
        v16 = *(ptr_u *)(v7 + ((int64_t)v9 << 3));
        if ((v16->f0x130_8 & 2) != 0) {
            v17 = v16->f0x134_32;
            v18 = v17 & 1;
            if (v18 != 0 || (v17 & 2) != 0) {
                sub_1403ad960(v16, &local_158, 0);
                local_178 = local_178 | 1;
                sub_1403a6150(&local_148, *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0, 1);
                *(uint64_u *)local_150 = 0;
                v19 = local_158;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_158 = 0;
                }
                local_170 = (uint64_t)v16;
                v20 = (struct s_140bc67d0_37 *)v16->f0x88_64;
                *(ptr_u *)local_168 = v20;
                *(uint32_u *)local_160 = 1;
                v21 = v16;
                for (;;) {
                    while (v20 != NULL) {
                        if ((*(uint32_u *)(v20->f0x50_64 + 488) & 0x10000) != 0) {
                            local_170 = (uint64_t)v21;
                            goto break_b36;
                        }
                        v20 = (struct s_140bc67d0_37 *)v20->f0x60_64;
                    }
                    v21 = (struct s_140bc67d0_36 *)VCALL(v21, 82)(v21) /* likely */;
                    if (v21 == NULL) {
                        local_170 = 0;
                        break;
                    }
                    v20 = (struct s_140bc67d0_37 *)v21->f0x88_64;
                }
            break_b36:
                v22 = (uint64_t)local_78;
                v23 = 0;
                while (v20 != NULL) {
                    if ((int8_t)v20->f0x78_8 <= -1) {
                        *(uint64_u *)v22 = v20->f0xc8_64;
                        v22 = v22 + 8;
                        v23 = v23 + 1;
                    }
                    *(uint64_u *)local_168 = v20->f0x60_64;
                    sub_1402f1f50(&local_170);
                    v20 = *(ptr_u *)local_168;
                }
                v24 = (struct s_140bc67d0_39 *)v16->f0x40_64;
                if (v24 == NULL || (*(uint8_t *)(v24->f0x50_64 + 488) & 0x20) == 0) {
                    v24 = NULL;
                }
                v25 = sub_1403378d0(v24, 0);
                local_138 = 0;
                local_128 = 0;
                local_118 = 0;
                local_108 = 0;
                *(uint32_u *)local_f8 = v23;
                memcpy(&local_138, local_78, (int64_t)v23 << 3) /* likely */;
                *(uint32_u *)local_e8 = v18 ^ 1;
                *(uint64_u *)&local_e8[4] = local_148;
                *(uint64_u *)local_98 = *(uint64_u *)local_f8;
                *(uint64_u *)&local_98[8] = v25;
                local_88 = (uint64_t)v16;
                v26 = (struct s_140bc67d0_41 *)local_140;
                v27 = v26->f0x8_32;
                v28 = v27 + 1;
                v26->f0x8_32 = v28;
                v29 = v26->f0xc_32;
                if (v28 > v29) {
                    v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 104);
                    v26->f0xc_32 = v30;
                    v31 = v26->f0x0_64;
                    if (v31 != 0 || v30 >= 1) {
                        v26->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 * 104), 8) /* likely */;
                    }
                }
                v32 = (int64_t)v27 * 104 + v26->f0x0_64;
                *(uint128_u *)v32 = *(uint128_u *)local_e8;
                *(uint128_u *)(v32 + 16) = local_138;
                *(uint128_u *)(v32 + 32) = local_128;
                *(uint128_u *)(v32 + 48) = local_118;
                *(uint128_u *)(v32 + 64) = local_108;
                *(uint128_u *)(v32 + 80) = *(uint128_u *)local_98;
                *(uint64_u *)(v32 + 96) = local_88;
                v7 = *(ptr_u *)&g_1424f1f60;
                v8 = *(ptr_u *)&g_142471e78;
            }
        }
        for (;;) {
            v33 = v9 + 1;
            if (v33 >= *(int32_u *)&g_1424f1f68) {
                v9 = v33;
                break;
            }
            v34 = (int64_t)v33 << 3;
            v35 = *(ptr_u *)(v7 + v34);
            if (v35 == NULL || (v35->f0x10_64 & v4) != 0) {
                v9 = v33;
                continue;
            }
            if (v8 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(ptr_u *)&g_142471e78;
                v7 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == v8 || v5 == NULL) {
                v9 = v33;
                break;
            }
            v36 = *(ptr_u *)(*(uint64_u *)(v7 + v34) + 80);
            if (v36 == NULL) {
                v9 = v33;
                continue;
            }
            for (;;) {
                if (v36 == v5) {
                    v9 = v33;
                    goto break_b20;
                }
                v36 = (struct s_140bc67d0_44 *)v36->f0x80_64;
                if (v36 == NULL) {
                    v9 = v33;
                    break;
                }
            }
        }
    }
    return;
}
