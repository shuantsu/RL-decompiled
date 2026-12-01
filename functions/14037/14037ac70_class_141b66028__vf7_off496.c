/* class_141b66028::vf7_off496 @ 0x14037ac70
 * name: class_141b66028::vf7_off496 (vtable); C name class_141b66028__vf7_off496
 * 1629 bytes, 91 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9cd0
 * calls:
 *   0x14037adc0 GetOutermost
 *   0x14037ade9 sub_140324c10
 *   0x14037ae0a memcpy (import)
 *   0x14037ae46 sub_140324c10
 *   0x14037ae67 memcpy (import)
 *   0x14037ae76 sub_1403c4d50
 *   0x14037ae91 sub_1402d4220
 *   0x14037aeb2 sub_1403a6150
 *   0x14037aecb sub_140324820
 *   0x14037aee5 sub_140324820
 *   0x14037af41 sub_1402d86e0
 *   0x14037af8d sub_1402d86e0
 *   0x14037afb6 sub_1402d5f50
 *   0x14037afd4 sub_140396550
 *   0x14037b0ae GetOutermost
 *   0x14037b0d3 sub_1403ab3f0
 *   0x14037b122 sub_140398300
 *   0x14037b143 sub_1403c4d50
 *   0x14037b173 sub_140396550
 *   0x14037b186 sub_140324820
 *   0x14037b19c sub_140324820
 *   0x14037b1cf (indirect)
 *   0x14037b200 sub_1403963c0
 *   0x14037b219 sub_140324820
 *   0x14037b240 (indirect)
 *   0x14037b28f (indirect)
 *   0x14037b2ac (indirect)
 * structure: 44 ifs, 0 switches, 7 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141b65440 u"Found delayed fixup for this object location, preserving cro..."
 *   0x141b654f0 u"Saving cross level reference %x [%s / %s]"
 *   0x141b65548 u"NULL"
 *   0x141b65560 u"Trying to serialize a crosslevel pointer to Obj, but it wasn..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1178 g_1422b1178 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141b66028 (slot 7 of its table at +0x1f0, overrides sub_1402d4060)
 * vtable slots:
 *   slot 7 of 0x141b662a8 vtable_141b662a8 [code]
 * interface:
 *   signature: i64@rax class_141b66028__vf7_off496(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

struct s_14037ac70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_32) == 60, "");

struct s_14037ac70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_33) == 76, "");

struct s_14037ac70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_34) == 16, "");

struct s_14037ac70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_35) == 60, "");

struct s_14037ac70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_36) == 12, "");

struct s_14037ac70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_37) == 8, "");

struct s_14037ac70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_38) == 124, "");

struct s_14037ac70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_39) == 28, "");

struct s_14037ac70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_40) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14037ac70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14037ac70_42 * */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_41) == 292, "");

struct s_14037ac70_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_42) == 20, "");

