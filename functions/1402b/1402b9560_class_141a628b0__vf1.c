/* class_141a628b0::vf1 @ 0x1402b9560
 * name: class_141a628b0::vf1 (vtable); C name class_141a628b0__vf1
 * 1303 bytes, 96 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b95cb (indirect)
 *   0x1402b96ff (indirect)
 *   0x1402b9762 sub_1402c4250
 *   0x1402b97b2 memcpy (import)
 *   0x1402b97e5 sub_1402c4290
 *   0x1402b9872 sub_1402c4250
 *   0x1402b98c2 memcpy (import)
 *   0x1402b98f5 sub_1402c4290
 *   0x1402b9978 sub_1402c4250
 *   0x1402b99c8 memcpy (import)
 *   0x1402b9a08 sub_1402c4290
 *   0x1402b9a58 sub_1402b91d0
 * structure: 44 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a628b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a628b0 vtable_141a628b0 [code]
 * interface:
 *   signature: void class_141a628b0__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a628b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x3c_32, f0x40_32, f0x48_64, f0x50_8, f0x5c_32, f0x60_32, f0x68_64, f0x70_8, f0x7c_32, f0x80_32, … (18 in all) */

struct s_1402b9560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402b9560_33 * */
    uint64_t f0x30_64; /* struct s_1402b9560_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9560_32) == 56, "");

struct s_1402b9560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9560_33) == 240, "");

struct s_1402b9560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9560_34) == 240, "");

struct s_1402b9560_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402b9560_36 * */
    uint64_t f0x30_64; /* struct s_1402b9560_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9560_35) == 56, "");

struct s_1402b9560_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9560_36) == 240, "");

struct s_1402b9560_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9560_37) == 240, "");

struct s_1402b9560_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9560_38) == 76, "");

// 0x1402b9560 class_141a628b0__vf1 (1303 bytes)
// likely: that there is no result (heuristic)
void class_141a628b0__vf1(struct class_141a628b0 *this, void *a2, int32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v4, v5, v11, v15, v19, v23, v25, v37, v39, v51, v53;
    void *v3, *v6, *v7, *v8, *v16, *v26, *v40, *v54, *v64;
    int64_t v9, v22, v32, v35, v36, v46, v49, v50, v60, v63;
    struct s_1402b9560_32 *v10;
    uint32_t v12, v14, v20, v24, v27, v38, v41, v52, v55;
    uint64_t v13, v17, v29, v30, v31, v33, v34, v43, v44, v45, v47, v48, v57, v58, v59, v61, v62;
    struct s_1402b9560_35 *v18;
    struct s_1402b9560_38 *v21;
    bool v28, v42, v56;
    uint64_t local_38;

    v1 = a5;
    v2 = a6;
    if (v2 <= -1) {
        v3 = (void *)this->f0x10_64;
        VCALL(v3, 2)(v3, a2, (uint32_t)a3, a4, v1, this->f0x18_64, this->f0x20_32, this->f0x8_64, this->f0x28_64, this->f0x30_64) /* likely */;
        return;
    }
    v4 = this->f0x20_32;
    local_38 = 0;
    if (v4 < 1) {
        v5 = 0;
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = (void *)this->f0x18_64;
        v9 = 0;
        v5 = 0;
        for (;;) {
            v10 = *(ptr_u *)(v8 + (v9 << 3));
            v11 = *(uint32_u *)(v10->f0x28_64 + 236);
            if (v11 > -1) {
                v12 = v11;
            } else {
                v12 = *(uint32_u *)(v10->f0x30_64 + 236);
            }
            if (v12 == (uint32_t)v2) {
                v6 = v8 + ((int64_t)v5 << 3);
                local_38 = (uint64_t)v6;
                v7 = v6;
                break;
            }
            v5 = v5 + 1;
            v9 = v9 + 1;
            if (v9 >= v4) {
                v6 = NULL;
                v7 = NULL;
                break;
            }
        }
    }
    v13 = v5;
    if (v5 >= v4) {
        v14 = 0;
        v15 = 0;
    } else {
        v16 = (void *)(this->f0x18_64 + (v13 << 3));
        v14 = 0;
        v17 = v4 - v13;
        do {
            v18 = *(ptr_u *)v16;
            v19 = *(uint32_u *)(v18->f0x28_64 + 236);
            if (v19 > -1) {
                v20 = v19;
            } else {
                v20 = *(uint32_u *)(v18->f0x30_64 + 236);
            }
            if (v20 == (uint32_t)v2) {
                v14 = v14 + 1;
            }
            v16 = v16 + 8;
            v17 = v17 - 1;
        } while (v17 != 0);
        v15 = v14;
    }
    v21 = (struct s_1402b9560_38 *)this->f0x8_64;
    if ((int32_t)v21->f0x48_32 > 1) {
        if (a3 >= 1) {
            v22 = 0;
            do {
                v23 = this->f0x40_32;
                v24 = this->f0x3c_32;
                if (v24 != (uint32_t)v23) goto continue_b44;
                if (v24 != 0) {
                    v25 = v24 << 1;
                } else {
                    v25 = 1;
                }
                if (v23 >= v25) goto continue_b44;
                if (v25 == 0) {
                    v26 = NULL;
                } else {
                    v26 = (void *)sub_1402c4250((int64_t)v25 << 3, 16) /* likely */;
                }
                v27 = this->f0x3c_32;
                v28 = (int32_t)v27 < 1;
                if (!v28 && v27 >= 2) {
                    v29 = this->f0x48_64;
                    v30 = (int64_t)(int32_t)(v27 - 1) << 3;
                    v31 = (uint64_t)v26 + v30;
                    if (((uint64_t)v26 > v29 + v30 || v31 < v29) && ((uint64_t)v26 > (uint64_t)&this->f0x48_64 || v31 < (uint64_t)&this->f0x48_64)) {
                        memcpy(v26, v29, (int64_t)(int32_t)v27 << 3) /* likely */;
                        goto L_b40;
                    }
                }
                if (!v28) {
                    v32 = 0;
                    do {
                        v33 = v32 << 3;
                        *(uint64_u *)(v26 + v33) = *(uint64_u *)(this->f0x48_64 + v33);
                        v32 = v32 + 1;
                    } while (v32 < (int32_t)v27);
                }
            L_b40:
                v34 = this->f0x48_64;
                if (v34 != 0 && this->f0x50_8 != 0) {
                    sub_1402c4290(v34);
                }
                this->f0x50_8 = 1;
                this->f0x48_64 = (uint64_t)v26;
                this->f0x40_32 = v25;
            continue_b44:
                v35 = v22 + 1;
                *(uint64_u *)(this->f0x48_64 + ((int64_t)(int32_t)this->f0x3c_32 << 3)) = *(uint64_u *)(a2 + (v22 << 3));
                this->f0x3c_32 = this->f0x3c_32 + 1;
                v22 = v35;
            } while (v22 < a3);
        }
        if (v1 >= 1) {
            v36 = 0;
            do {
                v37 = this->f0x60_32;
                v38 = this->f0x5c_32;
                if (v38 != (uint32_t)v37) goto continue_b68;
                if (v38 != 0) {
                    v39 = v38 << 1;
                } else {
                    v39 = 1;
                }
                if (v37 >= v39) goto continue_b68;
                if (v39 == 0) {
                    v40 = NULL;
                } else {
                    v40 = (void *)sub_1402c4250((int64_t)v39 << 3, 16) /* likely */;
                }
                v41 = this->f0x5c_32;
                v42 = (int32_t)v41 < 1;
                if (!v42 && v41 >= 2) {
                    v43 = this->f0x68_64;
                    v44 = (int64_t)(int32_t)(v41 - 1) << 3;
                    v45 = (uint64_t)v40 + v44;
                    if (((uint64_t)v40 > v43 + v44 || v45 < v43) && ((uint64_t)v40 > (uint64_t)&this->f0x68_64 || v45 < (uint64_t)&this->f0x68_64)) {
                        memcpy(v40, v43, (int64_t)(int32_t)v41 << 3) /* likely */;
                        goto L_b64;
                    }
                }
                if (!v42) {
                    v46 = 0;
                    do {
                        v47 = v46 << 3;
                        *(uint64_u *)(v40 + v47) = *(uint64_u *)(this->f0x68_64 + v47);
                        v46 = v46 + 1;
                    } while (v46 < (int32_t)v41);
                }
            L_b64:
                v48 = this->f0x68_64;
                if (v48 != 0 && this->f0x70_8 != 0) {
                    sub_1402c4290(v48);
                }
                this->f0x70_8 = 1;
                this->f0x68_64 = (uint64_t)v40;
                this->f0x60_32 = v39;
            continue_b68:
                v49 = v36 + 1;
                *(uint64_u *)(this->f0x68_64 + ((int64_t)(int32_t)this->f0x5c_32 << 3)) = *(uint64_u *)(a4 + (v36 << 3));
                this->f0x5c_32 = this->f0x5c_32 + 1;
                v36 = v49;
            } while (v36 < v1);
        }
        if (v15 >= 1) {
            v50 = 0;
            do {
                v51 = this->f0x80_32;
                v52 = this->f0x7c_32;
                if (v52 != (uint32_t)v51) goto continue_b92;
                if (v52 != 0) {
                    v53 = v52 << 1;
                } else {
                    v53 = 1;
                }
                if (v51 >= v53) goto continue_b92;
                if (v53 == 0) {
                    v54 = NULL;
                } else {
                    v54 = (void *)sub_1402c4250((int64_t)v53 << 3, 16) /* likely */;
                }
                v55 = this->f0x7c_32;
                v56 = (int32_t)v55 < 1;
                if (!v56 && v55 >= 2) {
                    v57 = this->f0x88_64;
                    v58 = (int64_t)(int32_t)(v55 - 1) << 3;
                    v59 = (uint64_t)v54 + v58;
                    if (((uint64_t)v54 > v57 + v58 || v59 < v57) && ((uint64_t)v54 > (uint64_t)&this->f0x88_64 || v59 < (uint64_t)&this->f0x88_64)) {
                        memcpy(v54, v57, (int64_t)(int32_t)v55 << 3) /* likely */;
                        goto L_b88;
                    }
                }
                if (!v56) {
                    v60 = 0;
                    do {
                        v61 = v60 << 3;
                        *(uint64_u *)(v54 + v61) = *(uint64_u *)(this->f0x88_64 + v61);
                        v60 = v60 + 1;
                    } while (v60 < (int32_t)v55);
                }
            L_b88:
                v62 = this->f0x88_64;
                if (v62 != 0 && this->f0x90_8 != 0) {
                    sub_1402c4290(v62);
                }
                this->f0x90_8 = 1;
                this->f0x88_64 = (uint64_t)v54;
                this->f0x80_32 = v53;
            continue_b92:
                v63 = v50 + 1;
                *(uint64_u *)(this->f0x88_64 + ((int64_t)(int32_t)this->f0x7c_32 << 3)) = *(uint64_u *)(v7 + (v50 << 3));
                this->f0x7c_32 = this->f0x7c_32 + 1;
                v50 = v63;
            } while (v50 < v15);
        }
        if ((int32_t)(this->f0x7c_32 + this->f0x5c_32) > *(int32_u *)(this->f0x8_64 + 72)) {
            sub_1402b91d0(this);
        }
    } else {
        v64 = (void *)this->f0x10_64;
        VCALL(v64, 2)(v64, a2, (uint32_t)a3, a4, v1, v6, v14, v21, this->f0x28_64, this->f0x30_64) /* likely */;
    }
    return;
}
