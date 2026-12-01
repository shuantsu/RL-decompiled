/* sub_14028a5c0 @ 0x14028a5c0
 * 1101 bytes, 88 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028a638 sub_1402c4290
 *   0x14028a6b1 memset (import)
 *   0x14028a75c sub_140282690
 *   0x14028a82f sub_14027f5e0
 *   0x14028a84f (indirect)
 *   0x14028a86e (indirect)
 *   0x14028a8c2 sub_1402718d0
 *   0x14028a8e3 sub_1402718d0
 *   0x14028a8ff (indirect)
 *   0x14028a93c sub_1402c4250
 *   0x14028a991 memcpy (import)
 *   0x14028a9c6 sub_1402c4290
 * structure: 46 ifs, 0 switches, 11 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a618e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14028a5c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a618e8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x2c_32, f0x30_32, f0x38_64, f0x40_8, f0x68_8 */

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct s_14028a5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a5c0_32) == 248, "");

struct s_14028a5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a5c0_33) == 240, "");

struct s_14028a5c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_14028a5c0_35 * */
    uint64_t f0x458_64; /* struct s_14028a5c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a5c0_34) == 1120, "");

struct s_14028a5c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a5c0_35) == 248, "");

struct s_14028a5c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a5c0_36) == 248, "");

// 0x14028a5c0 sub_14028a5c0 (1101 bytes)
// likely: that there is no result (heuristic)
void sub_14028a5c0(struct class_141a618e8 *this, struct class_141a60bd8 *a2, struct class_141a62750 *a3)
{
    int32_t v1, v7, v10, v12, v13, v14, v16, v25, v26, v27, v41, v48, v50, v60;
    bool v2, v34, v53;
    int64_t v3, v15, v18, v28, v30, v57;
    uint64_t v4, v5, v8, v9, v17, v20, v22, v31, v37, v54, v55, v56, v58, v59;
    uint32_t v6, v11, v21, v32, v39, v42, v49, v52;
    void *v19, *v23, *v24, *v29, *v33, *v35, *v36, *v51;
    struct s_14028a5c0_32 *v38;
    struct s_14028a5c0_33 *v40;
    struct s_14028a5c0_34 *v43;
    struct s_14028a5c0_35 *v44;
    struct s_14028a5c0_36 *v45;
    uint8_t v46, v47;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x2c_32;
    if (v1 <= 0) {
        v2 = v1 > -1;
        if (!v2) {
            if ((int32_t)this->f0x30_32 <= -1) {
                if (v1 >= 1) {
                    v3 = 0;
                    do {
                        v4 = v3 << 3;
                        *(uint64_u *)v4 = *(uint64_u *)(this->f0x38_64 + v4);
                        v3 = v3 + 1;
                    } while (v3 < v1);
                }
                v5 = this->f0x38_64;
                if (v5 != 0) {
                    if (this->f0x40_8 != 0) {
                        sub_1402c4290(v5);
                    }
                    this->f0x38_64 = 0;
                }
                this->f0x38_64 = 0;
                this->f0x40_8 = 1;
                this->f0x30_32 = 0;
                v6 = -v1;
                v7 = v1;
                goto L_b12;
            }
        }
        if (v2) {
            v7 = v1;
        } else {
            v6 = -v1;
            v7 = v1;
        L_b12:
            if (v6 >= 2) {
                v8 = this->f0x38_64;
                v9 = v8 + ((int64_t)v1 << 3);
                if (v9 > (uint64_t)&this->f0x38_64 || v8 - 8 < (uint64_t)&this->f0x38_64) {
                    v10 = v6 & 0x80000001;
                    if (v10 > -1) {
                        v11 = v10;
                    } else {
                        v11 = ((uint32_t)(v10 - 1) | 0xfffffffe) + 1;
                    }
                    v12 = -v11;
                    do {
                        v13 = v7 + 2;
                        v7 = v13;
                    } while (v7 < v12);
                    v14 = v12 - v1 + 1;
                    memset(v9, 0, (int64_t)((v14 - (v14 >> 31)) >> 1) << 4) /* likely */;
                    v7 = v13;
                }
            }
        }
        if (v7 <= -1) {
            v15 = (int64_t)v7 << 3;
            do {
                *(uint64_u *)(v15 + this->f0x38_64) = 0;
                v15 = v15 + 8;
            } while (v15 < 0);
        }
    }
    this->f0x2c_32 = 0;
    v16 = this->f0xc_32;
    if (v16 < 1) {
        v17 = 0;
    } else {
        v17 = 0;
        v18 = 0;
        do {
            v19 = (void *)this->f0x18_64;
            v20 = v18 << 3;
            if ((uint32_t)v17 == *(uint32_u *)(v19 + v20)) {
                v21 = v17;
                goto continue_b28;
            }
            v22 = (int64_t)(int32_t)v17 << 3;
            do {
                v23 = v19 + v22;
                v24 = v19 + ((int64_t)*(int32_u *)v23 << 3);
                *(uint32_u *)v23 = *(uint32_u *)v24;
                v25 = *(uint32_u *)v24;
                v19 = (void *)this->f0x18_64;
                v22 = (int64_t)v25 << 3;
            } while ((uint32_t)v25 != *(uint32_u *)(v19 + v22));
            v21 = v25;
        continue_b28:
            *(uint32_u *)(v19 + v20) = v21;
            v17 = (uint32_t)v17 + 1;
            v18 = v18 + 1;
        } while (v18 < v16);
    }
    v26 = this->f0xc_32;
    if (v26 >= 2) {
        sub_140282690((void *)this + 8, shadow_0, 0, (uint32_t)(v26 - 1));
        v17 = __clobbered_r10;
    }
    v27 = this->f0xc_32;
    if (v27 >= 1) {
        v28 = 0;
        do {
            v29 = (void *)this->f0x18_64;
            v30 = v28 + 1;
            v31 = v28 << 3;
            v32 = *(uint32_u *)(v29 + v31);
            if (v30 < v27) {
                v33 = v29 + (v30 << 3);
                while (*(uint32_u *)v33 == v32) {
                    v30 = v30 + 1;
                    if (v30 >= v27) break;
                    v33 = v33 + 8;
                }
            }
            v17 = (v17 & 0xffffffffffffff00) | 1;
            v34 = v28 >= v30;
            if (v34) goto continue_b47;
            v35 = (void *)a3->f0x18_64;
            v36 = (void *)(this->f0x18_64 + 4 + v31);
            v37 = v30 - v28;
            do {
                v38 = *(ptr_u *)(v35 + ((int64_t)*(int32_u *)v36 << 3));
                if (v38->f0xec_32 == v32) {
                    v39 = v38->f0xf4_32;
                    v17 = v39 == 4 ? 0 : (v39 != 1 ? (uint32_t)(uint8_t)v17 : 0);
                }
                v36 = v36 + 8;
                v37 = v37 - 1;
            } while (v37 != 0);
            if ((uint8_t)v17 == 0 || v34) goto continue_b47;
            do {
                v40 = *(ptr_u *)(a3->f0x18_64 + ((int64_t)*(int32_u *)(this->f0x18_64 + (v28 << 3) + 4) << 3));
                if (v40->f0xec_32 == v32) {
                    sub_14027f5e0(v40, 2);
                }
                v28 = v28 + 1;
            } while (v28 < v30);
        continue_b47:
            v28 = v30;
        } while (v28 < v27);
    }
    v41 = (uint32_t)a2->vt->vf8__purecall(a2) /* likely */;
    if (v41 < 1) {
        return;
    }
    v42 = 0;
    do {
        v43 = (struct s_14028a5c0_34 *)a2->vt->vf9__purecall(a2, v42) /* likely */;
        v44 = (struct s_14028a5c0_35 *)v43->f0x450_64;
        v45 = (struct s_14028a5c0_36 *)v43->f0x458_64;
        if ((v44 == NULL || v44->f0xf4_32 == 2) && (v45 == NULL || v45->f0xf4_32 == 2)) goto continue_b85;
        v46 = v44->f0xe8_32;
        if ((v46 & 2) != 0 && v44->f0xf4_32 != 2 && (v46 & 4) == 0) {
            sub_1402718d0(v45, 0);
        }
        v47 = v45->f0xe8_32;
        if ((v47 & 2) != 0 && v45->f0xf4_32 != 2 && (v47 & 4) == 0) {
            sub_1402718d0(v44, 0);
        }
        if (this->f0x68_8 == 0) goto continue_b85;
        if ((uint8_t)a2->vt->vf6__purecall(a2, v44, v45) /* likely */ == 0) goto continue_b85;
        v48 = this->f0x30_32;
        v49 = this->f0x2c_32;
        if (v49 == (uint32_t)v48) {
            if (v49 != 0) {
                v50 = v49 << 1;
            } else {
                v50 = 1;
            }
            if (v48 < v50) {
                if (v50 == 0) {
                    v51 = NULL;
                } else {
                    v51 = (void *)sub_1402c4250((int64_t)v50 << 3, 16) /* likely */;
                }
                v52 = this->f0x2c_32;
                v53 = (int32_t)v52 < 1;
                if (!v53 && v52 >= 2) {
                    v54 = this->f0x38_64;
                    v55 = (int64_t)(int32_t)(v52 - 1) << 3;
                    v56 = (uint64_t)v51 + v55;
                    if (((uint64_t)v51 > v54 + v55 || v56 < v54) && ((uint64_t)v51 > (uint64_t)&this->f0x38_64 || v56 < (uint64_t)&this->f0x38_64)) {
                        memcpy(v51, v54, (int64_t)(int32_t)v52 << 3, (void *)this + 56) /* likely */;
                        goto L_b80;
                    }
                }
                if (!v53) {
                    v57 = 0;
                    do {
                        v58 = v57 << 3;
                        *(uint64_u *)(v51 + v58) = *(uint64_u *)(this->f0x38_64 + v58);
                        v57 = v57 + 1;
                    } while (v57 < (int32_t)v52);
                }
            L_b80:
                v59 = this->f0x38_64;
                if (v59 != 0 && this->f0x40_8 != 0) {
                    sub_1402c4290(v59);
                }
                this->f0x40_8 = 1;
                this->f0x38_64 = (uint64_t)v51;
                this->f0x30_32 = v50;
            }
        }
        *(ptr_u *)(this->f0x38_64 + ((int64_t)(int32_t)this->f0x2c_32 << 3)) = v43;
        this->f0x2c_32 = this->f0x2c_32 + 1;
    continue_b85:
        v60 = v42 + 1;
        v42 = v60;
    } while ((int32_t)v42 < v41);
    return;
}
