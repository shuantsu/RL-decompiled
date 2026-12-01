/* sub_1414720d0 @ 0x1414720d0
 * 1612 bytes, 53 blocks, 410 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141472118 sub_141475490
 *   0x141472142 sub_141474db0
 *   0x141472152 sub_141474380
 *   0x141472162 sub_141474380
 *   0x141472172 sub_141474380
 *   0x14147217f sub_141474380
 *   0x14147218c sub_141474510
 *   0x14147224f sub_141474380
 *   0x14147225b sub_141474380
 *   0x141472275 sub_1414746a0
 *   0x1414722f6 sub_141473530
 *   0x141472319 sub_141474a60
 *   0x141472329 sub_141472fa0
 *   0x141472336 sub_141473110
 *   0x14147236c sub_141471e90
 *   0x1414723c9 sub_141472980
 *   0x141472427 sub_1414746a0
 *   0x141472491 sub_141475280
 *   0x1414724fe sub_1414717a0
 *   0x14147253e sub_141471650
 *   0x141472561 sub_141471650
 *   0x1414726f0 sub_141474c70
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414720d0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x50_64, f0x60_32, f0x60_64, f0x78_64, f0xb8_32, f0xb8_64, f0xc0_64, f0xd0_64, f0x104_16, f0x104_32, f0x108_32, f0x10c_32 */

struct s_1414720d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414720d0_32) == 40, "");

struct s_1414720d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414720d0_33) == 16, "");

struct s_1414720d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141472980_0 * */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414720d0_34) == 32, "");

struct s_141472980_0; /* likely: accessed elsewhere (types.h) */

struct s_1414720d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414720d0_35) == 40, "");

struct s_1414720d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414720d0_36) == 16, "");

