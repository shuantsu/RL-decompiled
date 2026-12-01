/* class_142074a38::vf2 @ 0x14179aed0
 * name: class_142074a38::vf2 (vtable); C name class_142074a38__vf2
 * 1533 bytes, 54 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179aefc sub_141747170
 *   0x14179af1d (indirect)
 *   0x14179af51 memcpy (import)
 *   0x14179af5d sub_141747170
 *   0x14179af7a (indirect)
 *   0x14179afa1 sub_141747170
 *   0x14179afbe (indirect)
 *   0x14179b091 sub_141747170
 *   0x14179b0a4 (indirect)
 *   0x14179b0ba sub_141747170
 *   0x14179b0cd (indirect)
 *   0x14179b0ec sub_141747170
 *   0x14179b108 (indirect)
 *   0x14179b12b sub_141798630
 *   0x14179b177 sub_141747170
 *   0x14179b18e (indirect)
 *   0x14179b238 memcpy (import)
 *   0x14179b25a sub_1417a27f0
 *   0x14179b2a8 sub_14179f8b0
 *   0x14179b428 sub_141798630
 *   0x14179b430 sub_14179d0a0
 *   0x14179b451 sub_14179def0
 *   0x14179b479 sub_14179e070
 *   0x14179b497 sub_14179da40
 *   0x14179b4a3 sub_14179cb80
 *   0x14179b4b4 sub_141798630
 *   0x14179b4bc sub_14179d0a0
 * structure: 31 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074a38 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142074a38 vtable_142074a38 [code]
 * interface:
 *   signature: i8@rax class_142074a38__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14179aed0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179aed0_1) == 40, "");

struct s_14179aed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* struct s_14178a770_0 * */
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* struct s_14179aed0_32 * */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179aed0_32) == 72, "");

struct s_14178a770_0; /* likely: accessed elsewhere (types.h) */

