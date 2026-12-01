/* sub_1414dd5f0 @ 0x1414dd5f0
 * 1435 bytes, 87 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dd6a7 sub_1413bb9c0
 *   0x1414dd6dd sub_1413d3c00
 *   0x1414dd706 sub_14145e870
 *   0x1414dd722 (indirect)
 *   0x1414dd746 (indirect)
 *   0x1414dd756 (indirect)
 *   0x1414dd768 (indirect)
 *   0x1414dd784 (indirect)
 *   0x1414dd7c4 sub_1413cc110
 *   0x1414dd80b sub_1413c5580
 *   0x1414dd820 sub_1413c5580
 *   0x1414dd877 sub_1414cffc0
 *   0x1414dd88e (indirect)
 *   0x1414dd8b1 sub_1413cb900
 *   0x1414dd8b9 sub_141361930
 *   0x1414dd8cb sub_1413619d0
 *   0x1414dd8d8 sub_1413d3c60
 *   0x1414dd8e6 sub_14135f700
 *   0x1414dd8f4 sub_1413c5580
 *   0x1414dd90e sub_1413c5580
 *   0x1414dd91e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1414dd959 (indirect)
 *   0x1414dd997 sub_1413cc480
 *   0x1414dd9c7 (indirect)
 *   0x1414dd9e6 sub_1413cef60
 *   0x1414dda00 (indirect)
 *   0x1414dda14 (indirect)
 *   0x1414dda53 sub_141510080
 *   0x1414dda72 sub_1413d1b90
 *   0x1414dda7a sub_14150e040
 *   0x1414dda95 sub_14145dfc0
 *   0x1414ddab3 (indirect)
 *   0x1414ddaeb sub_1414e7120
 *   0x1414ddb13 sub_1413ccf70
 *   0x1414ddb4d sub_1413ead90
 *   0x1414ddb55 sub_14135f720
 *   0x1414ddb74 __security_check_cookie
 * structure: 49 ifs, 0 switches, 1 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142021460 "Sprite::AddDisplayObject() - unknown cid = %d"
 * interface:
 *   signature: i64@rax sub_1414dd5f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414dd5f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[76];
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[16];
            uint8_t f0x62_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_1) == 99, "");

struct s_1414dd5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_32) == 24, "");

struct s_1414dd5f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414dd5f0_36 * */
    uint8_t _pad_0x28[136];
    uint64_t f0xb0_64; /* struct s_1413bb9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_33) == 184, "");

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dd5f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[54];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[29];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_34) == 137, "");

struct s_1414dd5f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_35) == 28, "");

struct s_1414dd5f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[280];
    uint64_t f0x138_64; /* struct s_1414dd5f0_35 * */
    uint8_t _pad_0x140[1072];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_36) == 1400, "");

struct s_1414dd5f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_37) == 36, "");

struct s_1414dd5f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_38) == 28, "");

struct s_1414dd5f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_39) == 36, "");

struct s_141361930_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dd5f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_1414dd5f0_41 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[28];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[182];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_40) == 321, "");

struct s_1414dd5f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414dd5f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_41) == 64, "");

struct s_1414dd5f0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_42) == 16, "");

struct s_1414dd5f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd5f0_43) == 36, "");

struct s_141510080_3; /* likely: accessed elsewhere (types.h) */

