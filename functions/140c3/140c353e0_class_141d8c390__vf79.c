/* class_141d8c390::vf79 @ 0x140c353e0
 * name: class_141d8c390::vf79 (vtable); C name class_141d8c390__vf79
 * 3168 bytes, 155 blocks, 793 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df1b0, unwind sub_1419df1e0, unwind sub_1419df1f0
 * calls:
 *   0x140c3541c class_141d665b8::vf79
 *   0x140c35475 sub_140942d80
 *   0x140c3548b sub_1403c4d50
 *   0x140c354b0 sub_1402d2f70
 *   0x140c354cd sub_1402d7bd0
 *   0x140c354ec sub_140324c10
 *   0x140c35538 sub_1402d4220
 *   0x140c35546 sub_140324820
 *   0x140c3555b sub_140324820
 *   0x140c355bd sub_140324c10
 *   0x140c355f2 sub_1402d7bd0
 *   0x140c35612 sub_140324c10
 *   0x140c35630 memcpy (import)
 *   0x140c35651 sub_1402d7bd0
 *   0x140c35671 sub_140324c10
 *   0x140c356af sub_140324820
 *   0x140c356de wcslen (import)
 *   0x140c35709 sub_140324c10
 *   0x140c35727 memcpy (import)
 *   0x140c35751 sub_140398300
 *   0x140c35782 sub_140398c20
 *   0x140c3579e sub_140324820
 *   0x140c357d6 sub_140324820
 *   0x140c357f3 sub_140324820
 *   0x140c3581d sub_140398c20
 *   0x140c35839 sub_140324820
 *   0x140c35872 sub_140324820
 *   0x140c35882 sub_1402fe580
 *   0x140c358ac sub_140398c20
 *   0x140c358c8 sub_140324820
 *   0x140c35901 sub_140324820
 *   0x140c3591e sub_140324820
 *   0x140c3592e sub_1402dc290
 *   0x140c35958 sub_140398c20
 *   0x140c35974 sub_140324820
 *   0x140c359ad sub_140324820
 *   0x140c359ca sub_140324820
 *   0x140c359f4 sub_140398c20
 *   0x140c35a10 sub_140324820
 *   0x140c35a49 sub_140324820
 *   0x140c35a57 sub_1402fe580
 *   0x140c35a81 sub_140398c20
 *   0x140c35a9d sub_140324820
 *   0x140c35ad6 sub_140324820
 *   0x140c35af3 sub_140324820
 *   0x140c35b01 sub_1402dc290
 *   0x140c35b2b sub_140398c20
 *   0x140c35b47 sub_140324820
 *   0x140c35b80 sub_140324820
 *   0x140c35b9d sub_140324820
 *   0x140c35bb4 _wcsicmp (import)
 *   0x140c35c20 sub_140324c10
 *   0x140c35c51 sub_1402d7bd0
 *   0x140c35c71 sub_140324c10
 *   0x140c35c8f memcpy (import)
 *   0x140c35cb2 sub_1402d7bd0
 *   0x140c35cd2 sub_140324c10
 *   0x140c35cf0 memcpy (import)
 *   0x140c35d29 sub_140324c10
 *   0x140c35d48 memcpy (import)
 *   0x140c35d58 sub_140324820
 *   0x140c35d8e sub_140942d80
 *   0x140c35d9e sub_1406d41e0
 *   0x140c35db5 sub_140324820
 *   0x140c35dc2 sub_1402d35a0
 *   0x140c35dd8 sub_140324820
 *   0x140c35df2 sub_140324820
 *   0x140c35e0c sub_140324820
 *   0x140c35e30 sub_1402d3fe0
 *   0x140c35e48 sub_14038f5c0
 *   0x140c35ebb sub_140944470
 *   0x140c35f1e QueryPerformanceCounter (import)
 *   0x140c35f71 sub_140c18360
 *   0x140c35f8a sub_140324820
 *   0x140c35fa7 sub_140324820
 *   0x140c35fc2 sub_140324820
 *   0x140c35fcf sub_1402d35a0
 *   0x140c35fe5 sub_140324820
 *   0x140c35fff sub_140324820
 *   0x140c36019 sub_140324820
 * structure: 74 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141d7cca0 u"%guid%"
 *   0x141d7ccb0 u"%file%"
 *   0x141d7ccc0 u"%lcfile%"
 *   0x141d7ccd8 u"%ucfile%"
 *   0x141d7ccf0 u"%ext%"
 *   0x141d7cd00 u"%lcext%"
 *   0x141d7cd10 u"%ucext%"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7cc84 g_141d7cc84 arg
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141d8c390 (slot 79, overrides class_141d665b8::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d8c390 vtable_141d8c390 [code]
 * interface:
 *   signature: void class_141d8c390__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c390; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xaa4_32, f0xab8_32, f0xac0_32, f0xac4_32, f0xac8_32, f0xad0_64, f0xb38_64 */

