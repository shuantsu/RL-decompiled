/* sub_1405c0cc0 @ 0x1405c0cc0
 * 1775 bytes, 81 blocks, 421 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca3f0
 * calls:
 *   0x1405c0d32 memmove (import)
 *   0x1405c0d4f sub_1402d7bd0
 *   0x1405c0d7f sub_140324c10
 *   0x1405c0dd9 sub_1403a6150
 *   0x1405c0df5 sub_1403a6150
 *   0x1405c0e02 sub_1405c9200
 *   0x1405c0e16 (indirect)
 *   0x1405c0e33 sub_1403a6150
 *   0x1405c0e52 sub_1403a6150
 *   0x1405c0e6e (indirect)
 *   0x1405c0ea3 sub_1403a6150
 *   0x1405c0ebf sub_1403a6150
 *   0x1405c0efe (indirect)
 *   0x1405c0f09 sub_1405e1590
 *   0x1405c0fd8 sub_140324c10
 *   0x1405c0ff9 memcpy (import)
 *   0x1405c1008 sub_1403c4d50
 *   0x1405c1059 sub_140324c10
 *   0x1405c107e memcpy (import)
 *   0x1405c10ae sub_140324c10
 *   0x1405c10cf memcpy (import)
 *   0x1405c10e5 sub_1403c4d50
 *   0x1405c112c sub_140324c10
 *   0x1405c114d memcpy (import)
 *   0x1405c115c sub_1403c4d50
 *   0x1405c118c sub_1403963c0
 *   0x1405c11a1 sub_140324820
 *   0x1405c11b7 sub_140324820
 *   0x1405c11d3 sub_140324820
 *   0x1405c1223 (indirect)
 *   0x1405c12c9 (indirect)
 *   0x1405c12dd sub_14072f800
 *   0x1405c1318 memmove (import)
 *   0x1405c1337 sub_1402d7bd0
 *   0x1405c1365 sub_140324c10
 *   0x1405c1391 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 37 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c0a498 u"CollisionType"
 *   0x141c0a4b8 u"Layer"
 *   0x141c0a4c8 u"BlockRigidBody"
 *   0x141c0a4e8 u"NULL"
 *   0x141c0a500 u"PostEditChange 'Base' failed! Cannot base static actor %s on..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1424f7f70 g_1424f7f70 read|write 8
 *   0x1424f7f78 g_1424f7f78 read|write 4
 *   0x1424f7f7c g_1424f7f7c read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 18, class_141b7f138 slot 18, class_141b7f7d0 slot 18, class_141b7fe68 slot 18, class_141b8fa10 slot 18, class_141b99500 slot 18, class_141b99b98 slot 18, class_141b9d680 slot 18, … (187 in all)
 * vtable slots:
 *   slot 18 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 18 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 18 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 18 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 18 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 18 of 0x141b99500 vtable_141b99500 [code]
 *   slot 18 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 18 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 18 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 18 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 18 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 18 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 18 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 18 of 0x141ba7550 vtable_141ba7550 [code]
 *   slot 18 of 0x141baeaf0 vtable_141baeaf0 [code]
 *   slot 18 of 0x141baf188 vtable_141baf188 [code]
 * interface:
 *   signature: void sub_1405c0cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xe0_64, f0xf8_8, f0xfc_32, f0xfe_16, f0x1d0_64, f0x1d8_64, f0x1e0_64, f0x1e8_32, f0x1ec_32, f0x208_64 */

struct s_1405c0cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_32) == 60, "");

struct s_1405c0cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_33) == 8, "");

struct s_1405c0cc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_34) == 8, "");

struct s_1405c0cc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_35) == 8, "");

struct s_1405c0cc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_36) == 8, "");

struct s_1405c0cc0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_37) == 8, "");

struct s_1405c0cc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_38) == 404, "");

struct s_1405c0cc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[188];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_39) == 256, "");

