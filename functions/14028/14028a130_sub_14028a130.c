/* sub_14028a130 @ 0x14028a130
 * 1159 bytes, 77 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028a150 sub_14028a5c0
 *   0x14028a165 (indirect)
 *   0x14028a175 (indirect)
 *   0x14028a198 (indirect)
 *   0x14028a1c2 sub_140282520
 *   0x14028a28d sub_1402c4250
 *   0x14028a2e7 memcpy (import)
 *   0x14028a323 sub_1402c4290
 *   0x14028a459 (indirect)
 *   0x14028a4c7 sub_1402c4290
 *   0x14028a542 memset (import)
 * structure: 39 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a618e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14028a130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a628b0; /* likely: a class, its layout is in types.h */

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a618e8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x2c_32, f0x38_64, f0x4c_32, f0x50_32, f0x58_64, f0x60_8, f0x68_8 */

struct s_14028a130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_32) == 32, "");

struct s_14028a130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_33) == 248, "");

struct s_14028a130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_14028a130_35 * */
    uint64_t f0x458_64; /* struct s_14028a130_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_34) == 1120, "");

struct s_14028a130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_35) == 240, "");

struct s_14028a130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_36) == 240, "");

struct s_14028a130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_14028a130_38 * */
    uint64_t f0x458_64; /* struct s_14028a130_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_37) == 1120, "");

struct s_14028a130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_38) == 240, "");

struct s_14028a130_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a130_39) == 240, "");

// 0x14028a130 sub_14028a130 (1159 bytes)
// likely: that there is no result (heuristic)
void sub_14028a130(struct class_141a618e8 *this, struct class_141a60bd8 *a2, struct class_141a62750 *a3, struct class_141a628b0 *a4)
{
    int32_t v1, v4, v16, v18, v33, v38, v41, v47, v51, v53, v54, v55;
    uint64_t v2, v9, v14, v22, v23, v24, v26, v27, v44, v45, v48, v49, v50;
    uint32_t v3, v10, v12, v17, v20, v28, v29, v34, v35, v39, v46, v52;
    int64_t v5, v6, v7, v8, v11, v25, v43, v56;
    struct s_14028a130_32 *v13;
    struct s_14028a130_33 *v15;
    void *v19, *v30, *v31, *v36, *v40;
    bool v21, v42;
    struct s_14028a130_34 *v32;
    struct s_14028a130_37 *v37;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    sub_14028a5c0(this, a2, a3);
    v1 = this->f0xc_32;
    if (this->f0x68_8 == 0) {
        v2 = a2->vt->vf10__purecall(a2) /* likely */;
        v3 = (uint32_t)a2->vt->vf8__purecall(a2) /* likely */;
        a4->vt->vf1__purecall(a4, a3->f0x18_64, a3->f0xc_32, v2, v3, 0xffffffff) /* likely */;
        return;
    }
    v4 = this->f0x2c_32;
    if (v4 >= 2) {
        sub_140282520((void *)this + 40, &shadow_0, 0, (uint32_t)(v4 - 1));
    }
    local_48 = v4;
    local_68 = 0;
    shadow_0 = 1;
    local_50 = v1;
    if (v1 < 1) {
        return;
    }
    local_58 = 0;
    local_60 = 1;
    v5 = 0;
    v6 = v1;
    v7 = 0;
    v8 = v4;
    v9 = 0;
    v10 = 1;
    v11 = 1;
    do {
        a3 = (struct class_141a62750 *)(((uint64_t)a3 & 0xffffffffffffff00) | 1);
        v12 = *(uint32_u *)(this->f0x18_64 + (v5 << 3));
        if (v5 < v6) {
            v13 = (struct s_14028a130_32 *)shadow_2;
            do {
                v14 = this->f0x18_64 + (v5 << 3);
                if (*(uint32_u *)v14 != v12) break;
                v15 = *(ptr_u *)(v13->f0x18_64 + ((int64_t)*(int32_u *)(v14 + 4) << 3));
                v16 = this->f0x50_32;
                v17 = this->f0x4c_32;
                if (v17 == (uint32_t)v16) {
                    if (v17 != 0) {
                        v18 = v17 << 1;
                    } else {
                        v18 = 1;
                    }
                    if (v16 < v18) {
                        if (v18 == 0) {
                            v19 = NULL;
                        } else {
                            v19 = (void *)sub_1402c4250((int64_t)v18 << 3, 16) /* likely */;
                        }
                        v20 = this->f0x4c_32;
                        v21 = (int32_t)v20 < 1;
                        if (!v21 && v20 >= 2) {
                            v22 = this->f0x58_64;
                            v23 = (int64_t)(int32_t)(v20 - 1) << 3;
                            v24 = (uint64_t)v19 + v23;
                            if (((uint64_t)v19 > v22 + v23 || v24 < v22) && ((uint64_t)v19 > (uint64_t)&this->f0x58_64 || v24 < (uint64_t)&this->f0x58_64)) {
                                memcpy(v19, v22, (int64_t)(int32_t)v20 << 3, (void *)this + 88) /* likely */;
                                goto L_b26;
                            }
                        }
                        if (!v21) {
                            v25 = 0;
                            do {
                                v26 = v25 << 3;
                                *(uint64_u *)(v19 + v26) = *(uint64_u *)(this->f0x58_64 + v26);
                                v25 = v25 + 1;
                            } while (v25 < (int32_t)v20);
                        }
                    L_b26:
                        v27 = this->f0x58_64;
                        if (v27 != 0 && this->f0x60_8 != 0) {
                            sub_1402c4290(v27);
                        }
                        v6 = local_50;
                        this->f0x60_8 = 1;
                        this->f0x58_64 = (uint64_t)v19;
                        this->f0x50_32 = v18;
                    }
                }
                *(ptr_u *)(this->f0x58_64 + ((int64_t)(int32_t)this->f0x4c_32 << 3)) = v15;
                this->f0x4c_32 = this->f0x4c_32 + 1;
                v28 = v15->f0xf4_32;
                if (v28 != 2) {
                    a3 = (struct class_141a62750 *)(uint64_t)(v28 != 5 ? 0 : (uint32_t)(uint8_t)(uint64_t)a3);
                }
                v5 = v5 + 1;
            } while (v5 < v6);
            v7 = local_58;
            v8 = local_48;
            v9 = local_68;
            v10 = shadow_0;
            v11 = local_60;
        }
        if (v7 >= v8) {
            v29 = 0;
            v30 = NULL;
        } else {
            v31 = (void *)this->f0x38_64;
            v32 = *(ptr_u *)(v31 + (v7 << 3));
            v33 = *(uint32_u *)(v32->f0x450_64 + 236);
            if (v33 > -1) {
                v34 = v33;
            } else {
                v34 = *(uint32_u *)(v32->f0x458_64 + 236);
            }
            if (v34 != v12) {
                v29 = 0;
                v30 = NULL;
            } else {
                v11 = v7 + 1;
                local_60 = v11;
                v35 = v9 + 1;
                shadow_0 = v35;
                if (v11 >= v8) {
                    v10 = v35;
                } else {
                    v36 = v31 + (v11 << 3);
                    v10 = v35;
                    do {
                        v37 = *(ptr_u *)v36;
                        v38 = *(uint32_u *)(v37->f0x450_64 + 236);
                        if (v38 > -1) {
                            v39 = v38;
                        } else {
                            v39 = *(uint32_u *)(v37->f0x458_64 + 236);
                        }
                        if (v12 != v39) break;
                        v10 = v10 + 1;
                        v11 = v11 + 1;
                        v36 = v36 + 8;
                    } while (v11 < v8);
                    shadow_0 = v10;
                    local_60 = v11;
                }
                v29 = v10 - (uint32_t)v9;
                v30 = v31 + ((int64_t)(int32_t)v9 << 3);
            }
        }
        if ((uint8_t)(uint64_t)a3 == 0) {
            v40 = (void *)shadow_3;
            VCALL(v40, 1)(v40, this->f0x58_64, this->f0x4c_32, v30, v29, v12) /* likely */;
            v10 = shadow_0;
        }
        if (v29 != 0) {
            local_68 = v10;
            local_58 = v11;
            v9 = v10;
        }
        v41 = this->f0x4c_32;
        if (v41 <= 0) {
            v42 = v41 > -1;
            if (!v42) {
                if ((int32_t)this->f0x50_32 <= -1) {
                    if (v41 >= 1) {
                        v43 = 0;
                        do {
                            v44 = v43 << 3;
                            *(uint64_u *)v44 = *(uint64_u *)(this->f0x58_64 + v44);
                            v43 = v43 + 1;
                        } while (v43 < v41);
                    }
                    v45 = this->f0x58_64;
                    if (v45 != 0 && this->f0x60_8 != 0) {
                        sub_1402c4290(v45);
                    }
                    this->f0x58_64 = 0;
                    this->f0x50_32 = 0;
                    this->f0x60_8 = 1;
                    v46 = -v41;
                    v47 = v41;
                    goto L_b61;
                }
            }
            if (v42) {
                v47 = v41;
            } else {
                v46 = -v41;
                v47 = v41;
            L_b61:
                if (v46 >= 2) {
                    v48 = this->f0x58_64;
                    v49 = v48 + ((int64_t)v41 << 3);
                    v50 = v48 - 8;
                    if (v49 > (uint64_t)&this->f0x58_64 || v50 < (uint64_t)&this->f0x58_64) {
                        v51 = v46 & 0x80000001;
                        if (v51 > -1) {
                            v52 = v51;
                        } else {
                            v52 = ((uint32_t)(v51 - 1) | 0xfffffffe) + 1;
                        }
                        v53 = -v52;
                        do {
                            v54 = v47 + 2;
                            v47 = v54;
                        } while (v47 < v53);
                        v55 = v53 - v41 + 1;
                        memset(v49, 0, (int64_t)((v55 - (v55 >> 31)) >> 1) << 4, v50) /* likely */;
                        v47 = v54;
                    }
                }
            }
            if (v47 > -1) goto continue_b74;
            v56 = (int64_t)v47 << 3;
            do {
                *(uint64_u *)(v56 + this->f0x58_64) = 0;
                v56 = v56 + 8;
            } while (v56 < 0);
        }
    continue_b74:
        v6 = local_50;
        v10 = shadow_0;
        v8 = local_48;
        v7 = local_58;
        this->f0x4c_32 = 0;
    } while (v5 < v6);
    return;
}
