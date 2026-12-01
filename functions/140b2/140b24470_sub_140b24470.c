/* sub_140b24470 @ 0x140b24470
 * 2416 bytes, 130 blocks, 619 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b244fc (indirect)
 *   0x140b24539 sub_1402fec10
 *   0x140b2454d sub_140b0e960
 *   0x140b24558 sub_140b0ead0
 *   0x140b245cd sub_1403c4d50
 *   0x140b24625 sub_140398300
 *   0x140b24647 sub_1402d7bd0
 *   0x140b24669 sub_140324c10
 *   0x140b246b5 sub_140324820
 *   0x140b246d4 sub_140324820
 *   0x140b24704 sub_1403c4d50
 *   0x140b24727 sub_140398300
 *   0x140b24761 sub_140324820
 *   0x140b247aa sub_140398300
 *   0x140b247df sub_1402d7bd0
 *   0x140b247ff sub_140324c10
 *   0x140b24822 memcpy (import)
 *   0x140b2483d sub_140324820
 *   0x140b24886 sub_140398300
 *   0x140b248b6 sub_1402d7bd0
 *   0x140b248d6 sub_140324c10
 *   0x140b248f7 memcpy (import)
 *   0x140b24910 sub_140324820
 *   0x140b24958 sub_140398300
 *   0x140b24988 sub_1402d7bd0
 *   0x140b249a8 sub_140324c10
 *   0x140b249c9 memcpy (import)
 *   0x140b249e2 sub_140324820
 *   0x140b24a2a sub_140398300
 *   0x140b24a5a sub_1402d7bd0
 *   0x140b24a7a sub_140324c10
 *   0x140b24a9b memcpy (import)
 *   0x140b24ab4 sub_140324820
 *   0x140b24b6f sub_140398300
 *   0x140b24b9f sub_1402d7bd0
 *   0x140b24bbf sub_140324c10
 *   0x140b24be0 memcpy (import)
 *   0x140b24bf9 sub_140324820
 *   0x140b24c41 sub_140398300
 *   0x140b24c71 sub_1402d7bd0
 *   0x140b24c8f sub_140324c10
 *   0x140b24cb0 memcpy (import)
 *   0x140b24cc9 sub_140324820
 *   0x140b24cee sub_1402d7bd0
 *   0x140b24d10 sub_140324c10
 *   0x140b24d43 sub_140324c10
 *   0x140b24d5f memcpy (import)
 *   0x140b24d76 sub_140324820
 *   0x140b24d93 sub_14033b630
 * structure: 60 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d45a28 u"Normal"
 *   0x141d45a38 u"Absolute"
 *   0x141d45a50 u"Direct"
 *   0x141d45a60 u"????"
 *   0x141d45a70 u"FLOAT : %32s - MinIn %10.5f, MaxIn %10.5f, MinOut %10.5f, Ma..."
 *   0x141d45b40 u"VECTOR: %32s - "
 *   0x141d45b60 u"MinIn %10.5f,%10.5f,%10.5f, "
 *   0x141d45ba0 u"MaxIn %10.5f,%10.5f,%10.5f, "
 *   0x141d45be0 u"MinOut %10.5f,%10.5f,%10.5f, "
 *   0x141d45c20 u"MaxOut %10.5f,%10.5f,%10.5f, "
 *   0x141d45c60 u"Normal"
 *   0x141d45c70 u"Absolute"
 *   0x141d45c88 u"Direct"
 *   0x141d45c98 u"????"
 *   0x141d45ca8 u"Normal"
 *   0x141d45cb8 u"Absolute"
 *   (8 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 101, class_141be1bf8 slot 101, class_141be1f50 slot 101, class_141be22a8 slot 101, class_141d31118 slot 101, class_141d31470 slot 101, class_141d317c8 slot 101, class_141d31b20 slot 101, … (120 in all)
 * vtable slots:
 *   slot 101 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 101 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 101 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 101 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 101 of 0x141d31118 vtable_141d31118 [code]
 *   slot 101 of 0x141d31470 vtable_141d31470 [code]
 *   slot 101 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 101 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 101 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 101 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 101 of 0x141d32538 vtable_141d32538 [code]
 *   slot 101 of 0x141d32890 vtable_141d32890 [code]
 *   slot 101 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 101 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 101 of 0x141d33298 vtable_141d33298 [code]
 *   slot 101 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: void sub_140b24470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b24470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b24470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_0) == 88, "");

struct s_140b24470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_1) == 16, "");

struct s_140b24470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140b24470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_32) == 144, "");

struct s_140b24470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b24470_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140b24470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_33) == 104, "");

struct s_140b24470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_34) == 492, "");

struct s_140b0e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140b24470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_35) == 161, "");

struct s_140b24470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_36) == 211, "");

struct s_140b24470_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_37) == 12, "");

struct s_140b24470_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24470_38) == 12, "");

// 0x140b24470 sub_140b24470 (2416 bytes)
// likely: that there is no result (heuristic)
void sub_140b24470(struct s_140b24470_0 *a1, struct s_140b24470_1 *a2)
{
    struct s_140b24470_32 *v1;
    struct s_140b24470_33 *v2;
    struct s_140b0e960_0 *v3;
    struct s_140b24470_35 *v4;
    struct s_140b24470_36 *v5;
    struct s_140b24470_38 *v6;
    uint64_t v7, v8, v11, v19, v20, v26, v27, v33, v34, v40, v41, v43, v45, v47, v53, v54, v60, v61, v66,
        v67, v69, v73, v79, v84, v85, v86, v87;
    uint32_t v9, v12, v14, v21, v22, v28, v29, v35, v36, v48, v49, v55, v56, v71, v74, v75, v76, v77;
    int32_t v10, v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v38, v39, v50, v51, v52, v57, v58,
        v59, v62, v63, v64, v65, v70, v80, v81, v82, v83;
    int64_t v13;
    bool v15;
    uint8_t v42, v44, v46, v72;
    void *v68;
    struct s_140b24470_37 *v78;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140b24470_32 *)a1->f0x50_64;
    local_c8 = (uint64_t)v1;
    local_b8 = 1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b24470_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) goto break_b9;
                v2 = (struct s_140b24470_33 *)v2->f0x60_64;
            }
            v1 = (struct s_140b24470_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_140b24470_33 *)v1->f0x88_64;
        }
    break_b9:
        a1 = (struct s_140b24470_0 *)shadow_0;
    }
    local_c8 = (uint64_t)v1;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (struct s_140b0e960_0 *)sub_1402fec10(v2, a1);
        if (v3 == NULL) goto continue_b128;
        v4 = (struct s_140b24470_35 *)sub_140b0e960(v3);
        v5 = (struct s_140b24470_36 *)sub_140b0ead0(v3);
        if (v4 == NULL) {
            if (v5 == NULL) goto continue_b128;
            local_158 = 0;
            *(uint64_u *)local_150 = 0;
            v6 = (struct s_140b24470_38 *)sub_1403c4d50((void *)v5 + 152, &local_a0);
            if (v6->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = v6->f0x0_64;
            }
            sub_140398300(&local_d8, u"VECTOR: %32s - ", v7) /* likely */;
            v8 = local_d8;
            local_158 = v8;
            local_d8 = 0;
            v9 = *(uint32_u *)local_d0;
            *(uint32_u *)local_150 = v9;
            v10 = *(uint32_u *)&local_d0[4];
            *(uint32_u *)&local_150[4] = v10;
            *(uint64_u *)local_d0 = 0;
            local_98 = 0;
            v11 = local_a0;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_a0 = 0;
            }
            sub_140398300(&local_138, u"MinIn %10.5f,%10.5f,%10.5f, ", (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xa0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xa4_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xa8_32)) /* likely */;
            v12 = *(uint32_u *)local_130;
            if (v12 == 0) {
                v13 = v9;
                v14 = v10;
            } else {
                v15 = v9 == 0;
                if (v15) {
                    v16 = v9;
                } else {
                    v16 = v9 - 1;
                }
                v17 = v9 + (v15 ? v12 : v12 - 1);
                *(uint32_u *)local_150 = v17;
                if (v17 <= v10) {
                    v18 = v12;
                    v14 = v10;
                } else {
                    v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v10, 2);
                    *(uint32_u *)&local_150[4] = v19;
                    if (v8 != 0 || (int32_t)v19 >= 1) {
                        v8 = sub_140324c10(v8, (uint32_t)(v19 << 1), 8) /* likely */;
                        local_158 = v8;
                    }
                    v18 = *(uint32_u *)local_130;
                    v14 = v19;
                }
                memcpy(v8 + ((int64_t)v16 << 1), local_138, (int64_t)v18 << 1) /* likely */;
                v13 = (uint32_t)v17;
            }
            *(uint64_u *)local_130 = 0;
            v20 = local_138;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_138 = 0;
            }
            sub_140398300(&local_128, u"MaxIn %10.5f,%10.5f,%10.5f, ", (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xac_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xb0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xb4_32)) /* likely */;
            v21 = *(uint32_u *)local_120;
            if (v21 != 0) {
                if ((uint32_t)v13 == 0) {
                    v22 = v21;
                    v23 = v13;
                } else {
                    v22 = v21 - 1;
                    v23 = v13 - 1;
                }
                v24 = (uint32_t)v13 + v22;
                *(uint32_u *)local_150 = v24;
                if (v24 <= (int32_t)v14) {
                    v25 = v21;
                } else {
                    v26 = sub_1402d7bd0((uint32_t)v24, v14, 2);
                    *(uint32_u *)&local_150[4] = v26;
                    if (v8 != 0 || (int32_t)v26 >= 1) {
                        v8 = sub_140324c10(v8, (uint32_t)(v26 << 1), 8) /* likely */;
                        local_158 = v8;
                    }
                    v25 = *(uint32_u *)local_120;
                    v14 = v26;
                }
                memcpy(v8 + ((int64_t)v23 << 1), local_128, (int64_t)v25 << 1) /* likely */;
                v13 = (uint32_t)v24;
            }
            *(uint64_u *)local_120 = 0;
            v27 = local_128;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_128 = 0;
            }
            sub_140398300(&local_118, u"MinOut %10.5f,%10.5f,%10.5f, ", (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xb8_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xbc_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xc0_32)) /* likely */;
            v28 = *(uint32_u *)local_110;
            if (v28 != 0) {
                if ((uint32_t)v13 == 0) {
                    v29 = v28;
                    v30 = v13;
                } else {
                    v29 = v28 - 1;
                    v30 = v13 - 1;
                }
                v31 = (uint32_t)v13 + v29;
                *(uint32_u *)local_150 = v31;
                if (v31 <= (int32_t)v14) {
                    v32 = v28;
                } else {
                    v33 = sub_1402d7bd0((uint32_t)v31, v14, 2);
                    *(uint32_u *)&local_150[4] = v33;
                    if (v8 != 0 || (int32_t)v33 >= 1) {
                        v8 = sub_140324c10(v8, (uint32_t)(v33 << 1), 8) /* likely */;
                        local_158 = v8;
                    }
                    v32 = *(uint32_u *)local_110;
                    v14 = v33;
                }
                memcpy(v8 + ((int64_t)v30 << 1), local_118, (int64_t)v32 << 1) /* likely */;
                v13 = (uint32_t)v31;
            }
            *(uint64_u *)local_110 = 0;
            v34 = local_118;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                local_118 = 0;
            }
            sub_140398300(&local_108, u"MaxOut %10.5f,%10.5f,%10.5f, ", (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xc4_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xc8_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xcc_32)) /* likely */;
            v35 = *(uint32_u *)local_100;
            if (v35 != 0) {
                if ((uint32_t)v13 == 0) {
                    v36 = v35;
                    v37 = v13;
                } else {
                    v36 = v35 - 1;
                    v37 = v13 - 1;
                }
                v38 = (uint32_t)v13 + v36;
                *(uint32_u *)local_150 = v38;
                if (v38 <= (int32_t)v14) {
                    v39 = v35;
                } else {
                    v40 = sub_1402d7bd0((uint32_t)v38, v14, 2);
                    *(uint32_u *)&local_150[4] = v40;
                    if (v8 != 0 || (int32_t)v40 >= 1) {
                        v8 = sub_140324c10(v8, (uint32_t)(v40 << 1), 8) /* likely */;
                        local_158 = v8;
                    }
                    v39 = *(uint32_u *)local_100;
                    v14 = v40;
                }
                memcpy(v8 + ((int64_t)v37 << 1), local_108, (int64_t)v39 << 1) /* likely */;
                v13 = (uint32_t)v38;
            }
            *(uint64_u *)local_100 = 0;
            v41 = local_108;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_108 = 0;
            }
            v42 = v5->f0xd2_8;
            if (v42 != 0) {
                if (v42 != 1) {
                    v43 = v42 == 2 ? (uint64_t)u"Direct" : (uint64_t)u"\?\?\?\?";
                } else {
                    v43 = (uint64_t)u"Absolute";
                }
            } else {
                v43 = (uint64_t)u"Normal";
            }
            v44 = v5->f0xd1_8;
            if (v44 != 0) {
                if (v44 != 1) {
                    v45 = v44 == 2 ? (uint64_t)u"Direct" : (uint64_t)u"\?\?\?\?";
                } else {
                    v45 = (uint64_t)u"Absolute";
                }
            } else {
                v45 = (uint64_t)u"Normal";
            }
            v46 = v5->f0xd0_8;
            if (v46 != 0) {
                if (v46 != 1) {
                    v47 = v46 == 2 ? (uint64_t)u"Direct" : (uint64_t)u"\?\?\?\?";
                } else {
                    v47 = (uint64_t)u"Absolute";
                }
            } else {
                v47 = (uint64_t)u"Normal";
            }
            sub_140398300(&local_f8, u"Mode %10s,%10s,%10s, ", v47, v45, v43) /* likely */;
            v48 = *(uint32_u *)local_f0;
            if (v48 != 0) {
                if ((uint32_t)v13 == 0) {
                    v49 = v48;
                    v50 = v13;
                } else {
                    v49 = v48 - 1;
                    v50 = v13 - 1;
                }
                v51 = (uint32_t)v13 + v49;
                *(uint32_u *)local_150 = v51;
                if (v51 <= (int32_t)v14) {
                    v52 = v48;
                } else {
                    v53 = sub_1402d7bd0((uint32_t)v51, v14, 2);
                    *(uint32_u *)&local_150[4] = v53;
                    if (v8 != 0 || (int32_t)v53 >= 1) {
                        v8 = sub_140324c10(v8, (uint32_t)(v53 << 1), 8) /* likely */;
                        local_158 = v8;
                    }
                    v52 = *(uint32_u *)local_f0;
                    v14 = v53;
                }
                memcpy(v8 + ((int64_t)v50 << 1), local_f8, (int64_t)v52 << 1) /* likely */;
                v13 = (uint32_t)v51;
            }
            *(uint64_u *)local_f0 = 0;
            v54 = local_f8;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
                local_f8 = 0;
            }
            sub_140398300(&local_e8, u"Constant %10.5f,%10.5f,%10.5f\n", (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0x80_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0x84_32), (uint64_t)v_fconvert32to64x2((uint64_t)v5->f0x88_32)) /* likely */;
            v55 = *(uint32_u *)local_e0;
            if (v55 != 0) {
                if ((uint32_t)v13 == 0) {
                    v56 = v55;
                    v57 = v13;
                } else {
                    v56 = v55 - 1;
                    v57 = v13 - 1;
                }
                v58 = (uint32_t)v13 + v56;
                *(uint32_u *)local_150 = v58;
                if (v58 <= (int32_t)v14) {
                    v59 = v55;
                } else {
                    v60 = sub_1402d7bd0((uint32_t)v58, v14, 2);
                    *(uint32_u *)&local_150[4] = v60;
                    if (v8 != 0 || (int32_t)v60 >= 1) {
                        v8 = sub_140324c10(v8, (uint32_t)(v60 << 1), 8) /* likely */;
                        local_158 = v8;
                    }
                    v59 = *(uint32_u *)local_e0;
                }
                memcpy(v8 + ((int64_t)v57 << 1), local_e8, (int64_t)v59 << 1) /* likely */;
                v13 = (uint32_t)v58;
            }
            *(uint64_u *)local_e0 = 0;
            v61 = local_e8;
            if (v61 != 0) {
                sub_140324820(v61) /* likely */;
                local_e8 = 0;
            }
            v62 = a2->f0x8_32;
            v63 = v62 + 1;
            a2->f0x8_32 = v63;
            v64 = a2->f0xc_32;
            if (v63 > v64) {
                v65 = (uint32_t)sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 16);
                a2->f0xc_32 = v65;
                v66 = a2->f0x0_64;
                if (v66 != 0 || v65 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v66, (uint32_t)(v65 << 4), 8) /* likely */;
                }
            }
            v67 = ((int64_t)v62 << 4) + a2->f0x0_64;
            shadow_2 = v67;
            *(uint64_u *)v67 = 0;
            v68 = (void *)(v67 + 8);
            *(uint32_u *)v68 = v13;
            *(uint32_u *)(v67 + 12) = v13;
            if ((int32_t)v13 < 1) {
                v69 = 0;
            } else {
                v69 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                *(uint64_u *)v67 = v69;
            }
            v70 = *(uint32_u *)v68;
            if (v70 != 0) {
                memcpy(v69, v8, (int64_t)v70 << 1) /* likely */;
            }
            *(uint64_u *)local_150 = 0;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                local_158 = 0;
            }
        } else {
            v71 = v4->f0x80_32;
            v72 = v4->f0xa0_8;
            if (v72 != 0) {
                if (v72 != 1) {
                    v73 = v72 == 2 ? (uint64_t)u"Direct" : (uint64_t)u"\?\?\?\?";
                } else {
                    v73 = (uint64_t)u"Absolute";
                }
            } else {
                v73 = (uint64_t)u"Normal";
            }
            v74 = v4->f0x9c_32;
            v75 = v4->f0x98_32;
            v76 = v4->f0x94_32;
            v77 = v4->f0x90_32;
            v78 = (struct s_140b24470_37 *)sub_1403c4d50((void *)v4 + 136, &local_b0);
            if (v78->f0x8_32 == 0) {
                v79 = (uint64_t)&g_141a682c0;
            } else {
                v79 = v78->f0x0_64;
            }
            sub_140398300(&local_148, u"FLOAT : %32s - MinIn %10.5f, MaxIn %10.5f, MinOut %10.5f, MaxOut %10.5f, Mode %10s, Constant %10.5f\n", v79, (uint64_t)v_fconvert32to64x2((uint64_t)v77), (uint64_t)v_fconvert32to64x2((uint64_t)v76), (uint64_t)v_fconvert32to64x2((uint64_t)v75), (uint64_t)v_fconvert32to64x2((uint64_t)v74), v73, (uint64_t)v_fconvert32to64x2((uint64_t)v71)) /* likely */;
            v80 = a2->f0x8_32;
            v81 = v80 + 1;
            a2->f0x8_32 = v81;
            v82 = a2->f0xc_32;
            if (v81 > v82) {
                v83 = (uint32_t)sub_1402d7bd0((uint32_t)v81, (uint32_t)v82, 16);
                a2->f0xc_32 = v83;
                v84 = a2->f0x0_64;
                if (v84 != 0 || v83 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v84, (uint32_t)(v83 << 4), 8) /* likely */;
                }
            }
            v85 = ((int64_t)v80 << 4) + a2->f0x0_64;
            shadow_2 = v85;
            *(uint64_u *)v85 = 0;
            *(uint64_u *)v85 = local_148;
            local_148 = 0;
            *(uint32_u *)(v85 + 8) = *(uint32_u *)local_140;
            *(uint32_u *)(v85 + 12) = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_140 = 0;
            v86 = local_148;
            if (v86 != 0) {
                sub_140324820(v86) /* likely */;
                local_148 = 0;
            }
            local_a8 = 0;
            v87 = local_b0;
            if (v87 != 0) {
                sub_140324820(v87) /* likely */;
                local_b0 = 0;
            }
        }
    continue_b128:
        local_c0 = v2->f0x60_64;
        sub_14033b630(&local_c8);
        v2 = (struct s_140b24470_33 *)local_c0;
        a1 = (struct s_140b24470_0 *)shadow_0;
    } while (v2 != NULL);
    return;
}
