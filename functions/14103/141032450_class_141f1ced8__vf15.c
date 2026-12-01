/* class_141f1ced8::vf15 @ 0x141032450
 * name: class_141f1ced8::vf15 (vtable); C name class_141f1ced8__vf15
 * 1395 bytes, 82 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410324ad (indirect)
 *   0x1410324c1 (indirect)
 *   0x1410324cc sub_1410329d0
 *   0x1410325cd (indirect)
 *   0x141032632 (indirect)
 *   0x14103265e sub_1410315c0
 *   0x1410326e1 sub_141032190
 *   0x141032754 sub_141032190
 *   0x1410327c9 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x1410327f1 memcpy (import)
 *   0x14103280d memcpy (import)
 *   0x141032822 void AK::MemoryMgr::Free(int, void*)
 *   0x1410328b9 sub_141031d20
 *   0x1410328ef (indirect)
 *   0x141032931 sub_14101ecc0
 *   0x141032985 (indirect)
 * structure: 45 ifs, 0 switches, 10 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ced8 (slot 15, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 15 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 15 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 15 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 15 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 15 of 0x141f1ced8 vtable_141f1ced8 [code]
 *   slot 15 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: i32@rax class_141f1ced8__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1c0b8::vf5 at 0x141025d36, through class_141f1c0b8::vf15_off24
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct s_141032450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032450_32) == 8, "");

struct s_141032450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141032450_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032450_33) == 16, "");

struct s_141032450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032450_34) == 68, "");

struct s_141032450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032450_35) == 73, "");

struct s_141032450_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032450_36) == 4, "");

struct s_141032450_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141032450_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032450_37) == 16, "");

struct s_141032450_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141032450_38 * */
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032450_38) == 68, "");

