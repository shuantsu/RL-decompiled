/* class_141b5db10::vf13 @ 0x1403425e0
 * name: class_141b5db10::vf13 (vtable); C name class_141b5db10__vf13
 * 2527 bytes, 117 blocks, 628 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140342610 class_141a8b970::vf13
 *   0x14034262b (indirect)
 *   0x140342634 (indirect)
 *   0x140342648 (indirect)
 *   0x140342671 (indirect)
 *   0x1403426a7 (indirect)
 *   0x1403426b7 (indirect)
 *   0x1403426e4 (indirect)
 *   0x14034270f (indirect)
 *   0x140342728 (indirect)
 *   0x14034274f (indirect)
 *   0x140342768 (indirect)
 *   0x1403427af (indirect)
 *   0x1403427cd (indirect)
 *   0x1403427ff (indirect)
 *   0x14034281d (indirect)
 *   0x140342854 sub_140324c10
 *   0x140342884 sub_1402d7bd0
 *   0x1403428ab sub_140324c10
 *   0x1403428d9 (indirect)
 *   0x140342901 sub_1402d7bd0
 *   0x140342924 sub_140324c10
 *   0x14034295f (indirect)
 *   0x14034297d (indirect)
 *   0x140342986 (indirect)
 *   0x1403429b3 (indirect)
 *   0x1403429d1 (indirect)
 *   0x1403429df (indirect)
 *   0x1403429f9 (indirect)
 *   0x140342a18 (indirect)
 *   0x140342a4b sub_1402d7bd0
 *   0x140342a6d sub_140324c10
 *   0x140342a8c (indirect)
 *   0x140342b4e (indirect)
 *   0x140342b6d sub_14038c410
 *   0x140342b90 sub_140324820
 *   0x140342ba5 (indirect)
 *   0x140342c7e (indirect)
 *   0x140342ca5 (indirect)
 *   0x140342cb0 sub_14038c410
 *   0x140342cd3 sub_140324820
 *   0x140342d0e (indirect)
 *   0x140342d36 sub_1403963c0
 *   0x140342d48 (indirect)
 *   0x140342d5d (indirect)
 *   0x140342d8f (indirect)
 *   0x140342dae (indirect)
 *   0x140342dba (indirect)
 *   0x140342def sub_140324c10
 *   0x140342ef0 (indirect)
 *   0x140342f0f sub_140324820
 *   0x140342f37 sub_140324c10
 *   0x140342f58 sub_1402dae00
 *   0x140342f67 sub_140324820
 *   0x140342f7d sub_140324820
 *   0x140342f92 (indirect)
 *   0x140342f9f __security_check_cookie
 * structure: 57 ifs, 0 switches, 11 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b5b910 u"Script serialization mismatch: Got %i, expected %i"
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x141b5f048 g_141b5f048 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0ce4 g_1423b0ce4 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141b5db10 (slot 13, overrides class_141a8b970::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5db10 vtable_141b5db10 [code]
 * interface:
 *   signature: i64@rax class_141b5db10__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403425e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403425e0_1) == 84, "");

struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x98_64, f0xa0_32, f0xa4_32, f0x120_64, f0x128_32, f0x12c_32 */

struct s_1403425e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403425e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403425e0_32) == 104, "");

struct s_1403425e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403425e0_33) == 297, "");

struct s_1403425e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1688];
    uint64_t f0x698_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403425e0_34) == 1696, "");