struct s_140ba8a50_1; /* likely: accessed elsewhere (types.h) */

struct s_140c353e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140c353e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_32) == 312, "");

struct s_140c353e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_33) == 104, "");

struct s_140c353e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_34) == 32, "");

struct s_140c353e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_35) == 12, "");

struct s_140c353e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_36) == 12, "");

struct s_140c353e0_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c353e0_37) == 16, "");

struct s_140c353e0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c353e0_38) == 16, "");

struct s_140c353e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_39) == 12, "");

struct s_140c353e0_40 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c353e0_40) == 16, "");

struct s_140c353e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_41) == 12, "");

struct s_140c353e0_42 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c353e0_42) == 16, "");

struct s_140c353e0_43 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c353e0_43) == 16, "");

struct s_140c353e0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_44) == 12, "");

struct s_140c353e0_45 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c353e0_45) == 16, "");

struct s_140c353e0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_46) == 12, "");

struct s_140c353e0_47 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c353e0_47) == 16, "");

struct s_1406d41e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406d41e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c353e0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[22];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[104];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64; /* struct class_2413 * */
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c353e0_48) == 280, "");

// 0x140c353e0 class_141d8c390__vf79 (3168 bytes)
// likely: that there is no result (heuristic)
void class_141d8c390__vf79(struct class_141d8c390 *this, struct s_140ba8a50_1 *a2, int32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v13, v14, v19, v23, v64, v66, v68, v69, v71, v88, v90, v91, v92;
    struct s_140c353e0_34 *v2;
    struct s_140c353e0_35 *v3;
    int32_t v4, v6, v7, v15, v18, v67, v72, v75, v78;
    void *v8, *v17, *v20, *v25, *v37, *v43, *v48, *v53, *v59, *v83;
    uint64_t v9, v10, v12, v21, v22, v24, v26, v27, v28, v30, v31, v32, v34, v35, v39, v40, v41, v45,
        v46, v47, v50, v51, v55, v56, v57, v61, v62, v63, v65, v74, v76, v77, v79, v80, v81, v84, v85,
        v86, v87, v93, v94, v95, v96, v97, v98;
    struct s_140c353e0_36 *v11;
    int64_t v16, v73;
    struct s_140c353e0_37 *v29;
    struct s_140c353e0_38 *v33;
    struct s_140c353e0_39 *v36;
    struct s_140c353e0_40 *v38;
    struct s_140c353e0_41 *v42;
    struct s_140c353e0_42 *v44;
    struct s_140c353e0_43 *v49;
    struct s_140c353e0_44 *v52;
    struct s_140c353e0_45 *v54;
    struct s_140c353e0_46 *v58;
    struct s_140c353e0_47 *v60;
    bool v70;
    struct s_1406d41e0_1 *v82;
    struct s_140c353e0_48 *v89;
    uint32_t local_158;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    v1 = a5;
    local_158 = v1;
    class_141d665b8__vf79((struct class_141d665b8 *)this, a2, (uint32_t)a3);
    if (*(uint16_u *)a4 == 0) {
        return;
    }
    this->f0xaa4_32 = v1;
    if ((int32_t)this->f0xac4_32 <= 0) {
        this->f0xac4_32 = 5;
    }
    v2 = (struct s_140c353e0_34 *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 304) + 96) + (int64_t)(int32_t)this->f0x68_32 * 88);
    local_f0 = (uint64_t)v2;
    sub_140942d80(&local_e8, 0, &g_141d7cc84, 0);
    local_c8 = 80;
    v3 = (struct s_140c353e0_35 *)sub_1403c4d50(v2, &local_128);
    v4 = v3->f0x8_32;
    v5 = (int32_t)-(int32_t)(v4 != 0) + 2;
    sub_1402d2f70(&local_100, v3, v5);
    v6 = *(uint32_u *)local_f8 + v5;
    *(uint32_u *)local_f8 = v6;
    v7 = *(uint32_u *)&local_f8[4];
    if (v6 <= v7) {
        v8 = (void *)local_100;
    } else {
        v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 2);
        *(uint32_u *)&local_f8[4] = v9;
        v8 = (void *)local_100;
        if (v8 != NULL || (int32_t)v9 >= 1) {
            v8 = (void *)sub_140324c10(v8, (uint32_t)(v9 << 1), 8) /* likely */;
            local_100 = (uint64_t)v8;
        }
    }
    *(uint32_u *)(v8 + ((int64_t)(v4 == 0 ? v4 : v4 - 1) << 1)) = 46;
    v10 = local_100;
    local_138 = v10;
    *(uint32_u *)local_130 = *(uint32_u *)local_f8;
    *(uint32_u *)&local_130[4] = *(uint32_u *)&local_f8[4];
    v11 = (void *)v2 + 64;
    local_100 = (uint64_t)v11;
    sub_1402d4220(&local_138, &local_110, v11);
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_120 = 0;
    v12 = local_128;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    if (this->f0xaa4_32 != 0) {
        v13 = *(uint32_u *)local_108;
        v14 = (int32_t)-(int32_t)(v13 != 0) + 5;
        local_118 = v13 == 0 ? v13 : v13 - 1;
        local_138 = 0;
        *(uint64_u *)local_130 = 0;
        v15 = v13 + v14;
        if (v15 == 0) {
            v16 = v13;
            v17 = NULL;
            v18 = 0;
            v19 = 0;
            v20 = NULL;
        } else {
            *(uint32_u *)&local_130[4] = v15;
            if (v15 < 1) {
                v16 = v13;
                v17 = NULL;
                v18 = v15;
                v19 = v15;
                v20 = NULL;
            } else {
                v17 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                local_138 = (uint64_t)v17;
                v16 = *(uint32_u *)local_108;
                v18 = v15;
                v19 = v15;
                v20 = v17;
            }
        }
        if ((uint32_t)v16 == 0) {
            v21 = 0;
        } else {
            v21 = (int32_t)v16;
            *(uint32_u *)local_130 = v16;
            if ((int32_t)v16 > v18) {
                v22 = sub_1402d7bd0(v16, v19, 2);
                v19 = v22;
                *(uint32_u *)&local_130[4] = v22;
                if (v17 != NULL || (int32_t)v22 >= 1) {
                    v17 = (void *)sub_140324c10(v17, (uint32_t)(v22 << 1), 8) /* likely */;
                    local_138 = (uint64_t)v17;
                    v20 = v17;
                }
            }
            memcpy(v17, local_110, v21 << 1) /* likely */;
        }
        v23 = v21 + v14;
        *(uint32_u *)local_130 = v23;
        if ((int32_t)v23 > (int32_t)v19) {
            v24 = sub_1402d7bd0(v23, v19, 2);
            v19 = v24;
            *(uint32_u *)&local_130[4] = v24;
            if (v17 != NULL || (int32_t)v24 >= 1) {
                v20 = (void *)sub_140324c10(v17, (uint32_t)(v24 << 1), 8) /* likely */;
            }
        }
        v25 = v20 + ((int64_t)(int32_t)local_118 << 1);
        *(uint64_u *)v25 = 0x32007a0075002e;
        *(uint16_u *)(v25 + 8) = 0;
        local_128 = (uint64_t)v20;
        *(uint32_u *)local_120 = v23;
        *(uint32_u *)&local_120[4] = v19;
        v26 = local_110;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        local_110 = (uint64_t)v20;
        *(uint32_u *)local_108 = v23;
        *(uint32_u *)&local_108[4] = v19;
        a4 = *(ptr_u *)shadow_3;
        v2 = (struct s_140c353e0_34 *)local_f0;
        v11 = (struct s_140c353e0_36 *)local_100;
    }
    if (*(uint16_u *)a4 == 0) {
        v27 = 0;
    } else {
        v27 = (uint32_t)wcslen(a4) /* likely */ + 1;
    }
    local_148 = 0;
    *(uint32_u *)local_140 = v27;
    *(uint32_u *)&local_140[4] = v27;
    if ((int32_t)v27 < 1) {
        v28 = 0;
    } else {
        v28 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
        local_148 = v28;
        v27 = *(uint32_u *)local_140;
    }
    if ((uint32_t)v27 != 0) {
        memcpy(v28, a4, (int64_t)(int32_t)v27 << 1) /* likely */;
    }
    sub_140398300(&local_138, u"%08X%08X%08X%08X", v2->f0x10_32, v2->f0x14_32, v2->f0x18_32, v2->f0x1c_32) /* likely */;
    v29 = (struct s_140c353e0_37 *)sub_140398c20(&local_148, &local_100, u"%guid%", *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0, 0);
    if ((void *)&local_148 != v29) {
        v30 = local_148;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        local_148 = v29->f0x0_64;
        v29->f0x0_64 = 0;
        *(uint32_u *)local_140 = v29->f0x8_32;
        *(uint32_u *)&local_140[4] = v29->f0xc_32;
        v29->f0x8_64 = 0;
    }
    *(uint64_u *)local_f8 = 0;
    v31 = local_100;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_100 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v32 = local_138;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    v33 = (struct s_140c353e0_38 *)sub_140398c20(&local_148, &local_128, u"%file%", *(uint32_u *)local_108 != 0 ? local_110 : (uint64_t)&g_141a682c0, 0);
    if ((void *)&local_148 != v33) {
        v34 = local_148;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
        }
        local_148 = v33->f0x0_64;
        v33->f0x0_64 = 0;
        *(uint32_u *)local_140 = v33->f0x8_32;
        *(uint32_u *)&local_140[4] = v33->f0xc_32;
        v33->f0x8_64 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v35 = local_128;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    v36 = (struct s_140c353e0_39 *)sub_1402fe580(&local_110, &local_128);
    if (v36->f0x8_32 == 0) {
        v37 = (void *)&g_141a682c0;
    } else {
        v37 = (void *)v36->f0x0_64;
    }
    v38 = (struct s_140c353e0_40 *)sub_140398c20(&local_148, &local_138, u"%lcfile%", v37, 0);
    if ((void *)&local_148 != v38) {
        v39 = local_148;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
        }
        local_148 = v38->f0x0_64;
        v38->f0x0_64 = 0;
        *(uint32_u *)local_140 = v38->f0x8_32;
        *(uint32_u *)&local_140[4] = v38->f0xc_32;
        v38->f0x8_64 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v40 = local_138;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v41 = local_128;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    v42 = (struct s_140c353e0_41 *)sub_1402dc290(&local_110, &local_128);
    if (v42->f0x8_32 == 0) {
        v43 = (void *)&g_141a682c0;
    } else {
        v43 = (void *)v42->f0x0_64;
    }
    v44 = (struct s_140c353e0_42 *)sub_140398c20(&local_148, &local_138, u"%ucfile%", v43, 0);
    if ((void *)&local_148 != v44) {
        v45 = local_148;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
        }
        local_148 = v44->f0x0_64;
        v44->f0x0_64 = 0;
        *(uint32_u *)local_140 = v44->f0x8_32;
        *(uint32_u *)&local_140[4] = v44->f0xc_32;
        v44->f0x8_64 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v46 = local_138;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v47 = local_128;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
    }
    if (v11->f0x8_32 == 0) {
        v48 = (void *)&g_141a682c0;
    } else {
        v48 = (void *)v11->f0x0_64;
    }
    v49 = (struct s_140c353e0_43 *)sub_140398c20(&local_148, &local_128, u"%ext%", v48, 0);
    if ((void *)&local_148 != v49) {
        v50 = local_148;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
        }
        local_148 = v49->f0x0_64;
        v49->f0x0_64 = 0;
        *(uint32_u *)local_140 = v49->f0x8_32;
        *(uint32_u *)&local_140[4] = v49->f0xc_32;
        v49->f0x8_64 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v51 = local_128;
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    v52 = (struct s_140c353e0_44 *)sub_1402fe580(v11, &local_128);
    if (v52->f0x8_32 == 0) {
        v53 = (void *)&g_141a682c0;
    } else {
        v53 = (void *)v52->f0x0_64;
    }
    v54 = (struct s_140c353e0_45 *)sub_140398c20(&local_148, &local_138, u"%lcext%", v53, 0);
    if ((void *)&local_148 != v54) {
        v55 = local_148;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
        }
        local_148 = v54->f0x0_64;
        v54->f0x0_64 = 0;
        *(uint32_u *)local_140 = v54->f0x8_32;
        *(uint32_u *)&local_140[4] = v54->f0xc_32;
        v54->f0x8_64 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v56 = local_138;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v57 = local_128;
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
    }
    v58 = (struct s_140c353e0_46 *)sub_1402dc290(v11, &local_128);
    if (v58->f0x8_32 == 0) {
        v59 = (void *)&g_141a682c0;
    } else {
        v59 = (void *)v58->f0x0_64;
    }
    v60 = (struct s_140c353e0_47 *)sub_140398c20(&local_148, &local_138, u"%ucext%", v59, 0);
    if ((void *)&local_148 != v60) {
        v61 = local_148;
        if (v61 != 0) {
            sub_140324820(v61) /* likely */;
        }
        local_148 = v60->f0x0_64;
        v60->f0x0_64 = 0;
        *(uint32_u *)local_140 = v60->f0x8_32;
        *(uint32_u *)&local_140[4] = v60->f0xc_32;
        v60->f0x8_64 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v62 = local_138;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v63 = local_128;
    if (v63 != 0) {
        sub_140324820(v63) /* likely */;
    }
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0, a4) /* likely */ != 0) {
        v64 = *(uint32_u *)local_140;
        v65 = local_148;
    } else {
        v66 = *(uint32_u *)local_108;
        local_138 = 0;
        if (v66 == 0) {
            v67 = *(uint32_u *)local_140;
            *(uint32_u *)local_130 = v67;
            *(uint32_u *)&local_130[4] = v67;
            if (v67 < 1) {
                v65 = 0;
            } else {
                v65 = sub_140324c10(0, (uint32_t)(v67 << 1), 8) /* likely */;
                local_138 = v65;
            }
            if (v67 == 0) {
                v64 = v67;
                v68 = v67;
            } else {
                memcpy(v65, local_148, (int64_t)v67 << 1) /* likely */;
                v64 = v67;
                v68 = v67;
            }
        } else {
            v69 = *(uint32_u *)local_140;
            v70 = v69 == 0;
            v71 = v70 ? v66 : v66 - 1;
            *(uint32_u *)shadow_3 = v71;
            local_118 = v70 ? v69 : v69 - 1;
            *(uint32_u *)&local_130[4] = 0;
            v72 = v71 + v69;
            *(uint32_u *)local_130 = 0;
            if (v72 == 0) {
                v73 = v69;
                v74 = 0;
                v75 = 0;
                v68 = 0;
                v65 = 0;
            } else {
                *(uint32_u *)&local_130[4] = v72;
                if (v72 < 1) {
                    v73 = v69;
                    v74 = 0;
                    v75 = v72;
                    v68 = v72;
                    v65 = 0;
                } else {
                    v74 = sub_140324c10(0, (uint32_t)(v72 << 1), 8) /* likely */;
                    local_138 = v74;
                    v73 = *(uint32_u *)local_140;
                    v75 = v72;
                    v68 = v72;
                    v65 = v74;
                }
            }
            if ((uint32_t)v73 == 0) {
                v76 = 0;
            } else {
                v76 = (int32_t)v73;
                *(uint32_u *)local_130 = v73;
                if ((int32_t)v73 > v75) {
                    v77 = sub_1402d7bd0(v73, v68, 2);
                    v68 = v77;
                    *(uint32_u *)&local_130[4] = v77;
                    if (v74 != 0 || (int32_t)v77 >= 1) {
                        v74 = sub_140324c10(v74, (uint32_t)(v77 << 1), 8) /* likely */;
                        local_138 = v74;
                        v65 = v74;
                    }
                }
                memcpy(v74, local_148, v76 << 1) /* likely */;
            }
            v78 = *(uint32_u *)shadow_3 + (uint32_t)v76;
            *(uint32_u *)local_130 = v78;
            if (v78 > (int32_t)v68) {
                v79 = sub_1402d7bd0((uint32_t)v78, v68, 2);
                v68 = v79;
                *(uint32_u *)&local_130[4] = v79;
                if (v74 != 0 || (int32_t)v79 >= 1) {
                    v65 = sub_140324c10(v74, (uint32_t)(v79 << 1), 8) /* likely */;
                }
            }
            memcpy(v65 + ((int64_t)(int32_t)local_118 << 1), local_110, (int64_t)*(int32_u *)local_108 << 1) /* likely */;
            local_138 = v65;
            *(uint32_u *)local_130 = v78;
            *(uint32_u *)&local_130[4] = v68;
            v64 = v78;
        }
        v80 = local_148;
        if (v80 != 0) {
            sub_140324820(v80) /* likely */;
        }
        local_148 = v65;
        *(uint32_u *)local_140 = v64;
        *(uint32_u *)&local_140[4] = v68;
    }
    v81 = v64 != 0 ? v65 : (uint64_t)&g_141a682c0;
    v82 = (struct s_1406d41e0_1 *)sub_140942d80(&local_88, &local_e8, v81, 2);
    v83 = (void *)this + 2776;
    sub_1406d41e0(v83, v82);
    local_38 = 0;
    v84 = local_40;
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
        local_40 = 0;
    }
    sub_1402d35a0(local_50);
    local_58 = 0;
    v85 = local_60;
    if (v85 != 0) {
        sub_140324820(v85) /* likely */;
        local_60 = 0;
    }
    local_70 = 0;
    v86 = local_78;
    if (v86 != 0) {
        sub_140324820(v86) /* likely */;
        local_78 = 0;
    }
    local_80 = 0;
    v87 = local_88;
    if (v87 != 0) {
        sub_140324820(v87) /* likely */;
    }
    v88 = this->f0xab8_32;
    if ((v88 == 0 ? 0 : v88 - 1) != 0) {
        sub_1402d3fe0((void *)this + 2792, (void *)this + 2736);
    }
    if (this->f0xb38_64 == 0) {
        v89 = (struct s_140c353e0_48 *)sub_14038f5c0(280) /* likely */;
        *(ptr_u *)shadow_3 = v89;
        if (v89 != NULL) {
            v90 = this->f0xac4_32;
            v91 = this->f0xac8_32;
            v89->f0x0_64 = 0;
            v89->f0x8_64 = 0;
            v89->f0x10_64 = 0;
            v89->f0x18_64 = 0;
            v89->f0x20_32 = v91;
            v89->f0x24_32 = v90;
            v89->f0x2c_32 = 1;
            v89->f0x30_64 = 0;
            *(uint128_u *)&v89->f0x38_16 = 0;
            v89->f0x38_16 = 2;
            v89->f0x50_64 = 0;
            v89->f0x58_64 = 0;
            v89->f0x60_64 = 0;
            sub_140944470((void *)v89 + 112, 0);
            v89->f0xd0_64 = 0;
            v89->f0xd8_32 = 0;
            v89->f0xe0_64 = (uint64_t)this;
            v89->f0xe8_64 = 0;
            v89->f0xf0_64 = 0;
            v89->f0xf8_32 = 0;
            v89->f0x100_64 = 0;
            v89->f0x108_64 = 0;
            v89->f0x110_64 = 0;
        }
        this->f0xb38_64 = (uint64_t)v89;
    }
    QueryPerformanceCounter(shadow_3) /* likely */;
    this->f0xad0_f64 = (double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v92 = this->f0xac0_32;
    sub_140c18360(this->f0xb38_64, v83, (void *)this + 2880, v92 == 0 ? 80 : v92);
    *(uint64_u *)local_140 = 0;
    v93 = local_148;
    if (v93 != 0) {
        sub_140324820(v93) /* likely */;
        local_148 = 0;
    }
    *(uint64_u *)local_108 = 0;
    v94 = local_110;
    if (v94 != 0) {
        sub_140324820(v94) /* likely */;
        local_110 = 0;
    }
    local_98 = 0;
    v95 = local_a0;
    if (v95 != 0) {
        sub_140324820(v95) /* likely */;
        local_a0 = 0;
    }
    sub_1402d35a0(local_b0);
    local_b8 = 0;
    v96 = local_c0;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
        local_c0 = 0;
    }
    local_d0 = 0;
    v97 = local_d8;
    if (v97 != 0) {
        sub_140324820(v97) /* likely */;
        local_d8 = 0;
    }
    local_e0 = 0;
    v98 = local_e8;
    if (v98 != 0) {
        sub_140324820(v98) /* likely */;
    }
    return;
}