// 0x141032450 class_141f1ced8__vf15 (1395 bytes)
// likely: the result (heuristic)
int32_t class_141f1ced8__vf15(struct class_141f1ced8 *this, void *a2)
{
    void *v1, *v3, *v10, *v12, *v15, *v17, *v20, *v22, *v29, *v33, *v35, *v37, *v46, *v52, *v53, *v62,
        *v64, *v68, *v70, *v75;
    int8_t v2, v5, v11, v14, v21, v26, v36, v39;
    uint32_t v4, v13, v23, v24, v25, v27, v30, v40, v42, v45, v47, v48, v49, v50, v56, v66, v67, v69,
        v71, v72;
    bool v6, v28, v41, v43;
    struct s_141032450_32 *v7;
    uint64_t v8, v9, v19, v38, v51, v55, v57, v58, v59, v60;
    uint8_t v16, v18, v34;
    struct s_141032450_34 *v31;
    struct s_141032450_35 *v32, *v44;
    uint16_t v54, v63, v65;
    struct s_141032450_36 *v61;
    struct s_141032450_37 *v73;
    struct s_141032450_38 *v74;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    v3 = v1 + 1;
    *(ptr_u *)a2 = v3;
    v4 = (uint32_t)(uint8_t)v2 & 0x7f;
    if (v2 <= -1) {
        do {
            v5 = *(uint8_t *)v3;
            v3 = v3 + 1;
            *(ptr_u *)a2 = v3;
            v4 = ((uint32_t)(uint8_t)v5 & 0x7f) | (v4 << 7);
        } while (v5 < 0);
    }
    v6 = v4 == 0;
    if (!v6) {
        if ((uint8_t)this->vt->vf16__purecall(this) /* likely */ == 0) {
            return 52;
        }
        v7 = (struct s_141032450_32 *)this->vt->vf8__purecall(this) /* likely */;
        if ((uint8_t)sub_1410329d0(v7, v4) == 0) {
            return 52;
        }
        if (!v6) {
            v8 = 0;
            v9 = v4;
            do {
                v10 = *(ptr_u *)a2;
                v11 = *(uint8_t *)v10;
                v12 = v10 + 1;
                *(ptr_u *)a2 = v12;
                v13 = (uint32_t)(uint8_t)v11 & 0x7f;
                if (v11 > -1) goto continue_b11;
                do {
                    v14 = *(uint8_t *)v12;
                    v12 = v12 + 1;
                    *(ptr_u *)a2 = v12;
                    v13 = ((uint32_t)(uint8_t)v14 & 0x7f) | (v13 << 7);
                } while (v14 < 0);
            continue_b11:
                *(uint16_u *)(v8 + v7->f0x0_64) = v13;
                v15 = *(ptr_u *)a2;
                v16 = *(uint8_t *)v15;
                *(ptr_u *)a2 = v15 + 1;
                *(uint8_t *)(v8 + v7->f0x0_64 + 2) = v16;
                v17 = *(ptr_u *)a2;
                v18 = *(uint8_t *)v17;
                *(ptr_u *)a2 = v17 + 1;
                v19 = v7->f0x0_64 + v8 + 3;
                *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfe;
                *(uint8_t *)v19 = *(uint8_t *)v19 | (v18 != 0);
                v8 = v8 + 4;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        this = (struct class_141f1ced8 *)shadow_0;
    }
    v20 = *(ptr_u *)a2;
    v21 = *(uint8_t *)v20;
    v22 = v20 + 1;
    *(ptr_u *)a2 = v22;
    v23 = (uint32_t)(uint8_t)v21 & 0x7f;
    shadow_3 = v23;
    if (v21 > -1) {
        v24 = v23;
    } else {
        v25 = v23;
        do {
            v26 = *(uint8_t *)v22;
            v22 = v22 + 1;
            *(ptr_u *)a2 = v22;
            v27 = ((uint32_t)(uint8_t)v26 & 0x7f) | (v25 << 7);
            v25 = v27;
        } while (v26 < 0);
        shadow_3 = v27;
        v24 = v27;
    }
    v28 = v24 == 0;
    if (!v28) {
        if ((uint8_t)this->vt->vf16__purecall(this) /* likely */ == 0) {
            return 52;
        }
    }
    shadow_1 = 0;
    if (!v28) {
        for (;;) {
            v29 = *(ptr_u *)a2;
            v30 = *(uint32_u *)v29;
            *(ptr_u *)a2 = v29 + 4;
            v31 = *(ptr_u *)(this->vt->vf18__purecall(this) /* likely */ + 8);
            if (v31 != NULL && v31->f0x40_32 <= v30) break;
            local_48 = (uint64_t)v31;
            local_40 = 0;
            v32 = (struct s_141032450_35 *)sub_1410315c0(this, v30, &local_48);
            local_50 = (uint64_t)v32;
            if (v32 == NULL) break;
            v33 = *(ptr_u *)a2;
            v34 = *(uint8_t *)v33;
            *(ptr_u *)a2 = v33 + 1;
            v32->f0x48_8 = v34;
            v35 = *(ptr_u *)a2;
            v36 = *(uint8_t *)v35;
            v37 = v35 + 1;
            *(ptr_u *)a2 = v37;
            v38 = (uint32_t)(uint8_t)v36 & 0x7f;
            if (v36 <= -1) {
                local_50 = (uint64_t)v32;
                do {
                    v39 = *(uint8_t *)v37;
                    v37 = v37 + 1;
                    *(ptr_u *)a2 = v37;
                    v38 = ((uint32_t)(uint8_t)v39 & 0x7f) | ((uint32_t)v38 << 7);
                } while (v39 < 0);
            }
            v40 = (uint16_t)v38;
            local_58 = v40;
            v41 = (uint16_t)v38 == 0;
            if (v41) goto continue_b61;
            v42 = v32->f0x2c_32;
            if (v40 > v42) {
                v43 = (uint8_t)sub_141032190((void *)v32 + 32, v40 - v42, v38) /* likely */ != 0;
                if (!v43) {
                    return v43 ? (uint32_t)1 : 52;
                }
            }
            if (v41) goto continue_b61;
            v44 = v32;
            v45 = 0;
            for (;;) {
                v46 = *(ptr_u *)a2;
                v47 = *(uint32_u *)v46;
                *(ptr_u *)a2 = v46 + 4;
                v48 = v44->f0x28_32;
                if (v48 == 0 || *(uint32_u *)(v32->f0x20_64 + (uint64_t)v48 * 24 - 24) < v47) {
                    v49 = v32->f0x2c_32;
                    if (v48 >= v49) {
                        if ((uint8_t)sub_141032190((void *)v32 + 32, v49 == 0 ? 1 : (v49 >> 1) + v49, 1) /* likely */ == 0) goto L_b67;
                    }
                    if (v48 < v32->f0x2c_32) {
                        v50 = v32->f0x28_32;
                        v51 = v32->f0x20_64 + (uint64_t)v50 * 24;
                        v32->f0x28_32 = v50 + 1;
                        if (v51 != 0) {
                            *(uint32_u *)v51 = 0;
                            v52 = (void *)(v51 + 8);
                            *(uint64_u *)v52 = 0;
                            *(uint32_u *)(v51 + 16) = 0xffffffff;
                            *(uint32_u *)v51 = v47;
                            v53 = *(ptr_u *)a2;
                            v54 = *(uint16_u *)v53;
                            *(ptr_u *)a2 = v53 + 2;
                            v55 = *(uint64_u *)v52;
                            if (v54 == 0) {
                                if (v55 == 0) {
                                    v56 = 1;
                                } else {
                                    AK__MemoryMgr__Free(0) /* likely */;
                                    *(uint64_u *)v52 = 0;
                                    v56 = 1;
                                }
                            } else {
                                v57 = (uint64_t)v54 << 1;
                                v58 = (uint32_t)(v57 + 5) & 0xfffffffc;
                                v59 = (uint64_t)v54 << 2;
                                v60 = AK__MemoryMgr__Realloc(0, v55, (uint32_t)(v58 + v59)) /* likely */;
                                if (v60 != 0) {
                                    *(uint16_u *)v60 = v54;
                                    memcpy(v60 + 2, *(uint64_u *)a2, v57) /* likely */;
                                    *(uint64_u *)a2 = *(uint64_u *)a2 + v57;
                                    memcpy(v58 + v60, *(uint64_u *)a2, v59) /* likely */;
                                    *(uint64_u *)a2 = *(uint64_u *)a2 + v59;
                                    *(uint64_u *)v52 = v60;
                                    v56 = 1;
                                } else {
                                    v56 = 52;
                                }
                            }
                            v61 = *(ptr_u *)v52;
                            if (v61 != NULL && v61->f0x0_16 >= 2) {
                                v62 = (void *)v61 + 4;
                                v63 = v61->f0x2_16;
                                for (;;) {
                                    if (v61 == NULL) {
                                        v64 = NULL;
                                        v61 = NULL;
                                    } else {
                                        v64 = (void *)v61 + (((uint64_t)*(uint16_u *)*(uint64_u *)v52 + 1) << 1);
                                    }
                                    if (v62 == v64) break;
                                    v65 = *(uint16_u *)v62;
                                    if (v65 <= v63) {
                                        v56 = 31;
                                        return v56;
                                    }
                                    v62 = v62 + 2;
                                    v63 = v65;
                                }
                            }
                            if (v56 != 1) {
                                return v56;
                            }
                            v44 = (struct s_141032450_35 *)local_50;
                            v66 = v45 + 1;
                            if (v66 < local_58) goto continue_141032715;
                            break;
                        }
                    }
                }
            L_b67:
                v67 = v44->f0x28_32;
                if (v67 < 4) {
                    if (v67 != 0) {
                        v68 = (void *)v44->f0x20_64;
                        v69 = 0;
                        do {
                            v70 = v68 + (uint64_t)v69 * 24;
                            if (*(uint32_u *)v70 == v47) {
                                return v70 != NULL ? (uint32_t)56 : 52;
                            }
                            v71 = v69 + 1;
                            v69 = v71;
                        } while (v69 < v67);
                    }
                    v70 = NULL;
                } else {
                    v70 = (void *)sub_14101ecc0((void *)v44 + 32, v47);
                }
                return v70 != NULL ? (uint32_t)56 : 52;
            continue_141032715:
                v45 = v66;
            }
            v32 = v44;
            this = (struct class_141f1ced8 *)shadow_0;
        continue_b61:
            sub_141031d20(v32);
            v72 = shadow_1 + 1;
            shadow_1 = v72;
            if (v72 >= shadow_3) goto L_b63;
        }
        v73 = (struct s_141032450_37 *)this->vt->vf18__purecall(this) /* likely */;
        if (v73 == NULL) {
            v74 = NULL;
            return v74 != NULL ? (uint32_t)56 : 52;
        }
        v74 = (struct s_141032450_38 *)v73->f0x8_64;
        while (v74 != NULL) {
            if (v74->f0x40_32 == v30) {
                return v74 != NULL ? (uint32_t)56 : 52;
            }
            v74 = (struct s_141032450_38 *)v74->f0x10_64;
        }
        v74 = NULL;
        return v74 != NULL ? (uint32_t)56 : 52;
    }
L_b63:
    v75 = (void *)(uint64_t)this->vt;
    this->f0x8_8 = 1;
    ((struct class_141f1ced8_vtbl *)v75)->vf12__purecall(this) /* likely */;
    return 1;
}
