/* class_141e9d818::vf84 @ 0x140f59f10
 * name: class_141e9d818::vf84 (vtable); C name class_141e9d818__vf84
 * 1210 bytes, 66 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59f6e sub_14094d1d0
 *   0x140f59f80 sub_140f4a310
 *   0x140f59faf sub_140eb9ce0
 *   0x140f5a034 sub_140f4a310
 *   0x140f5a10f memmove (import)
 *   0x140f5a19e sub_1402d35a0
 *   0x140f5a1de sub_1402d35a0
 *   0x140f5a21c sub_140324c10
 *   0x140f5a266 sub_140ee0990
 *   0x140f5a28f sub_1402d7bd0
 *   0x140f5a2b5 sub_140324c10
 *   0x140f5a2f6 sub_1402d2910
 *   0x140f5a300 sub_1402d35a0
 *   0x140f5a333 qsort (import)
 *   0x140f5a36e sub_140da7220
 *   0x140f5a392 sub_140324820
 *   0x140f5a39f __security_check_cookie
 * structure: 38 ifs, 0 switches, 10 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142517608 g_142517608 read 8
 * class: class_141e9d818 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141e9d818 vtable_141e9d818 [code]
 * interface:
 *   signature: void class_141e9d818__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9d818; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xf8_64, f0x100_32, f0x104_32, f0x108_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f59f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140f59f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_32) == 1616, "");

struct s_140f59f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f59f10_34 * */
    uint8_t _pad_0x58[592];
    uint64_t f0x2a8_64; /* struct s_140f59f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_33) == 688, "");

struct s_140f59f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f59f10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_34) == 136, "");

struct s_140f59f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_35) == 1900, "");

struct s_140f59f10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_36) == 1896, "");

struct s_140f59f10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f59f10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_37) == 128, "");

struct s_140f59f10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64; /* struct s_140f59f10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_38) == 1208, "");

struct s_140f59f10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f59f10_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_39) == 88, "");

struct s_140f59f10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f59f10_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_40) == 136, "");

struct s_140f59f10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_41) == 1900, "");

struct s_140f59f10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_42) == 156, "");

struct s_140ee0990_2; /* likely: accessed elsewhere (types.h) */

struct s_140f59f10_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59f10_43) == 12, "");

struct s_140da6e00_0; /* likely: accessed elsewhere (types.h) */

