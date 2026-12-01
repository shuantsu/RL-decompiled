/* sub_14073cb00 @ 0x14073cb00
 * 913 bytes, 49 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073cb3e sub_14043c8f0
 *   0x14073cb86 (indirect)
 *   0x14073cbbb sub_1405b7540
 *   0x14073cbc7 sub_1405bb2d0
 *   0x14073cc58 sub_140824770
 *   0x14073cca9 sub_1402d7bd0
 *   0x14073ccd2 sub_140324c10
 *   0x14073cd0b sub_1402d7bd0
 *   0x14073cd34 sub_140324c10
 *   0x14073cd95 sub_1403a9c70
 *   0x14073cdab (indirect)
 * structure: 26 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424f7d40 g_1424f7d40 read|write 8
 *   0x1424fc410 g_1424fc410 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 117, class_141b7f138 slot 117, class_141b7f7d0 slot 117, class_141b7fe68 slot 117, class_141b8eca0 slot 117, class_141b8f358 slot 117, class_141b8fa10 slot 117, class_141b99500 slot 117, … (225 in all)
 * vtable slots:
 *   slot 117 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 117 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 117 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 117 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 117 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 117 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 117 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 117 of 0x141b99500 vtable_141b99500 [code]
 *   slot 117 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 117 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 117 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 117 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 117 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 117 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 117 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 117 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void sub_14073cb00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xfc_32, f0x170_64, f0x178_32, f0x17c_32, f0x1a0_64 */

struct s_14073cb00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14073cb00_33 * */
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[112];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[288];
    uint8_t f0x2a0_8;
    uint8_t _pad_0x2a1[31];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073cb00_32) == 708, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073cb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14073cb00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073cb00_33) == 136, "");

struct s_14073cb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073cb00_34) == 144, "");

struct s_14073cb00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073cb00_35) == 1228, "");