struct s_1405c0cc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_40) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c0cc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[940];
    uint32_t f0x3ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0cc0_41) == 944, "");

// 0x1405c0cc0 sub_1405c0cc0 (1775 bytes)
// likely: that there is no result (heuristic)
void sub_1405c0cc0(struct class_141b7eaa0 *this, void *a2)
{
    uint64_t v1, v6, v7, v13, v15, v18, v25, v28, v31, v33, v39, v41, v43, v45, v48, v49, v50, v52, v53,
        v55, v56, v60;
    int32_t v2, v3, v5, v8, v22, v26, v34, v40, v42, v46, v59;
    void *v4, *v14, *v16, *v21, *v23, *v24, *v61;
    struct s_1405c0cc0_32 *v9;
    bool v10;
    struct s_1405c0cc0_33 *v11, *v12;
    struct s_1405c0cc0_36 *v17;
    struct s_1405c0cc0_38 *v19;
    uint32_t v20, v30, v32, v35, v36, v38, v44, v47, v51, v57, v58;
    struct s_1405c0cc0_39 *v27, *v37, *v54;
    struct s_1405c0cc0_40 *v29;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)this->f0x1e8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 1;
        do {
            v4 = (void *)this->f0x1e0_64;
            if (*(uint64_u *)(v4 + v1) != 0) goto continue_b10;
            v5 = ~v2 + this->f0x1e8_32;
            if (v5 != 0) {
                memmove(v4 + ((int64_t)v2 << 3), v4 + ((int64_t)v3 << 3), (int64_t)v5 << 3, v4) /* likely */;
            }
            this->f0x1e8_32 = this->f0x1e8_32 - 1;
            v6 = sub_1402d7bd0(this->f0x1e8_32, this->f0x1ec_32, 8);
            if ((uint32_t)v6 != this->f0x1ec_32) {
                this->f0x1ec_32 = v6;
                v7 = this->f0x1e0_64;
                if (v7 != 0 || (int32_t)v6 >= 1) {
                    this->f0x1e0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
                }
            }
            v2 = v2 - 1;
            v3 = v3 - 1;
            v1 = v1 - 8;
        continue_b10:
            v8 = v2 + 1;
            v1 = v1 + 8;
            v2 = v8;
            v3 = v3 + 1;
        } while (v2 < (int32_t)this->f0x1e8_32);
    }
    v9 = *(ptr_u *)a2;
    v10 = v9 == NULL;
    if (!v10) {
        v11 = (void *)v9 + 72;
        if (v9->f0x38_32 == -1) {
            v12 = (struct s_1405c0cc0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v12 = v11;
        }
        v13 = v12->f0x0_64;
        if (v13 == *(uint64_u *)sub_1403a6150(shadow_2, u"CollisionType", 1)) {
            sub_1405c9200(this);
            v14 = *(ptr_u *)&g_1423b8df0;
            VCALL(v14, 9)(v14, 39) /* likely */;
        }
        if (v9->f0x38_32 == -1) {
            v11 = (struct s_1405c0cc0_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        }
        v15 = v11->f0x0_64;
        if (v15 == *(uint64_u *)sub_1403a6150(&local_78, u"Layer", 1)) {
            v16 = *(ptr_u *)&g_1423b8df0;
            VCALL(v16, 5)(v16, 62, this) /* likely */;
        }
    }
    if (this->f0x208_64 != 0) {
        if (!v10) {
            if (v9->f0x38_32 == -1) {
                v17 = (struct s_1405c0cc0_36 *)sub_1403a6150(&local_68, u"<uninitialized>", 1);
            } else {
                v17 = (void *)v9 + 72;
            }
            v18 = v17->f0x0_64;
            if (v18 != *(uint64_u *)sub_1403a6150(&local_58, u"BlockRigidBody", 1)) goto L_b28;
        }
        v19 = (struct s_1405c0cc0_38 *)this->f0x208_64;
        v20 = v19->f0x190_32;
        v19->f0x190_32 = ((this->f0xfe_16 ^ v20) & 0x100) ^ v20;
        v21 = *(ptr_u *)&g_1423b8df0;
        VCALL(v21, 9)(v21, 39, v19) /* likely */;
    }
L_b28:
    sub_1405e1590(this, 0, 0);
    v22 = *(uint32_u *)&g_1424f7f78;
    if (v22 >= 1) {
        v23 = *(ptr_u *)&g_1424f7f70;
        v24 = v23;
        v25 = 0;
        while (*(uint64_u *)v24 != (uint64_t)this) {
            v26 = (uint32_t)v25 + 1;
            if (v26 >= v22) goto L_b79;
            v24 = v24 + 32;
            v25 = (uint32_t)v26;
        }
        v27 = (struct s_1405c0cc0_39 *)this->f0xe0_64;
        if (v27 != NULL) {
            if (((this->f0xf8_8 & 1) != 0 || (this->f0xfc_32 & 0x40000) == 0) && (v27->f0xf8_8 & 1) == 0 && (v27->f0xfc_32 & 0x40000) != 0) {
                v28 = (int64_t)(int32_t)v25 << 5;
                v29 = *(ptr_u *)(v23 + v28 + 8);
                if (v29 == NULL) {
                    v30 = 0;
                    v31 = (uint64_t)u"NULL";
                } else if (v29->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v29 + 72, &local_78);
                    v32 = *(uint32_u *)local_70;
                    *(uint32_u *)shadow_0 = 49;
                    v30 = 49;
                    v31 = v32 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 16;
                    *(uint32_u *)&local_70[4] = 16;
                    v33 = sub_140324c10(0, 32, 8) /* likely */;
                    local_78 = v33;
                    v34 = *(uint32_u *)local_70;
                    if (v34 == 0) {
                        v35 = v34;
                        *(uint32_u *)shadow_0 = 49;
                        v30 = 49;
                        v31 = v35 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                    } else {
                        memcpy(v33, u"<uninitialized>", (int64_t)v34 << 1) /* likely */;
                        v36 = *(uint32_u *)local_70;
                        *(uint32_u *)shadow_0 = 49;
                        v30 = 49;
                        v31 = v36 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                    }
                }
                v37 = (struct s_1405c0cc0_39 *)this->f0xe0_64;
                if (v37 != NULL) {
                    if (v37->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v37 + 72, &local_58);
                        v30 = v30 | 8;
                        v38 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v39 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v39;
                        v40 = *(uint32_u *)local_50;
                        if (v40 == 0) {
                            v38 = v40;
                        } else {
                            memcpy(v39, u"<uninitialized>", (int64_t)v40 << 1) /* likely */;
                            v38 = *(uint32_u *)local_50;
                        }
                        v30 = v30 | 8;
                    }
                } else {
                    local_58 = (uint64_t)v37;
                    *(uint32_u *)local_50 = 5;
                    *(uint32_u *)&local_50[4] = 5;
                    v41 = sub_140324c10(v37, 10, 8) /* likely */;
                    local_58 = v41;
                    v42 = *(uint32_u *)local_50;
                    if (v42 == 0) {
                        v38 = v42;
                    } else {
                        memcpy(v41, u"None", (int64_t)v42 << 1) /* likely */;
                        v38 = *(uint32_u *)local_50;
                    }
                }
                *(uint32_u *)shadow_0 = v30 | 4;
                v43 = v38 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                if (this->f0x38_32 != -1) {
                    sub_1403c4d50((void *)this + 72, &local_68);
                    v44 = *(uint32_u *)local_60;
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v45 = sub_140324c10(0, 32, 8) /* likely */;
                    local_68 = v45;
                    v46 = *(uint32_u *)local_60;
                    if (v46 == 0) {
                        v44 = v46;
                    } else {
                        memcpy(v45, u"<uninitialized>", (int64_t)v46 << 1) /* likely */;
                        v44 = *(uint32_u *)local_60;
                    }
                }
                v47 = v30 | 6;
                *(uint32_u *)shadow_0 = v47;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PostEditChange 'Base' failed! Cannot base static actor %s on moveable actor %s - restoring previous base %s", v44 != 0 ? local_68 : (uint64_t)&g_141a682c0, v43, v31) /* likely */;
                *(uint64_u *)local_60 = 0;
                v48 = local_68;
                if (v48 != 0) {
                    sub_140324820(v48) /* likely */;
                    local_68 = 0;
                }
                *(uint64_u *)local_50 = 0;
                v49 = local_58;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    local_58 = 0;
                }
                if (((uint8_t)v47 & 1) != 0) {
                    *(uint64_u *)local_70 = 0;
                    v50 = local_78;
                    if (v50 != 0) {
                        sub_140324820(v50) /* likely */;
                    }
                }
                *(uint64_u *)shadow_0 = 0;
                local_58 = 0;
                *(uint32_u *)local_50 = 0x3f800000;
                this->vt->vf108(this, *(uint64_u *)(v28 + *(uint64_u *)&g_1424f7f70 + 8), &local_58, 1, 0, 0) /* likely */;
                sub_14072f800(this);
                v51 = *(uint32_u *)&g_1424f7f78;
                v23 = *(ptr_u *)&g_1424f7f70;
                goto L_b73;
            }
        }
        v52 = (int64_t)(int32_t)v25 << 5;
        v53 = v52 + (uint64_t)v23;
        v54 = *(ptr_u *)(v53 + 8);
        if (v27 != v54 || this->f0x1d0_64 != *(uint64_u *)(v53 + 16) || this->f0x1d8_64 != *(uint64_u *)(v53 + 24)) {
            v55 = this->f0x1d0_64;
            v56 = this->f0x1d8_64;
            this->f0xe0_64 = (uint64_t)v54;
            this->f0x1d0_64 = *(uint64_u *)(v52 + *(uint64_u *)&g_1424f7f70 + 16);
            this->f0x1d8_64 = *(uint64_u *)(v52 + *(uint64_u *)&g_1424f7f70 + 24);
            *(uint64_u *)shadow_0 = 0;
            local_58 = 0;
            *(uint32_u *)local_50 = 0x3f800000;
            this->vt->vf108(this, v27, &local_58, 1, 0, 0) /* likely */;
            this->f0x1d0_64 = v55;
            this->f0x1d8_64 = v56;
            sub_14072f800(this);
            v51 = *(uint32_u *)&g_1424f7f78;
            v23 = *(ptr_u *)&g_1424f7f70;
        } else {
            v51 = v22;
        }
    L_b73:
        v57 = v51 - (uint32_t)v25;
        if (v57 != 1) {
            memmove(v23 + ((int64_t)(int32_t)v25 << 5), v23 + ((int64_t)(int32_t)(v25 + 1) << 5), (int64_t)(int32_t)(v57 - 1) << 5, v23) /* likely */;
            v51 = *(uint32_u *)&g_1424f7f78;
        }
        v58 = v51 - 1;
        *(uint32_u *)&g_1424f7f78 = v58;
        v59 = (uint32_t)sub_1402d7bd0(v58, *(uint32_u *)&g_1424f7f7c, 32);
        if ((uint32_t)v59 != *(uint32_u *)&g_1424f7f7c) {
            *(uint32_u *)&g_1424f7f7c = v59;
            v60 = *(uint64_u *)&g_1424f7f70;
            if (v60 != 0 || v59 >= 1) {
                *(uint64_u *)&g_1424f7f70 = sub_140324c10(v60, (uint32_t)(v59 << 5), 8) /* likely */;
            }
        }
    }
L_b79:
    *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 940) = 1;
    v61 = *(ptr_u *)&g_1423b8df0;
    VCALL(v61, 9)(v61, 28) /* likely */;
    sub_1403b22b0(this); return;
}