// 0x140f59f10 class_141e9d818__vf84 (1210 bytes)
// likely: that there is no result (heuristic)
void class_141e9d818__vf84(struct class_141e9d818 *this)
{
    struct s_140f59f10_33 *v1;
    uint64_t v2, v4, v5, v6, v7, v12, v19, v23, v26, v29, v30, v31, v32, v33, v34, v41, v42, v44, v47,
        v51;
    struct s_140f59f10_34 *v3;
    int32_t v8, v14, v15, v18, v22, v24, v28, v37, v38, v39, v40, v46, v50;
    struct s_140f59f10_37 *v9;
    struct s_140f59f10_38 *v10;
    struct s_140f59f10_39 *v11;
    struct s_140f59f10_40 *v13;
    int64_t v16;
    uint32_t v17, v20, v27, v35, v48;
    void *v21, *v43, *v45;
    struct s_140f59f10_42 *v25;
    struct s_140f59f10_43 *v36;
    struct s_140da6e00_0 *v49;
    uint32_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[80];
    uint64_t local_50;
    uint8_t local_48[8];

    local_c8 = (uint64_t)this;
    if (this->f0x108_64 == 0) {
        return;
    }
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1608);
    while (v1 != NULL) {
        v2 = sub_140f4a310();
        if (v2 != 0) {
            v3 = (struct s_140f59f10_34 *)v1->f0x50_64;
            if (v3 == NULL) goto continue_b9;
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140f59f10_34 *)v3->f0x80_64;
                if (v3 == NULL) goto continue_b9;
            }
        }
        v4 = sub_140eb9ce0(local_a0, 1);
        v5 = local_50;
        *(ptr_u *)(((v5 != 0 ? 0 : (uint64_t)local_a0) | v5) + ((int64_t)(int32_t)v4 << 3)) = v1;
    continue_b9:
        v1 = (struct s_140f59f10_33 *)v1->f0x2a8_64;
    }
    local_e8 = 0;
    v6 = local_50;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1896) >= 1) {
        local_d8 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888));
            if (v9 == NULL) goto continue_b34;
            v10 = (struct s_140f59f10_38 *)v9->f0x78_64;
            if (v10 == NULL) goto continue_b34;
            v11 = (struct s_140f59f10_39 *)v10->f0x4b0_64;
            if (v11 != NULL) {
                v12 = sub_140f4a310();
                if (v12 == 0) {
                    v6 = local_50;
                } else {
                    v13 = (struct s_140f59f10_40 *)v11->f0x50_64;
                    while (v13 != NULL) {
                        if ((uint64_t)v13 == v12) {
                            v6 = local_50;
                            goto L_b22;
                        }
                        v13 = (struct s_140f59f10_40 *)v13->f0x80_64;
                    }
                    v6 = local_50;
                    v11 = NULL;
                }
            }
        L_b22:
            v14 = *(uint32_u *)local_48;
            if (v14 == 0) goto continue_b34;
            v15 = 0;
            v16 = 0;
            v17 = *(uint64_u *)((v6 != 0 ? 0 : (uint64_t)local_a0) | v6) != (uint64_t)v11;
            v18 = 0;
            do {
                v19 = v15;
                v20 = v15 + 1;
                v16 = v16 + 1;
                if (v16 < v14) {
                    v21 = (void *)(((v6 != 0 ? 0 : (uint64_t)local_a0) | v6) + (v16 << 3));
                    while (v17 == (*(uint64_u *)v21 != (uint64_t)v11)) {
                        v20 = v20 + 1;
                        v16 = v16 + 1;
                        if (v16 >= v14) break;
                        v21 = v21 + 8;
                    }
                }
                v22 = v20 - v15;
                if (v17 == 0) goto continue_b32;
                if (v18 != v15) {
                    v23 = (v6 != 0 ? 0 : (uint64_t)local_a0) | v6;
                    memmove(v23 + ((int64_t)v18 << 3), v23 + (v19 << 3), (int64_t)v22 << 3, v19) /* likely */;
                    v6 = local_50;
                }
                v18 = v18 + v22;
            continue_b32:
                v15 = v20;
                v17 = v17 ^ 1;
            } while (v16 < v14);
            *(uint32_u *)local_48 = v18;
            v8 = local_e8;
            v7 = local_d8;
        continue_b34:
            v24 = v8 + 1;
            local_e8 = v24;
            v7 = v7 + 8;
            local_d8 = v7;
            v8 = v24;
        } while (v8 < *(int32_u *)(*(uint64_u *)&g_1424fb810 + 1896));
        this = (struct class_141e9d818 *)local_c8;
    }
    v25 = (struct s_140f59f10_42 *)this->f0x40_64;
    v26 = v25->f0x90_64;
    v27 = v25->f0x98_32;
    v28 = this->f0x100_32;
    if ((int32_t)this->f0x104_32 < 0) {
        if (v28 >= 1) {
            v29 = 0;
            v30 = (uint32_t)v28;
            do {
                sub_1402d35a0(this->f0xf8_64 + 16 + v29);
                v29 = v29 + 32;
                v30 = v30 - 1;
            } while (v30 != 0);
            v6 = local_50;
        }
        this->f0x100_32 = 0;
        if (this->f0x104_32 != 0) {
            this->f0x104_32 = 0;
            v31 = this->f0xf8_64;
            if (v31 != 0) {
                this->f0xf8_64 = sub_140324c10(v31, 0, 8) /* likely */;
                v6 = local_50;
            }
        }
    } else {
        if (v28 >= 1) {
            v32 = 0;
            v33 = (uint32_t)v28;
            do {
                sub_1402d35a0(this->f0xf8_64 + 16 + v32);
                v32 = v32 + 32;
                v33 = v33 - 1;
            } while (v33 != 0);
            v6 = local_50;
        }
        this->f0x100_32 = 0;
    }
    if (*(int32_u *)local_48 >= 1) {
        v34 = 0;
        v35 = 0;
        for (;;) {
            local_d8 = v26;
            local_d0 = v27;
            v36 = (struct s_140f59f10_43 *)sub_140ee0990(this, local_c0, *(uint64_u *)(((v6 != 0 ? 0 : (uint64_t)local_a0) | v6) + v34), &local_d8);
            v37 = this->f0x100_32;
            v38 = v37 + 1;
            this->f0x100_32 = v38;
            v39 = this->f0x104_32;
            if (v38 > v39) {
                v40 = (uint32_t)sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 32);
                this->f0x104_32 = v40;
                v41 = this->f0xf8_64;
                if (v41 != 0 || v40 >= 1) {
                    this->f0xf8_64 = sub_140324c10(v41, (uint32_t)(v40 << 5), 8) /* likely */;
                }
            }
            v42 = (int64_t)v37 << 5;
            v43 = (void *)this->f0xf8_64;
            v44 = v42 + (uint64_t)v43;
            *(uint64_u *)v44 = v36->f0x0_64;
            *(uint32_u *)(v44 + 8) = v36->f0x8_32;
            v45 = v43 + (v42 + 16);
            local_c8 = (uint64_t)v45;
            *(uint64_u *)v45 = 0;
            *(uint64_u *)(v45 + 8) = 0;
            sub_1402d2910(v45, (void *)v36 + 16);
            sub_1402d35a0(local_b0);
            v46 = v35 + 1;
            if (v46 >= *(int32_u *)local_48) break;
            v6 = local_50;
            v34 = v34 + 8;
            v35 = v46;
        }
    }
    qsort(this->f0xf8_64, this->f0x100_32, 32, sub_140f44940) /* likely */;
    if ((int32_t)this->f0x100_32 >= 1) {
        v47 = 0;
        v48 = 0;
        do {
            v49 = *(ptr_u *)(v47 + this->f0xf8_64);
            if (v49 != NULL) {
                sub_140da7220(v49, *(uint64_u *)&g_142517608, v_sitof32x4((uint128_t)v48));
            }
            v50 = v48 + 1;
            v47 = v47 + 32;
            v48 = v50;
        } while ((int32_t)v48 < (int32_t)this->f0x100_32);
    }
    *(uint64_u *)local_48 = 0;
    v51 = local_50;
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    return;
}