struct s_14037ac70_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ac70_43) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037ac70 class_141b66028__vf7_off496 (1629 bytes)
// likely: the result (heuristic)
struct class_141a681c8 *class_141b66028__vf7_off496(struct class_141a681c8 *this, void *a2)
{
    void *v1, *v16, *v18, *v30, *v34;
    struct s_14037ac70_32 *v2, *v57, *v59, *v66;
    struct s_14037ac70_34 *v3, *v32;
    uint64_t v4, v14, v21, v23, v26, v27, v28, v40, v41, v47, v49, v50, v51, v52, v53, v58, v60, v62,
        v63, v68;
    struct s_14037ac70_33 *v5;
    int32_t v6, v17, v22, v24, v31, v36, v38, v39, v54, v55, v56, v64, v65, v69, v70;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v15, v19, v42, v43, v44, v45, v46, v61, v67;
    struct s_14037ac70_35 *v20;
    struct s_14037ac70_36 *v25;
    struct s_14037ac70_38 *v29;
    struct s_14037ac70_40 *v33;
    struct s_14037ac70_41 *v35;
    struct s_14037ac70_42 *v37;
    struct s_14037ac70_43 *v48;
    uint8_t local_b8[4];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_94[4];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    *(uint32_u *)shadow_2 = 0;
    local_98 = 0;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (void *)this + 184;
        if (*(uint32_u *)v1 != 0) {
            *(uint32_u *)v1 = 0;
            local_a0 = 0;
            v2 = *(ptr_u *)a2;
            if (v2 == NULL) {
                v3 = NULL;
                v4 = local_a0;
            } else {
                v5 = *(ptr_u *)&g_1422b1178;
                v6 = v5->f0x48_32;
                if (v6 != 0) {
                    v7 = ((uint32_t)(uint64_t)v2 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v2);
                    v8 = -(uint32_t)((uint64_t)v2 + v7) ^ (v7 >> 13);
                    v9 = ((uint32_t)(uint64_t)v2 - v8 - v7) ^ (v8 >> 12);
                    v10 = (v7 - v9 - v8) ^ (v9 << 16);
                    v11 = (v8 - v10 - v9) ^ (v10 >> 5);
                    v12 = (v9 - v11 - v10) ^ (v11 >> 3);
                    v13 = (v12 << 10) ^ (v10 - v12 - v11);
                    v14 = v5->f0x40_64;
                    v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v5 + 56 : 0) | v14) + ((((int32_t)(v11 - v13 - v12) ^ ((uint64_t)v13 >> 15)) & ((int64_t)v6 - 1)) << 2));
                    v16 = (void *)v5->f0x0_64;
                    v17 = v15;
                    while (v17 != -1) {
                        v18 = v16 + ((int64_t)v17 << 5);
                        if (*(uint64_u *)v18 == (uint64_t)v2) goto L_b9;
                        v19 = *(uint32_u *)(v18 + 24);
                        v17 = v19;
                    }
                }
                v18 = NULL;
            L_b9:
                v3 = (struct s_14037ac70_34 *)(v18 == NULL ? 0 : (uint64_t)v18 + 8);
                v20 = (struct s_14037ac70_35 *)GetOutermost(v2);
                if (v20 != NULL) {
                    if (v20->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v20 + 72, &local_b0);
                    } else {
                        local_b0 = 0;
                        *(uint32_u *)local_a8 = 16;
                        *(uint32_u *)&local_a8[4] = 16;
                        v21 = sub_140324c10(0, 32, 8) /* likely */;
                        local_b0 = v21;
                        v22 = *(uint32_u *)local_a8;
                        if (v22 != 0) {
                            memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                        }
                    }
                    *(uint32_u *)shadow_2 = 48;
                    local_98 = 48;
                } else {
                    local_b0 = 0;
                    *(uint32_u *)local_a8 = 5;
                    *(uint32_u *)&local_a8[4] = 5;
                    v23 = sub_140324c10(0, 10, 8) /* likely */;
                    local_b0 = v23;
                    v24 = *(uint32_u *)local_a8;
                    if (v24 != 0) {
                        memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                    }
                    *(uint32_u *)shadow_2 = 16;
                    local_98 = 16;
                }
                v25 = (struct s_14037ac70_36 *)sub_1402d4220((void *)v5 + 240, &local_90, &local_b0);
                if (v25->f0x8_32 == 0) {
                    v26 = (uint64_t)&g_141a682c0;
                } else {
                    v26 = v25->f0x0_64;
                }
                v4 = *(uint64_u *)sub_1403a6150(shadow_3, v26, 1);
                local_a0 = v4;
                local_88 = 0;
                v27 = local_90;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_90 = 0;
                    v4 = local_a0;
                }
                *(uint64_u *)local_a8 = 0;
                v28 = local_b0;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    v4 = local_a0;
                }
                if (v3 != NULL) goto L_b45;
            }
            if (*(uint64_u *)a2 == 0) {
                v29 = *(ptr_u *)&g_1422b1178;
                v30 = (void *)v29 + 80;
                local_78 = (uint64_t)v30;
                local_70 = 0;
                local_6c = 1;
                local_68 = (uint64_t)v29 + 96;
                local_60 = 0xffffffff;
                local_5c = 0;
                local_58 = 0;
                if (v29->f0x78_32 == 0) {
                    v31 = 0;
                } else {
                    sub_1402d86e0(&local_70);
                    v31 = local_5c;
                }
                local_50 = (uint64_t)v30;
                local_48 = (uint64_t)v30;
                *(uint64_u *)local_40 = 0;
                for (;;) {
                    if (v31 < 0 || v31 >= *(int32_u *)(local_68 + 24)) break;
                    v32 = (struct s_14037ac70_34 *)(*(uint64_u *)local_78 + (int64_t)v31 * 40);
                    if (*(uint32_u *)((void *)v32 + 24) + *(uint64_u *)((void *)v32 + 16) == (uint64_t)a2) {
                        v3 = v32;
                        break;
                    }
                    local_60 = local_60 & ~local_6c;
                    sub_1402d86e0(&local_70);
                    v31 = local_5c;
                }
                if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
                    v33 = (struct s_14037ac70_40 *)local_48;
                    sub_1402d5f50(v33, v33->f0x8_32 - v33->f0x34_32, 1);
                }
                if (v3 == NULL) {
                    v4 = local_a0;
                } else {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 202, u"Found delayed fixup for this object location, preserving cross-level reference...") /* likely */;
                    *(uint64_u *)shadow_3 = 0;
                    local_a0 = 0;
                    v4 = 0;
                }
            }
            if (v3 == NULL) goto L_b81;
        L_b45:
            *(uint32_u *)shadow_3 = 0;
            v34 = (void *)this - 400;
            v35 = *(ptr_u *)v34;
            v36 = v35->f0x120_32;
            *(uint32_u *)local_b8 = v36;
            if (v36 >= 1) {
                v37 = (struct s_14037ac70_42 *)v35->f0x118_64;
                v38 = 0;
                v39 = v36;
                do {
                    if (v4 != 0 && v37->f0x0_64 != v4) goto continue_b55;
                    v40 = v37->f0x8_64;
                    v41 = ((int64_t)(int32_t)v37->f0x10_32 << 4) + v40;
                    if (v40 >= v41) goto continue_b55;
                    v42 = v3->f0x0_32;
                    v43 = v3->f0x4_32;
                    v44 = v3->f0x8_32;
                    v45 = v3->f0xc_32;
                    do {
                        if (((v43 ^ *(uint32_u *)(v40 + 4)) | (v44 ^ *(uint32_u *)(v40 + 8)) | (v45 ^ *(uint32_u *)(v40 + 12)) | (v42 ^ *(uint32_u *)v40)) != 0) goto continue_14037b073;
                        v46 = (uint32_t)((v40 - v37->f0x8_64) >> 4);
                        if (v46 == -1) break;
                        *(uint32_u *)shadow_3 = (v38 << 16) | v46 | 0xf0000000;
                        sub_140398300(&local_b0, u"%08X%08X%08X%08X", v42, v43, v44, v45, v36) /* likely */;
                        v47 = *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0;
                        v48 = (struct s_14037ac70_43 *)sub_1403c4d50(&local_a0, &local_90);
                        if (v48->f0x8_32 == 0) {
                            v49 = (uint64_t)&g_141a682c0;
                        } else {
                            v49 = v48->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 202, u"Saving cross level reference %x [%s / %s]", *(uint32_u *)shadow_3, v49, v47) /* likely */;
                        local_88 = 0;
                        v50 = local_90;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                            local_90 = 0;
                        }
                        *(uint64_u *)local_a8 = 0;
                        v51 = local_b0;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                        }
                        if (this->f0x50_32 == 0) {
                            v52 = (uint64_t)shadow_3;
                            this->vt->vf1_DumpTempAllocsToFile(this, v52, 4) /* likely */;
                            return this;
                        }
                        v53 = (uint64_t)&shadow_3[3];
                        v54 = 3;
                        do {
                            this->vt->vf1_DumpTempAllocsToFile(this, v53, 1) /* likely */;
                            v55 = v54 - 1;
                            v53 = v53 - 1;
                            v54 = v55;
                        } while (v54 > -1);
                        return this;
                    continue_14037b073:
                        v40 = v40 + 16;
                    } while (v40 < v41);
                    v39 = *(uint32_u *)local_b8;
                continue_b55:
                    v56 = v38 + 1;
                    v37 = (void *)v37 + 24;
                    v38 = v56;
                } while (v38 < v39);
                a2 = (void *)shadow_1;
            }
            v57 = *(ptr_u *)a2;
            if (v57 != NULL) {
                v58 = GetOutermost(v57);
                if (*(uint64_u *)v34 == v58) goto L_b81;
            }
            v59 = *(ptr_u *)a2;
            if (v59 == NULL) {
                v60 = (uint64_t)u"NULL";
            } else {
                sub_1403ab3f0(v59, &local_b0, 0);
                v61 = *(uint32_u *)shadow_2 | 3;
                *(uint32_u *)shadow_2 = v61;
                local_98 = v61;
                v60 = *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Trying to serialize a crosslevel pointer to Obj, but it wasn't found in the ImportGuids anywhere", v60) /* likely */;
            if ((*(uint8_t *)shadow_2 & 1) != 0) {
                *(uint64_u *)local_a8 = 0;
                v62 = local_b0;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                }
            }
            *(uint32_u *)local_b8 = 0;
            if (this->f0x50_32 == 0) {
                v52 = (uint64_t)local_b8;
                this->vt->vf1_DumpTempAllocsToFile(this, v52, 4) /* likely */;
                return this;
            }
            v63 = (uint64_t)&local_b8[3];
            v64 = 3;
            do {
                this->vt->vf1_DumpTempAllocsToFile(this, v63, 1) /* likely */;
                v65 = v64 - 1;
                v63 = v63 - 1;
                v64 = v65;
            } while (v64 > -1);
            return this;
        }
    }
L_b81:
    v66 = *(ptr_u *)a2;
    if (v66 == NULL) {
        v67 = 0;
    } else {
        v67 = *(uint32_u *)(*(uint64_u *)((void *)this + 152) + ((int64_t)(int32_t)v66->f0x38_32 << 2));
    }
    *(uint32_u *)local_94 = v67;
    if (this->f0x50_32 == 0) {
        v52 = (uint64_t)local_94;
        this->vt->vf1_DumpTempAllocsToFile(this, v52, 4) /* likely */;
        return this;
    }
    v68 = (uint64_t)&local_94[3];
    v69 = 3;
    do {
        this->vt->vf1_DumpTempAllocsToFile(this, v68, 1) /* likely */;
        v70 = v69 - 1;
        v68 = v68 - 1;
        v69 = v70;
    } while (v69 > -1);
    return this;
}
