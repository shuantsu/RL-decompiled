/* class_141d8aed0::vf85 @ 0x140c20310
 * name: class_141d8aed0::vf85 (vtable); C name class_141d8aed0__vf85
 * 791 bytes, 52 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20359 sub_140c1eca0
 *   0x140c20387 sub_1402d7bd0
 *   0x140c203ac sub_140324c10
 *   0x140c203eb sub_140c1eca0
 *   0x140c204d8 sub_1402d7bd0
 *   0x140c204fd sub_140324c10
 *   0x140c20567 sub_140324c10
 *   0x140c20581 memcpy (import)
 *   0x140c205a9 sub_140324c10
 *   0x140c205be sub_140324820
 *   0x140c205c8 rand (import)
 *   0x140c205ed sub_140396550
 *   0x140c205ff sub_140324820
 * structure: 26 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d74e80 u"(UPartyBeaconHost.GetTeamAssignment): couldn't find an open ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8aed0 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: i32@rax class_141d8aed0__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8aed0::vf81 at 0x140c31eaf, through class_141d8aed0::vf85
 */
struct s_140c20310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20310_1) == 92, "");

struct class_141d8aed0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xd0_64, f0xd8_32, f0xec_32, f0xf4_8 */

struct s_140c20310_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64; /* struct s_140c20310_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20310_32) == 92, "");

struct s_140c20310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20310_33) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c20310 class_141d8aed0__vf85 (791 bytes)
// likely: the result (heuristic)
int32_t class_141d8aed0__vf85(struct class_141d8aed0 *this, struct s_140c20310_1 *a2)
{
    uint32_t v1, v2, v3, v4, v12, v22, v25, v33, v34;
    void *v5, *v14, *v20, *v21, *v23;
    int32_t v6, v8, v10, v15, v17, v18, v26, v30, v35;
    uint64_t v7, v9, v13, v16, v24, v27, v29, v32, v36;
    bool v11;
    int64_t v19;
    struct s_140c20310_32 *v28;
    struct s_140c20310_33 *v31;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];

    if ((int32_t)this->f0xc0_32 < 2) {
        v1 = this->f0xec_32;
    } else {
        local_58 = 0;
        local_50 = 0;
        local_4c = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
        do {
            v7 = sub_140c1eca0(this, v2);
            if ((int32_t)((uint32_t)v7 + a2->f0x58_32) > (int32_t)this->f0xc4_32) goto continue_b8;
            v8 = v3 + 1;
            local_50 = v8;
            if (v8 > (int32_t)v4) {
                v9 = sub_1402d7bd0((uint32_t)v8, v4, 4);
                v4 = v9;
                local_4c = v9;
                if (v5 != NULL || (int32_t)v9 >= 1) {
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v9 << 2), 8) /* likely */;
                    local_58 = (uint64_t)v5;
                    v6 = v9;
                } else {
                    v6 = v9;
                }
            }
            *(uint32_u *)(v5 + ((int64_t)(int32_t)v3 << 2)) = v2;
            v3 = v8;
        continue_b8:
            v10 = v2 + 1;
            v2 = v10;
        } while ((int32_t)v2 < (int32_t)this->f0xc0_32);
        if ((this->f0xf4_8 & 1) != 0) {
            v11 = (int32_t)v3 < 1;
            if (v11) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"(UPartyBeaconHost.GetTeamAssignment): couldn't find an open team for party members.") /* likely */;
                v12 = 0xffffffff;
                goto L_b47;
            }
            v13 = v3;
            v14 = v5;
            v15 = 0;
            v16 = v13;
            do {
                v17 = (uint32_t)sub_140c1eca0(this, *(uint32_u *)v14);
                v18 = v17 > v15 ? v17 : v15;
                v14 = v14 + 4;
                v15 = v18;
                v16 = v16 - 1;
            } while (v16 != 0);
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            if (v11) {
                v19 = 0;
                v20 = NULL;
            } else {
                v21 = v5;
                v19 = 0;
                v22 = *(uint32_u *)&local_40[4];
                v20 = NULL;
                v23 = v5;
                v24 = v13;
                for (;;) {
                    v25 = *(uint32_u *)v21;
                    v26 = this->f0xd8_32;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = (struct s_140c20310_32 *)this->f0xd0_64;
                        v27 = 0;
                        v29 = v26;
                        do {
                            if (v28->f0x0_32 != v25) goto continue_b25;
                            v30 = v28->f0x58_32;
                            if (v30 < 1) goto continue_b25;
                            v31 = (struct s_140c20310_33 *)v28->f0x50_64;
                            v32 = v30;
                            do {
                                if (v31->f0x8_64 != 0 || (v33 = v31->f0x38_32, (v33 == 0 ? 0 : v33 - 1) != 0) || v31->f0x0_64 != 0) {
                                    v34 = 1;
                                } else {
                                    v34 = 0;
                                }
                                v27 = v34 == 0 ? (uint32_t)v27 : (uint32_t)(v27 + 1);
                                v31 = (void *)v31 + 104;
                                v32 = v32 - 1;
                            } while (v32 != 0);
                        continue_b25:
                            v28 = (void *)v28 + 96;
                            v29 = v29 - 1;
                        } while (v29 != 0);
                        v21 = v23;
                        v13 = v24;
                    }
                    if ((uint32_t)v27 != (uint32_t)v18) {
                        v24 = v13;
                        goto continue_b33;
                    }
                    v35 = (uint32_t)v19 + 1;
                    *(uint32_u *)local_40 = v35;
                    if (v35 > (int32_t)v22) {
                        v36 = sub_1402d7bd0((uint32_t)v35, v22, 4);
                        v22 = v36;
                        *(uint32_u *)&local_40[4] = v36;
                        if (v20 != NULL || (int32_t)v36 >= 1) {
                            v20 = (void *)sub_140324c10(v20, (uint32_t)(v36 << 2), 8) /* likely */;
                            local_48 = (uint64_t)v20;
                        }
                    }
                    *(uint32_u *)(v20 + ((int64_t)(int32_t)v19 << 2)) = v25;
                    v21 = v23;
                    v19 = (uint32_t)v35;
                continue_b33:
                    v21 = v21 + 4;
                    v13 = v24 - 1;
                    if (v24 != 1) {
                        v23 = v21;
                        v24 = v13;
                    } else {
                        break;
                    }
                }
                v4 = v6;
            }
            local_50 = 0;
            if ((int32_t)v19 < 1) {
                if (v4 == 0) {
                    v3 = 0;
                } else {
                    local_4c = 0;
                    if (v5 == NULL) {
                        v3 = 0;
                    } else {
                        v5 = (void *)sub_140324c10(v5, 0, 8) /* likely */;
                        local_58 = (uint64_t)v5;
                        v3 = 0;
                    }
                }
            } else {
                if (v4 != (uint32_t)v19) {
                    local_4c = v19;
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v19 << 2), 8) /* likely */;
                    local_58 = (uint64_t)v5;
                }
                memcpy(v5, v20, (int64_t)(int32_t)v19 << 2) /* likely */;
                local_50 = v19;
                v3 = v19;
            }
            if (v20 != NULL) {
                sub_140324820(v20) /* likely */;
            }
        }
        if ((int32_t)v3 < 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"(UPartyBeaconHost.GetTeamAssignment): couldn't find an open team for party members.") /* likely */;
            v12 = 0xffffffff;
        } else {
            v12 = *(uint32_u *)(v5 + ((int64_t)((int32_t)rand() /* likely */ % (int32_t)v3) << 2));
        }
    L_b47:
        if (v5 != NULL) {
            sub_140324820(v5) /* likely */;
        }
        v1 = v12;
    }
    return v1;
}