// 0x1414720d0 sub_1414720d0 (1612 bytes)
// likely: that there is no result (heuristic)
void sub_1414720d0(struct class_142016120 *this, uint8_t a2)
{
    struct s_1414720d0_32 *v1, *v60;
    uint32_t v2, v5, v9, v12, v13, v14, v15, v17, v18, v20, v21, v22, v24, v28, v29, v30, v31, v32, v33,
        v35, v36, v37, v38, v47, v49, v50, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint64_t v3, v6, v7, v10, v16, v19, v25, v34, v39, v41, v45, v46, v48, v52, v53, v56, v57, v70;
    uint8_t v4;
    void *v8, *v11, *v23, *v51;
    int16_t v26, v27;
    struct s_1414720d0_33 *v40;
    int64_t v42, v44, v55;
    struct s_1414720d0_34 *v43;
    struct s_1414720d0_36 *v54;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    *(uint16_u *)local_60 = this->f0x104_16;
    v1 = (struct s_1414720d0_32 *)this->f0x10_64;
    *(uint16_u *)&local_60[2] = 0;
    v2 = v1->f0x8_32;
    local_64 = v2;
    *(uint32_u *)&local_60[4] = v2;
    if (this->f0x60_64 != 0) {
        sub_141475490(this);
    }
    sub_141474db0(this, shadow_0, &shadow_2, &shadow_3, &local_68);
    sub_141474380((void *)this + 16, *(uint32_u *)shadow_0);
    sub_141474380((void *)this + 16, shadow_2);
    sub_141474380((void *)this + 16, shadow_3);
    sub_141474380((void *)this + 16, local_68);
    sub_141474510((void *)this + 16, this->f0x60_32);
    v3 = this->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    if (v3 == 0) {
        v4 = 0;
        v5 = v2;
    } else {
        shadow_2 = 0;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(this->f0x78_64 + (v6 >> 6 << 3)) + ((uint64_t)((uint32_t)v6 & 0x3f) << 3);
            v8 = (void *)(v7 + 4);
            v9 = *(uint32_u *)v8;
            if (v9 < 2) {
                v10 = 0;
            } else {
                v11 = (void *)this->f0x50_64;
                v12 = *(uint32_u *)v7 + 1;
                v10 = 0;
                v13 = 1;
                do {
                    v10 = (uint32_t)v10 + 1;
                    if ((*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)v12 >> 6 << 3)) + ((uint64_t)(v12 & 0x3f) << 2)) & 1) != 0) {
                        v13 = v13 + 1;
                        v12 = v12 + 1;
                    }
                    v14 = v13 + 1;
                    v12 = v12 + 1;
                    v13 = v14;
                } while (v13 < v9);
            }
            v15 = *(uint32_u *)v7;
            v16 = *(uint64_u *)(this->f0x50_64 + ((uint64_t)v15 >> 6 << 3)) + ((uint64_t)(v15 & 0x3f) << 2);
            v17 = *(int16_u *)(v16 + 2);
            v18 = (int32_t)*(int16_u *)v16 >> 1;
            sub_141474380((void *)this + 16, v18);
            sub_141474380((void *)this + 16, v17);
            shadow_3 = *(uint32_u *)(this->f0x10_64 + 8);
            sub_1414746a0((void *)this + 16, (uint32_t)(v10 << 1));
            if (*(uint32_u *)v8 >= 2) {
                v19 = 1;
                v20 = v18;
                v21 = v17;
                do {
                    v22 = *(uint32_u *)v7;
                    v23 = (void *)this->f0x50_64;
                    v24 = v22 + v19;
                    v25 = *(uint64_u *)(v23 + ((uint64_t)v24 >> 6 << 3)) + ((uint64_t)(v24 & 0x3f) << 2);
                    v26 = *(uint16_u *)v25;
                    if (((uint8_t)v26 & 1) == 0) {
                        v27 = *(uint16_u *)(v25 + 2);
                        v28 = (int32_t)v26 >> 1;
                        if (v28 != v20) {
                            v29 = v28 - v20;
                            if ((uint32_t)v27 != v21) {
                                sub_141473110((void *)this + 16, v29, v27 - v21);
                            } else {
                                sub_141472fa0((void *)this + 16, v29);
                            }
                        } else {
                            sub_141474a60((void *)this + 16, v27 - v21);
                        }
                        v20 = v28;
                        v21 = v27;
                    } else {
                        v30 = *(int16_u *)(v25 + 2);
                        v31 = (uint32_t)v19 + 1;
                        v32 = (int32_t)v26 >> 1;
                        v33 = v22 + v31;
                        v34 = *(uint64_u *)(v23 + ((uint64_t)v33 >> 6 << 3)) + ((uint64_t)(v33 & 0x3f) << 2);
                        v35 = *(int16_u *)(v34 + 2);
                        v36 = (int32_t)*(int16_u *)v34 >> 1;
                        sub_141473530((void *)this + 16, v32 - v20, v30 - v21, v36 - v32, v35 - v30);
                        v19 = v31;
                        v20 = v36;
                        v21 = v35;
                    }
                    v37 = (uint32_t)v19 + 1;
                    v19 = v37;
                } while (v37 < *(uint32_u *)v8);
            }
            if (shadow_1 == 0) {
                v4 = *(uint8_t *)shadow_0;
            } else {
                v38 = shadow_3;
                local_58 = (uint64_t)this;
                v39 = sub_141471e90(this, v38);
                v40 = (struct s_1414720d0_33 *)this->f0x20_64;
                v41 = (uint32_t)v39;
                local_50 = v39;
                local_4c = v38;
                if (v40 != NULL) {
                    v42 = v40->f0x8_64 & v41;
                    v43 = (void *)v40 + 16 + (v42 << 5);
                    if (v43->f0x0_64 != -2 && v43->f0x8_64 == (uint64_t)v42) {
                        v44 = v42;
                        for (;;) {
                            if (v43->f0x8_64 == (uint64_t)v42) {
                                if ((uint8_t)sub_141472980(v43->f0x10_64, v43->f0x1c_32, this, v38) != 0) {
                                    if (v44 < 0) break;
                                    v45 = ((v44 + 1) << 5) + this->f0x20_64;
                                    if (v45 == 0) break;
                                    v46 = this->f0x10_64 + 8;
                                    if (v38 < *(uint64_u *)v46) {
                                        *(uint64_u *)v46 = v38;
                                    }
                                    sub_1414746a0((void *)this + 16, (*(uint32_u *)(v45 + 12) << 1) | 1);
                                    v4 = *(uint8_t *)shadow_0;
                                    goto continue_b34;
                                }
                            }
                            v44 = v43->f0x0_64;
                            if (v44 == -1) break;
                            v43 = (struct s_1414720d0_34 *)(this->f0x20_64 + 16 + (v44 << 5));
                        }
                    }
                }
                sub_141471650((void *)this + 32, (void *)this + 32, &local_58, v41);
                *(uint8_t *)shadow_0 = 1;
                v4 = 1;
            }
        continue_b34:
            v47 = shadow_2 + 1;
            shadow_2 = v47;
            v6 = v47;
        } while (v47 < this->f0x60_64);
        v5 = local_64;
    }
    this->f0x104_32 = this->f0x104_32 + 1;
    if (shadow_1 != 0 && v4 == 0) {
        v48 = v5;
        v49 = (uint32_t)sub_141475280(this, v5);
        if (v5 >= v49) {
            v50 = 0;
        } else {
            v51 = *(ptr_u *)(this->f0x18_64 + 32);
            v52 = v48;
            v50 = 0;
            v53 = v49 - v5;
            do {
                v50 = (v50 * 33) ^ *(uint8_t *)(*(uint64_u *)(v51 + (v52 >> 12 << 3)) + ((uint32_t)v52 & 0xfff));
                v52 = v52 + 1;
                v53 = v53 - 1;
            } while (v53 != 0);
        }
        v54 = (struct s_1414720d0_36 *)this->f0x28_64;
        local_58 = (uint64_t)this;
        local_50 = v50;
        local_4c = v5;
        if (v54 == NULL) {
            sub_141471650((void *)this + 40, (void *)this + 40, &local_58, v50);
        } else {
            v55 = sub_1414717a0((void *)this + 40, &local_58, v54->f0x8_64 & v50);
            if (v55 < 0) {
                sub_141471650((void *)this + 40, (void *)this + 40, &local_58, v50);
            } else {
                v56 = ((v55 + 1) << 5) + this->f0x28_64;
                if (v56 == 0) {
                    sub_141471650((void *)this + 40, (void *)this + 40, &local_58, v50);
                } else {
                    v57 = this->f0x10_64 + 8;
                    if (v48 < *(uint64_u *)v57) {
                        *(uint64_u *)v57 = v48;
                    }
                    *(uint32_u *)&local_60[4] = *(uint32_u *)(v56 + 12);
                }
            }
        }
    }
    v58 = this->f0x10c_32;
    v59 = this->f0x104_32;
    v60 = (struct s_1414720d0_32 *)this->f0x10_64;
    this->f0x108_32 = this->f0x108_32 + (v60->f0x8_32 - v5);
    *(uint8_t *)((v58 & 0xfff) + *(uint64_u *)(v60->f0x20_64 + ((uint64_t)v58 >> 12 << 3))) = v59;
    v61 = v58 + 1;
    *(uint8_t *)((v61 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v61 >> 12 << 3))) = (uint8_t)(v59 >> 8);
    v62 = v58 + 2;
    *(uint8_t *)((v62 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v62 >> 12 << 3))) = (uint8_t)(v59 >> 16);
    v63 = v58 + 3;
    *(uint8_t *)((v63 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v63 >> 12 << 3))) = (uint8_t)(v59 >> 24);
    v64 = this->f0x108_32;
    v65 = this->f0x10c_32;
    v66 = v65 + 4;
    *(uint8_t *)((v66 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v66 >> 12 << 3))) = v64;
    v67 = v65 + 5;
    *(uint8_t *)((v67 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v67 >> 12 << 3))) = (uint8_t)(v64 >> 8);
    v68 = v65 + 6;
    *(uint8_t *)((v68 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v68 >> 12 << 3))) = (uint8_t)(v64 >> 16);
    v69 = v65 + 7;
    *(uint8_t *)((v69 & 0xfff) + *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + ((uint64_t)v69 >> 12 << 3))) = (uint8_t)(v64 >> 24);
    v70 = this->f0xb8_64 >> 6;
    if (v70 >= this->f0xc0_64) {
        sub_141474c70((void *)this + 176, v70);
    }
    *(uint64_u *)(*(uint64_u *)(this->f0xd0_64 + (v70 << 3)) + ((uint64_t)(this->f0xb8_32 & 0x3f) << 3)) = *(uint64_u *)local_60;
    this->f0xb8_64 = this->f0xb8_64 + 1;
    return;
}