// 0x14179aed0 class_142074a38__vf2 (1533 bytes)
// likely: the result (heuristic)
int8_t class_142074a38__vf2(struct class_142074a38 *this, struct s_14179aed0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v8, *v15, *v16, *v19, *v23, *v32, *v34, *v40, *v47, *v48, *v50, *v58, *v62, *v64,
        *v73;
    struct s_14179aed0_32 *v2, *v4, *v10, *v18, *v20, *v21, *v41, *v43, *v56, *v68, *v70, *v72, *v76;
    uint64_t v3, v5, v7, v9, v11, v14, v24, v25, v27, v29, v33, v36, v37, v38, v42, v44, v45, v46, v52,
        v54, v55, v60, v63, v65, v66, v67, v69, v75;
    uint32_t v12, v13, v17, v22, v26, v28, v30, v31, v35, v39, v51, v53, v57, v59, v74;
    uint128_t v49;
    float v61;
    struct s_14178a770_0 *v71;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)(this->f0x8_64 + 20) = a2->f0x0_32;
    *(uint32_u *)(this->f0x8_64 + 8) = a2->f0x10_32;
    v1 = (void *)sub_141747170();
    v2 = (struct s_14179aed0_32 *)this->f0x8_64;
    v3 = VCALL(v1, 0)(v1, (uint64_t)v2->f0x14_32 * 12, 47, v2) /* likely */;
    *(uint64_u *)(this->f0x8_64 + 24) = v3;
    v4 = (struct s_14179aed0_32 *)this->f0x8_64;
    v5 = v4->f0x18_64;
    if (v5 == 0) {
        return 0;
    }
    memcpy(v5, a2->f0x8_64, (uint64_t)v4->f0x14_32 * 12) /* likely */;
    if (a2->f0x20_64 != 0) {
        v6 = (void *)sub_141747170();
        v7 = VCALL(v6, 0)(v6, (uint64_t)*(uint32_u *)(this->f0x8_64 + 8) * 12, 0) /* likely */;
        *(uint64_u *)(this->f0x8_64 + 12) = v7;
        if (*(uint64_u *)(this->f0x8_64 + 12) == 0) {
            return 0;
        }
    }
    if (a2->f0x18_64 != 0) {
        v8 = (void *)sub_141747170();
        v9 = VCALL(v8, 0)(v8, (uint64_t)*(uint32_u *)(this->f0x8_64 + 8) * 12, 0) /* likely */;
        *(uint64_u *)(this->f0x8_64 + 12) = v9;
        v10 = (struct s_14179aed0_32 *)this->f0x8_64;
        if (v10->f0xc_64 == 0) {
            return 0;
        }
        if (v10->f0x8_32 != 0) {
            v11 = 2;
            v12 = 0;
            do {
                v13 = v12 + 1;
                v14 = (uint64_t)v12 * 12;
                *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 12) + v14) = *(uint32_u *)(a2->f0x18_64 + ((uint64_t)(uint32_t)(v11 - 2) << 2));
                *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 12) + v14 + 4) = *(uint32_u *)(a2->f0x18_64 + ((uint64_t)(uint32_t)(v11 - 1) << 2));
                *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 12) + v14 + 8) = *(uint32_u *)(a2->f0x18_64 + ((uint64_t)(uint32_t)v11 << 2));
                v11 = (uint32_t)v11 + 3;
                v12 = v13;
            } while (v12 < *(uint32_u *)(this->f0x8_64 + 8));
        }
    }
    if (a3 != NULL && a4 != NULL) {
        *(uint32_u *)(this->f0x8_64 + 52) = 0;
        if (*(uint64_u *)(this->f0x8_64 + 64) != 0) {
            v15 = (void *)sub_141747170();
            VCALL(v15, 3)(v15, *(uint64_u *)(this->f0x8_64 + 64)) /* likely */;
            *(uint64_u *)(this->f0x8_64 + 64) = 0;
        }
        if (*(uint64_u *)(this->f0x8_64 + 56) != 0) {
            v16 = (void *)sub_141747170();
            VCALL(v16, 3)(v16, *(uint64_u *)(this->f0x8_64 + 56)) /* likely */;
            *(uint64_u *)(this->f0x8_64 + 56) = 0;
        }
        v17 = *(uint32_u *)a3;
        v18 = (struct s_14179aed0_32 *)this->f0x8_64;
        shadow_1 = v17;
        v18->f0x34_32 = v17;
        v19 = (void *)sub_141747170();
        v20 = (struct s_14179aed0_32 *)VCALL(v19, 0)(v19, (uint64_t)*(uint32_u *)(this->f0x8_64 + 52) * 44, 6) /* likely */;
        *(ptr_u *)(this->f0x8_64 + 56) = v20;
        v21 = (struct s_14179aed0_32 *)this->f0x8_64;
        if (v21->f0x38_64 == 0) {
            return ((uint64_t)v20 & 0xffffffffffffff00) | 0;
        }
        sub_141798630(v21, &local_68);
        if (v17 < 2) {
            v22 = 0;
            v23 = a4;
            v24 = 0;
            v25 = 0;
        } else {
            v26 = ((v17 - 2) >> 1) + 1;
            v23 = a4;
            v25 = 0;
            v24 = 0;
            v27 = v26;
            do {
                v28 = *(uint32_u *)v23;
                v25 = (uint32_t)v25 + v28;
                v29 = (uint64_t)v23 + ((uint64_t)v28 << 2) + 4;
                v30 = *(uint32_u *)v29;
                v24 = (uint32_t)v24 + v30;
                v23 = (void *)(v29 + ((uint64_t)v30 << 2) + 4);
                v27 = v27 - 1;
            } while (v27 != 0);
            v22 = v26 << 1;
        }
        if (v22 >= v17) {
            v31 = 0;
        } else {
            v31 = *(uint32_u *)v23;
        }
        v32 = (void *)sub_141747170();
        v33 = VCALL(v32, 0)(v32, (uint32_t)(v24 + v25) + v31, 49) /* likely */;
        *(uint64_u *)(this->f0x8_64 + 64) = v33;
        v20 = (struct s_14179aed0_32 *)this->f0x8_64;
        v34 = (void *)v20->f0x40_64;
        if (v34 == NULL) {
            return ((uint64_t)v20 & 0xffffffffffffff00) | 0;
        }
        if (v17 == 0) {
            v35 = v17;
        } else {
            v36 = 0;
            v37 = 0;
            v38 = v17;
            do {
                *(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 56) + v36 + 4) = v34;
                v39 = *(uint32_u *)a4;
                v40 = a4 + 4;
                v41 = (struct s_14179aed0_32 *)this->f0x8_64;
                shadow_0 = v39;
                v42 = (uint64_t)v39 << 2;
                *(uint16_u *)(v36 + v41->f0x38_64) = v39;
                memcpy(v34, v40, v42) /* likely */;
                v43 = (struct s_14179aed0_32 *)this->f0x8_64;
                sub_1417a27f0(v43->f0x38_64 + 20 + v37, shadow_0, v34, v43->f0x18_64);
                v44 = *(uint64_u *)(this->f0x8_64 + 56) + v36;
                if (as_f32(local_64) * *(float_u *)(v44 + 24) + as_f32(local_68) * *(float_u *)(v44 + 20) + as_f32(local_60) * *(float_u *)(v44 + 28) + *(float_u *)(v44 + 32) > 0.0f) {
                    sub_14179f8b0(shadow_0, v34);
                    v45 = this->f0x8_64 + 56;
                    v46 = v36 + *(uint64_u *)v45;
                    v47 = (void *)(v46 + 20);
                    v48 = (void *)(v46 + 24);
                    v49 = *(uint32_u *)v48;
                    *(uint32_u *)v47 = *(uint32_u *)v47 ^ 0x80000000;
                    v50 = (void *)(v46 + 28);
                    v51 = *(uint32_u *)v50;
                    *(uint32_u *)v48 = v49 ^ 0x80000000;
                    *(uint32_u *)v50 = v51 ^ 0x80000000;
                    v52 = v36 + *(uint64_u *)v45 + 32;
                    *(uint32_u *)v52 = (uint128_t)*(uint32_u *)v52 ^ 0x80000000;
                }
                v34 = v34 + v39;
                v36 = v36 + 44;
                a4 = v40 + v42;
                v37 = v37 + 44;
                v38 = v38 - 1;
            } while (v38 != 0);
            v53 = shadow_1;
            if (v53 == 0) {
                v35 = v53;
            } else {
                v54 = 0;
                v55 = v53;
                do {
                    v56 = (struct s_14179aed0_32 *)this->f0x8_64;
                    v57 = v56->f0x14_32;
                    v58 = (void *)v56->f0x18_64;
                    *(uint32_u *)(v56->f0x38_64 + v54 + 36) = 0x7f7fffff;
                    *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + v54 + 40) = 0xff7fffff;
                    if (v57 == 0) goto continue_14179b3d6;
                    v59 = v57;
                    do {
                        v60 = *(uint64_u *)(this->f0x8_64 + 56) + v54;
                        v61 = *(float_u *)(v58 + 4) * *(float_u *)(v60 + 24) + *(float_u *)(v60 + 20) * *(float_u *)v58 + *(float_u *)(v58 + 8) * *(float_u *)(v60 + 28);
                        v62 = (void *)(v60 + 36);
                        if (!(v61 >= *(float_u *)v62)) {
                            *(float_u *)v62 = v61;
                        }
                        v63 = *(uint64_u *)(this->f0x8_64 + 56) + v54 + 40;
                        if (v61 > *(float_u *)v63) {
                            *(float_u *)v63 = v61;
                        }
                        v58 = v58 + 12;
                        v59 = v59 - 1;
                    } while (v59 != 0);
                continue_14179b3d6:
                    v54 = v54 + 44;
                    v55 = v55 - 1;
                } while (v55 != 0);
                v35 = v53;
            }
        }
        v64 = (void *)a5;
        if (v64 != NULL) {
            if (v35 != 0) {
                v65 = 0;
                v66 = v35;
                do {
                    if (*(uint8_t *)v64 != 0) {
                        v67 = *(uint64_u *)(this->f0x8_64 + 56) + v65 + 2;
                        *(uint16_u *)v67 = *(uint16_u *)v67 | 1;
                    }
                    v64 = v64 + 1;
                    v65 = v65 + 44;
                    v66 = v66 - 1;
                } while (v66 != 0);
            }
        }
        v68 = (struct s_14179aed0_32 *)this->f0x8_64;
        sub_141798630(v68, (void *)v68 + 40);
        v69 = sub_14179d0a0(this);
        return v69;
    }
    v70 = (struct s_14179aed0_32 *)this->f0x8_64;
    v71 = (struct s_14178a770_0 *)v70->f0xc_64;
    sub_14179def0((void *)v70 + 8, v71, (void *)v70 + 20, v70->f0x18_64);
    v72 = (struct s_14179aed0_32 *)this->f0x8_64;
    v73 = (void *)v72->f0x18_64;
    v74 = v72->f0x14_32;
    shadow_0 = v72->f0x8_32;
    v75 = sub_14179e070(&shadow_0, v71, 0);
    if ((uint8_t)v75 != 0) {
        v75 = sub_14179da40(v74, v73, shadow_0, v71, 0);
        if ((uint8_t)v75 != 0) {
            v75 = sub_14179cb80(this);
            if ((uint8_t)v75 != 0) {
                v76 = (struct s_14179aed0_32 *)this->f0x8_64;
                sub_141798630(v76, (void *)v76 + 40);
                v69 = sub_14179d0a0(this);
                return v69;
            }
        }
    }
    return (v75 & 0xffffffffffffff00) | 0;
}