// 0x14073cb00 sub_14073cb00 (913 bytes)
// likely: that there is no result (heuristic)
void sub_14073cb00(struct class_141b7eaa0 *this)
{
    uint32_t v1, v4, v10, v28;
    void *v2, *v7, *v21, *v25;
    int32_t v3, v5, v11, v12, v13, v16, v17, v18, v27, v30, v31, v32;
    struct s_14073cb00_32 *v6, *v8;
    struct s_14073cb00_33 *v9;
    uint64_t v14, v15, v19, v20, v22, v23, v29;
    struct s_14073cb00_34 *v24;
    struct s_14073cb00_35 *v26;
    bool v33;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_58 = 0xffffffff;
    local_40 = (uint64_t)&shadow_1;
    *(uint64_u *)local_54 = 0;
    local_38 = (uint64_t)&shadow_1;
    local_4c = 0;
    local_48 = 0;
    sub_14043c8f0(&local_58);
    v1 = *(uint32_u *)&local_54[4];
    if (v1 != 0) {
        return;
    }
    v2 = (void *)local_48;
    v3 = *(uint32_u *)local_54;
    v4 = v1;
    v5 = local_58;
    do {
        v6 = (struct s_14073cb00_32 *)VCALL(v2, 183)(v2) /* likely */;
        if (v6 != NULL) {
            if ((v6->f0xfc_32 & 0x20000000) == 0) {
                v7 = *(ptr_u *)&g_1424f7d40;
                if (v7 == NULL) {
                    *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
                    sub_1405bb2d0();
                    v7 = *(ptr_u *)&g_1424f7d40;
                    if (v7 == NULL) {
                        v8 = v6;
                        goto L_b11;
                    }
                }
                v9 = (struct s_14073cb00_33 *)v6->f0x50_64;
                while (v9 != NULL) {
                    if (v9 == v7) {
                        v8 = v6;
                        goto L_b11;
                    }
                    v9 = (struct s_14073cb00_33 *)v9->f0x80_64;
                }
                v8 = NULL;
            L_b11:
                if (((this->f0xfc_32 & 0x4000000) != 0 && (v6->f0xfc_32 & 0x4000000) != 0) || v8 != NULL || (v6->f0x2a0_8 & 2) != 0) {
                    v10 = this->f0x98_32;
                    local_68 = this->f0x90_64;
                    local_78 = 0;
                    local_70 = 0;
                    local_60 = v10;
                    if ((uint32_t)sub_140824770(v6, &local_68, &local_78) != 0) {
                        if ((this->f0xfc_32 & 0x4000000) != 0 && (v6->f0xfc_32 & 0x4000000) != 0) {
                            v11 = v6->f0x178_32;
                            v12 = v6->f0x17c_32;
                            v13 = v11 + 1;
                            v6->f0x178_32 = v13;
                            if (v13 > v12) {
                                v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
                                v6->f0x17c_32 = v14;
                                v15 = v6->f0x170_64;
                                if (v15 != 0 || (int32_t)v14 >= 1) {
                                    v6->f0x170_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(v6->f0x170_64 + ((int64_t)v11 << 3)) = this;
                            v16 = this->f0x178_32;
                            v17 = this->f0x17c_32;
                            v18 = v16 + 1;
                            this->f0x178_32 = v18;
                            if (v18 > v17) {
                                v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
                                this->f0x17c_32 = v19;
                                v20 = this->f0x170_64;
                                if (v20 != 0 || (int32_t)v19 >= 1) {
                                    this->f0x170_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(this->f0x170_64 + ((int64_t)v16 << 3)) = v6;
                        }
                        if (v8 != NULL) {
                            if ((int32_t)v8->f0x2c0_32 > *(int32_u *)(this->f0x1a0_64 + 704)) {
                                this->f0x1a0_64 = (uint64_t)v8;
                            }
                        }
                        if ((v6->f0x2a0_8 & 2) != 0) {
                            v21 = (void *)v6->f0x0_64;
                            v22 = *(uint64_u *)&g_1424fc410;
                            shadow_1 = (uint64_t)this;
                            v23 = *(uint64_u *)(v21 + 536);
                            ((fn_t)v23)(v6, sub_1403a9c70(v6, v22, 0), &shadow_1, 0) /* likely */;
                        }
                    }
                }
            }
        }
        v24 = *(ptr_u *)&g_1424ffc98;
        v25 = (void *)v24->f0x78_64;
        v26 = *(ptr_u *)(v25 + ((int64_t)v3 << 3));
        v27 = v26->f0x68_32;
        if (v4 != 0) break;
        v28 = *(uint32_u *)&g_1423c1738;
        v29 = v5;
        for (;;) {
            for (;;) {
                if (v26->f0x4c8_32 == 0 || v28 != 0) {
                    v30 = v5 + 1;
                    v29 = v29 + 1;
                    if (v30 < v27) {
                        v5 = v30;
                        goto L_b42;
                    }
                    v5 = v30;
                }
                v31 = v3 + 1;
                if (v31 >= (int32_t)v24->f0x80_32) {
                    v4 = 1;
                    v2 = NULL;
                    v3 = 0;
                    v5 = 0;
                    goto break_b45;
                }
                v26 = *(ptr_u *)(v25 + ((int64_t)v31 << 3));
                v32 = v26->f0x68_32;
                if (v26->f0x4c8_32 != 0 && v28 == 0) {
                    v27 = v32;
                    v3 = v31;
                    break;
                }
                v33 = (uint64_t)v26 != v24->f0x88_64;
                if (v33 >= v32) {
                    v5 = v33;
                    v29 = v33;
                    v27 = v32;
                    v3 = v31;
                    break;
                }
                v29 = v33;
                v5 = v33;
                v27 = v32;
                v3 = v31;
            L_b42:
                v2 = *(ptr_u *)(v26->f0x60_64 + (v29 << 3));
                if (v2 != NULL) goto break_b45;
            }
        }
    break_b45:;
    } while (v4 == 0);
    return;
}