// 0x1414dd5f0 sub_1414dd5f0 (1435 bytes)
// likely: the result (heuristic)
uint64_t sub_1414dd5f0(void *a1, struct s_1414dd5f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v12, v14, v15, v20, v22, v24, v26, v30, v31, v43, v44, v45;
    struct s_1414dd5f0_32 *v2;
    uint8_t v3;
    uint64_t v4, v8, v9, v19, v42;
    void *v5, *v33, *v39, *v41;
    struct s_1414dd5f0_33 *v6, *v11, *v16, *v32, *v46, *v51;
    struct s_1413bb9c0_0 *v7;
    uint128_t v10;
    struct s_1414dd5f0_34 *v13;
    bool v17, v27, v40, v47, v50;
    struct s_1414dd5f0_35 *v18;
    struct s_1414dd5f0_37 *v21;
    struct s_1414dd5f0_38 *v23;
    struct s_1414dd5f0_39 *v25;
    struct s_141361930_0 *v28;
    struct s_14135f700_0 *v29;
    struct s_1414dd5f0_40 *v34, *v37, *v49;
    uint16_t v35;
    struct s_1414dd5f0_41 *v36;
    struct s_1414dd5f0_42 *v38;
    struct s_1414dd5f0_36 *v48;
    uint8_t local_138;
    uint8_t local_137;
    uint8_t local_136;
    uint8_t local_130[8];
    uint8_t local_128[4];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint128_t local_100;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_c8[64];
    uint64_t local_88;
    uint16_t local_66;
    uint8_t local_64;

    v1 = a7;
    v2 = (struct s_1414dd5f0_32 *)a8;
    local_110 = a5;
    v3 = (uint8_t)(v1 >> 2) & 1;
    v4 = a9;
    *(uint32_u *)local_130 = 0;
    local_118 = v4;
    v5 = a1 - 16;
    v6 = *(ptr_u *)v5;
    local_108 = a4;
    local_120 = a3;
    *(uint32_u *)local_128 = ((uint64_t)(v1 >> 2) & 0xffffffffffffff00) | v3;
    v7 = (struct s_1413bb9c0_0 *)v6->f0xb0_64;
    local_138 = (uint8_t)v1 & 1;
    if (v2 == NULL) {
        *(uint32_u *)local_130 = a2->f0x50_32;
        v8 = sub_1413bb9c0(v7, local_e8, local_130);
    } else {
        v9 = v2->f0x10_64;
        *(uint128_u *)local_e8 = *(uint128_u *)v2;
        *(uint64_u *)local_d8 = v9;
        v8 = (uint64_t)local_e8;
    }
    v10 = *(uint128_u *)v8;
    v11 = *(ptr_u *)v5;
    local_100 = v10;
    local_f0 = *(uint64_u *)(v8 + 16);
    if ((uint64_t)v10 != 0) {
        v12 = a2->f0x4c_32;
        local_137 = 0;
        v13 = (struct s_1414dd5f0_34 *)sub_14145e870((void *)v11 + 216, v12, &local_137);
        v14 = a6;
        if (v14 != -1) {
            v15 = v14;
        } else {
            v16 = *(ptr_u *)v5;
            v15 = (uint32_t)VCALL(v16, 108)(v16) /* likely */;
        }
        if (v3 == 0) {
            local_138 = 1;
        } else {
            v17 = v13 == NULL;
            if (!v17) {
                if ((uint8_t)VCALL(v13, 51)(v13) /* likely */ == 0) {
                    if ((uint8_t)VCALL(v13, 52)(v13) /* likely */ != 0) {
                        VCALL(v13, 53)(v13, 1) /* likely */;
                    }
                }
            }
            if (local_137 == 0) {
                if (v17) goto L_b50;
                if ((uint8_t)VCALL(v13, 51)(v13) /* likely */ == 0) {
                    return 0;
                }
            }
            if (!v17 && (int32_t)v13->f0x2c_32 >= -1 && v13->f0x28_32 == a2->f0x50_32) {
                if (v13->f0x6a_8 >> 7 == 0) {
                    v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v5 + 32) + 312);
                    *(ptr_u *)local_130 = v18;
                    v18->f0x18_32 = v18->f0x18_32 + 1;
                    v19 = (uint64_t)local_130;
                    v20 = 2;
                } else {
                    v19 = sub_1413cc110(v13, local_e8);
                    v20 = 1;
                    v18 = *(ptr_u *)local_130;
                }
                v21 = *(ptr_u *)v19;
                v21->f0x18_32 = v21->f0x18_32 + 1;
                if (((uint8_t)v20 & 2) != 0) {
                    v20 = v20 & 0xfffffffd;
                    v22 = v18->f0x18_32;
                    v18->f0x18_32 = v22 - 1;
                    if (v22 == 1) {
                        sub_1413c5580(v18);
                    }
                }
                if (((uint8_t)v20 & 1) != 0) {
                    v23 = *(ptr_u *)local_e8;
                    v24 = v23->f0x18_32;
                    v23->f0x18_32 = v24 - 1;
                    if (v24 == 1) {
                        sub_1413c5580(v23);
                    }
                }
                if (v13->f0x6a_8 >> 7 != 0) {
                    v25 = *(ptr_u *)local_120;
                    v26 = v25->f0x20_32;
                    v27 = v26 != 0;
                    if (!v27) {
                        if (v21->f0x20_32 == v26) goto L_b34;
                        if (!v27) {
                            if (((v13->f0x88_8 >> 1) & 1) != 0) goto L_b34;
                            if (v26 == 0) goto L_b47;
                        }
                    }
                    if ((void *)v21 != v25) goto L_b47;
                }
            L_b34:
                if (v13->f0x30_32 == v15) {
                    sub_1414cffc0(local_c8, a2);
                    if (a2->f0x62_8 >> 7 == 0) {
                        if ((uint32_t)VCALL(v13, 15)(v13, a2) /* likely */ != 0) {
                            local_64 = 0;
                            local_66 = local_66 | 0x80;
                        }
                    }
                    if (((a2->f0x62_8 >> 3) & 1) == 0) {
                        v28 = (struct s_141361930_0 *)sub_1413cb900(v13);
                        if ((uint8_t)sub_141361930(v28) == 0) {
                            local_66 = local_66 | 8;
                            sub_1413619d0(local_c8);
                        }
                    }
                    sub_1413d3c60(*(uint64_u *)v5, local_c8);
                    v29 = (struct s_14135f700_0 *)local_88;
                    if (v29 != NULL) {
                        sub_14135f700(v29);
                    }
                    v30 = v21->f0x18_32;
                    v21->f0x18_32 = v30 - 1;
                    if (v30 != 1) {
                        return 0;
                    }
                    sub_1413c5580(v21);
                    return 0;
                }
                local_138 = 1;
            L_b47:
                v31 = v21->f0x18_32;
                v21->f0x18_32 = v31 - 1;
                if (v31 == 1) {
                    sub_1413c5580(v21);
                }
            }
        }
    L_b50:
        AK__TempAlloc__DumpTempAllocsToFile();
        v32 = *(ptr_u *)v5;
        v33 = *(ptr_u *)(v32->f0x20_64 + 24);
        *(uint32_u *)local_130 = a2->f0x50_32;
        v34 = (struct s_1414dd5f0_40 *)VCALL(v33, 4)(v33, *(uint64_u *)(v32->f0x20_64 + 16), &local_100, v32, local_130, 0) /* likely */;
        local_136 = 0;
        v35 = v34->f0x6a_16;
        v36 = (struct s_1414dd5f0_41 *)v34->f0x38_64;
        v37 = (uint8_t)v35 >> 7 != 0 ? v34 : NULL;
        v34->f0x6a_16 = v35 & 0xfffe;
        while (v36 != NULL) {
            v38 = (struct s_1414dd5f0_42 *)sub_1413cc480(v36, local_e8);
            if (v38->f0x0_f32 >= v38->f0x8_f32) goto continue_b54;
            if (!(v38->f0x4_f32 >= v38->f0xc_f32)) {
                v39 = (void *)v34->f0x0_64;
                v34->f0x6a_16 = v34->f0x6a_16 | 1;
                VTCALL(v39, 20)(v34) /* likely */;
                goto L_b57;
            }
        continue_b54:
            v36 = (struct s_1414dd5f0_41 *)v36->f0x38_64;
        }
    L_b57:
        v40 = v37 == NULL;
        if (!v40) {
            v41 = (void *)local_120;
            if (*(uint32_u *)(*(uint64_u *)v41 + 32) != 0) {
                sub_1413cef60(v37, v41);
                local_136 = 1;
            }
            v42 = local_118;
            if (v42 != 0) {
                VCALL(v37, 95)(v37, v42) /* likely */;
            }
            if (((uint8_t)v1 & 4) != 0) {
                v37->f0x88_16 = v37->f0x88_16 | 1;
            } else {
                VCALL(v37, 53)(v37, 0) /* likely */;
            }
        }
        v34->f0x30_32 = v15;
        if (v40) {
            v43 = 0;
        } else {
            v43 = (uint32_t)sub_141510080(a1 - 48, &local_100, v37, local_108, local_110, (uint8_t)*(uint32_u *)local_128);
        }
        v44 = v1 & 0xfffffffe;
        if (local_138 == 0) {
            v45 = v44;
        } else {
            v45 = v44 | 1;
        }
        if (!v40) {
            sub_1413d1b90(v37);
            sub_14150e040(v37);
        }
        v46 = *(ptr_u *)v5;
        sub_14145dfc0((void *)v46 + 216, v46, a2, v34, v45);
        v47 = local_136 == 0;
        if (!v47) {
            v48 = *(ptr_u *)(*(uint64_u *)v5 + 32);
            VCALL(v48, 35)(v48, v37) /* likely */;
        }
        if (v40) {
            sub_14135f720(v34);
            return (uint64_t)v34;
        }
        v49 = ((uint8_t)(v37->f0x6a_16 >> 10) & 1) != 0 ? v37 : NULL;
        if (*(uint8_t *)local_128 != 0) {
            v50 = v49 == NULL;
        } else {
            sub_1414e7120(*(uint64_u *)(*(uint64_u *)v5 + 32), v43);
            if (v49 == NULL) goto L_b80;
            *(uint64_u *)local_e8 = 1;
            *(uint32_u *)&local_e8[8] = 0;
            *(uint8_t *)&local_e8[12] = 0;
            *(uint32_u *)local_d8 = 0xff00;
            v50 = (uint8_t)sub_1413ccf70(v49) == 0;
        }
        if (!v50) {
            v49->f0x140_8 = v49->f0x140_8 | 0x80;
        }
    L_b80:
        if (!v47) {
            v51 = *(ptr_u *)v5;
            if (*(uint64_u *)local_120 == *(uint64_u *)(v51->f0x20_64 + 1392)) {
                sub_1413ead90(v51, v37);
            }
        }
        sub_14135f720(v34);
        return (uint64_t)v34;
    }
    sub_1413d3c00((void *)v11 + 24, "Sprite::AddDisplayObject() - unknown cid = %d", a2->f0x50_16) /* likely */;
    return 0;
}