struct s_1403425e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403425e0_35) == 648, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403425e0 class_141b5db10__vf13 (2527 bytes)
// likely: the result (heuristic)
uint64_t class_141b5db10__vf13(struct class_141b5db10 *this, struct s_1403425e0_1 *a2)
{
    void *v1, *v2, *v5;
    int32_t v3, v4, v6, v7, v9, v10, v11, v12, v15, v16, v18, v19, v21, v22, v24, v25, v26, v29, v30,
        v31, v43, v46, v48, v49, v51, v52, v55, v56;
    uint32_t v8, v27, v44;
    uint64_t v13, v14, v17, v20, v23, v28, v32, v33, v34, v35, v37, v38, v39, v40, v42, v45, v47, v53,
        v54, v57, v58, v59, v60, v61;
    struct s_1403425e0_35 *v36;
    struct s_1403425e0_34 *v41;
    bool v50;
    uint8_t local_178[4];
    uint32_t local_174;
    uint8_t local_170[4];
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[24];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint8_t local_dc[32];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    class_141a8b970__vf13((struct class_141a8b970 *)this, a2);
    if ((int32_t)a2->f0x8_32 >= 756) {
        VCALL(a2, 7)(a2, (void *)this + 128) /* likely */;
    }
    if (VCALL(a2, 10)(a2) /* likely */ != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 96) + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) {
            VCALL(a2, 7)(a2, (void *)this + 136) /* likely */;
            v1 = (void *)a2 + 28;
            goto L_b23;
        }
    }
    if (a2->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
        VCALL(a2, 7)(a2, (void *)this + 112) /* likely */;
    }
    VCALL(a2, 7)(a2, (void *)this + 136) /* likely */;
    if (a2->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
        VCALL(a2, 7)(a2, (void *)this + 120) /* likely */;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 172, 4) /* likely */;
        } else {
            v2 = (void *)this + 175;
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 168, 4) /* likely */;
            v1 = (void *)a2 + 28;
        } else {
            v5 = (void *)this + 171;
            v6 = 3;
            do {
                VCALL(a2, 1)(a2, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
            v1 = (void *)a2 + 28;
        }
    } else {
        v1 = (void *)a2 + 28;
    }
L_b23:
    v8 = this->f0xa0_32;
    *(uint32_u *)local_178 = v8;
    *(uint32_u *)local_170 = 0;
    *(uint32_u *)local_158 = 0;
    if (a2->f0x18_32 == 0) {
        if (*(uint32_u *)v1 != 0) {
            if (*(uint32_u *)&g_1423b8e1c != 0 && v8 != 0) {
                if (VCALL(a2, 10)(a2) /* likely */ != 0) {
                    v9 = this->f0xa0_32;
                    v10 = v9 + 1;
                    this->f0xa0_32 = v10;
                    v11 = this->f0xa4_32;
                    if (v10 > v11) {
                        v12 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 1);
                        this->f0xa4_32 = v12;
                        v13 = this->f0x98_64;
                        if (v13 != 0 || v12 >= 1) {
                            this->f0x98_64 = sub_140324c10(v13, (uint32_t)v12, 8) /* likely */;
                        }
                    }
                    *(uint8_t *)(v9 + this->f0x98_64) = 76;
                    *(uint32_u *)local_178 = *(uint32_u *)local_178 + 1;
                }
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_178, 4) /* likely */;
            } else {
                v14 = (uint64_t)&local_178[3];
                v15 = 3;
                do {
                    VCALL(a2, 1)(a2, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            *(uint64_u *)local_158 = VCALL(a2, 11)(a2) /* likely */;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_170, 4) /* likely */;
            } else {
                v17 = (uint64_t)&local_170[3];
                v18 = 3;
                do {
                    VCALL(a2, 1)(a2, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, local_178, 4) /* likely */;
        } else {
            v20 = (uint64_t)&local_178[3];
            v21 = 3;
            do {
                VCALL(a2, 1)(a2, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        if ((int32_t)a2->f0x8_32 >= 639) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_170, 4) /* likely */;
            } else {
                v23 = (uint64_t)&local_170[3];
                v24 = 3;
                do {
                    VCALL(a2, 1)(a2, v23, 1) /* likely */;
                    v25 = v24 - 1;
                    v23 = v23 - 1;
                    v24 = v25;
                } while (v24 > -1);
            }
        }
        v26 = *(uint32_u *)local_178;
        this->f0xa0_32 = 0;
        if (this->f0xa4_32 == (uint32_t)v26) {
            v27 = v26;
        } else {
            this->f0xa4_32 = v26;
            v28 = this->f0x98_64;
            if (v28 != 0 || v26 >= 1) {
                this->f0x98_64 = sub_140324c10(v28, (uint32_t)v26, 8) /* likely */;
                v27 = *(uint32_u *)local_178;
            } else {
                v27 = v26;
            }
        }
        v29 = v27 + this->f0xa0_32;
        this->f0xa0_32 = v29;
        v30 = this->f0xa4_32;
        if (v29 > v30) {
            v31 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 1);
            this->f0xa4_32 = v31;
            v32 = this->f0x98_64;
            if (v32 != 0 || v31 >= 1) {
                this->f0x98_64 = sub_140324c10(v32, (uint32_t)v31, 8) /* likely */;
            }
        }
    }
    local_174 = 0;
    v33 = VCALL(a2, 11)(a2) /* likely */;
    if (a2->f0x2c_32 == 0) {
        v34 = v33;
    } else {
        v34 = VCALL(a2, 10)(a2) /* likely */;
        if (v34 != 0) {
            v35 = *(uint64_u *)(a2->f0x0_64 + 80);
            if (a2->f0x18_32 == 0) {
                v36 = (struct s_1403425e0_35 *)((fn_t)v35)(a2) /* likely */;
                v37 = v36->f0x280_64;
                local_168 = 0;
                *(uint64_u *)local_160 = 0;
                local_140 = *(uint32_u *)&g_1422b5170;
                local_13c = 0;
                local_138 = *(uint32_u *)&g_1422b5178;
                local_134 = *(uint32_u *)&g_1424f20d8;
                *(uint32_u *)local_130 = 0;
                *(uint64_u *)&local_130[8] = 0;
                *(uint32_u *)&local_130[16] = 0;
                local_10c = 0;
                local_118 = 1;
                local_114 = 1;
                local_110 = 1;
                local_104 = 0;
                local_fc = 0;
                local_f4 = 0;
                local_ec = 0;
                local_e4 = 1;
                *(uint64_u *)local_dc = 0;
                *(uint64_u *)&local_dc[8] = 0;
                *(uint64_u *)&local_dc[16] = 0;
                *(uint64_u *)&local_dc[24] = 0;
                *(uint32_u *)local_b8 = 0;
                local_b0 = (uint64_t)&local_168;
                local_148 = (uint64_t)&g_141a8c588;
                *(uint32_u *)&local_130[4] = 1;
                *(uint32_u *)&local_130[20] = a2->f0x2c_32;
                v36->f0x280_64 = (uint64_t)&local_148;
                while ((int32_t)local_174 < *(int32_u *)local_178) {
                    this->vt->vf85(this, &local_174, a2) /* likely */;
                }
                v36->f0x280_64 = v37;
                VCALL(a2, 1)(a2, local_168, *(uint32_u *)local_160) /* likely */;
                sub_14038c410(v36, &local_168);
                local_148 = (uint64_t)&g_141a681c8;
                *(uint64_u *)local_160 = 0;
                v38 = local_168;
                if (v38 == 0) {
                    v34 = (uint64_t)&g_141a681c8;
                } else {
                    v34 = sub_140324820(v38) /* likely */;
                }
                v39 = local_174;
                v40 = *(uint32_u *)local_178;
                goto L_b85;
            }
            v41 = (struct s_1403425e0_34 *)((fn_t)v35)(a2) /* likely */;
            v42 = v41->f0x698_64;
            local_168 = 0;
            *(uint32_u *)&local_160[4] = 0;
            v43 = *(uint32_u *)local_170;
            *(uint32_u *)local_160 = v43;
            if (v43 < 1) {
                v44 = v43;
                v45 = 0;
            } else {
                v46 = (uint32_t)sub_1402d7bd0((uint32_t)v43, 0, 1);
                *(uint32_u *)&local_160[4] = v46;
                v45 = local_168;
                if (v45 != 0 || v46 >= 1) {
                    v45 = sub_140324c10(v45, (uint32_t)v46, 8) /* likely */;
                    local_168 = v45;
                }
                v44 = *(uint32_u *)local_170;
            }
            VCALL(a2, 1)(a2, v45, v44) /* likely */;
            local_140 = *(uint32_u *)&g_1422b5170;
            local_13c = 0;
            local_138 = *(uint32_u *)&g_1422b5178;
            local_134 = *(uint32_u *)&g_1424f20d8;
            *(uint64_u *)&local_130[4] = 0;
            *(uint64_u *)&local_130[12] = 0;
            local_10c = 0;
            local_118 = 1;
            local_114 = 1;
            local_110 = 1;
            local_104 = 0;
            local_fc = 0;
            local_f4 = 0;
            local_ec = 0;
            local_e4 = 1;
            *(uint64_u *)local_dc = 0;
            *(uint64_u *)&local_dc[8] = 0;
            *(uint64_u *)&local_dc[16] = 0;
            *(uint64_u *)&local_dc[24] = 0;
            *(uint32_u *)local_b8 = 0;
            local_b0 = (uint64_t)&local_168;
            local_148 = (uint64_t)&g_141b559f0;
            *(uint32_u *)local_130 = 1;
            *(uint32_u *)&local_130[20] = a2->f0x2c_32;
            v41->f0x698_64 = (uint64_t)&local_148;
            while ((int32_t)local_174 < *(int32_u *)local_178) {
                this->vt->vf85(this, &local_174, a2) /* likely */;
            }
            v41->f0x698_64 = v42;
            sub_14038c410(v41, &local_168);
            local_148 = (uint64_t)&g_141a681c8;
            *(uint64_u *)local_160 = 0;
            v47 = local_168;
            if (v47 == 0) {
                v34 = (uint64_t)&g_141a681c8;
            } else {
                v34 = sub_140324820(v47) /* likely */;
            }
            v39 = local_174;
            v40 = *(uint32_u *)local_178;
            goto L_b85;
        }
    }
    v48 = local_174;
    v49 = *(uint32_u *)local_178;
    if (v48 >= v49) {
        v50 = v48 == v49;
        v39 = (uint32_t)v48;
        v40 = (uint32_t)v49;
    } else {
        do {
            v34 = this->vt->vf85(this, &local_174, a2) /* likely */;
            v51 = local_174;
            v52 = *(uint32_u *)local_178;
        } while (v51 < v52);
        v39 = (uint32_t)v51;
        v40 = (uint32_t)v52;
    L_b85:
        v50 = (uint32_t)v39 == (uint32_t)v40;
    }
    if (!v50) {
        v34 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Script serialization mismatch: Got %i, expected %i", v39, v40) /* likely */;
    }
    if (*(uint32_u *)v1 != 0) {
        v53 = VCALL(a2, 11)(a2) /* likely */;
        VCALL(a2, 14)(a2, (int64_t)*(int32_u *)local_158) /* likely */;
        *(uint32_u *)local_170 = (uint32_t)v53 - (uint32_t)v33;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, local_170, 4) /* likely */;
        } else {
            v54 = (uint64_t)&local_170[3];
            v55 = 3;
            do {
                VCALL(a2, 1)(a2, v54, 1) /* likely */;
                v56 = v55 - 1;
                v54 = v54 - 1;
                v55 = v56;
            } while (v55 > -1);
        }
        v34 = VCALL(a2, 14)(a2, v53) /* likely */;
    }
    if (a2->f0x18_32 == 0) {
        return v34;
    }
    this->f0x128_32 = 0;
    if (this->f0x12c_32 != 0) {
        this->f0x12c_32 = 0;
        v57 = this->f0x120_64;
        if (v57 != 0) {
            this->f0x120_64 = sub_140324c10(v57, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x38_32 < *(int32_u *)&g_1424f1ef8) {
        v34 = this->vt->vf83(this, a2, 1) /* likely */;
        return v34;
    }
    local_140 = *(uint32_u *)&g_1422b5170;
    local_13c = 0;
    local_138 = *(uint32_u *)&g_1422b5178;
    local_134 = *(uint32_u *)&g_1424f20d8;
    *(uint64_u *)local_130 = 0;
    *(uint64_u *)&local_130[8] = 0;
    *(uint64_u *)&local_130[16] = 0;
    local_10c = 0;
    local_118 = 1;
    local_114 = 1;
    local_110 = 1;
    local_104 = 0;
    local_fc = 0;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 1;
    *(uint64_u *)&local_dc[4] = 0;
    *(uint64_u *)&local_dc[12] = 0;
    *(uint64_u *)&local_dc[20] = 0;
    *(uint32_u *)&local_dc[28] = 0;
    *(ptr_u *)local_b8 = (void *)this + 288;
    *(ptr_u *)local_158 = &local_b0;
    local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_80 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 1;
    *(uint32_u *)local_dc = 1;
    local_148 = (uint64_t)&g_141b5f048;
    local_174 = 0;
    if ((int32_t)this->f0xa0_32 < 1) {
        v58 = 0;
    } else {
        do {
            this->vt->vf85(this, &local_174, &local_148) /* likely */;
        } while ((int32_t)local_174 < (int32_t)this->f0xa0_32);
        v58 = local_70;
    }
    local_68 = 0;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
        local_70 = 0;
    }
    *(uint32_u *)local_a8 = 0;
    if (*(uint32_u *)&local_a8[4] != 0) {
        *(uint32_u *)&local_a8[4] = 0;
        v59 = local_b0;
        if (v59 != 0) {
            local_b0 = sub_140324c10(v59, 0, 8) /* likely */;
        }
    }
    local_80 = 0;
    *(uint32_u *)local_88 = 0;
    if (*(uint32_u *)&local_88[4] != 0) {
        *(uint32_u *)&local_88[4] = 0;
        sub_1402dae00(local_a0, 0);
    }
    v60 = local_90;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
        local_90 = 0;
    }
    *(uint64_u *)local_a8 = 0;
    v61 = local_b0;
    if (v61 != 0) {
        sub_140324820(v61) /* likely */;
    }
    v34 = this->vt->vf83(this, a2, 1) /* likely */;
    return v34;
}
