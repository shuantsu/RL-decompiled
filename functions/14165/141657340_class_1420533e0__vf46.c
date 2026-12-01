/* class_1420533e0::vf46 @ 0x141657340
 * name: class_1420533e0::vf46 (vtable); C name class_1420533e0__vf46
 * 1831 bytes, 123 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x141657386 sub_141639970
 *   0x14165740a (indirect)
 *   0x141657418 class_142028128::class_142028128
 *   0x141657443 sub_141577b20
 *   0x1416574a3 sub_141578a70
 *   0x1416574d1 (indirect)
 *   0x1416574db sub_141650390
 *   0x14165752a sub_141578a70
 *   0x141657558 (indirect)
 *   0x141657562 sub_141650390
 *   0x1416575b7 sub_141578a70
 *   0x1416575e5 (indirect)
 *   0x1416575ef sub_141650390
 *   0x14165763c sub_1416383b0
 *   0x14165764d sub_141578a70
 *   0x14165767b (indirect)
 *   0x141657685 sub_141650390
 *   0x1416576bb sub_1413c4da0
 *   0x14165770d sub_141578a70
 *   0x14165773b (indirect)
 *   0x14165775c sub_141650390
 *   0x14165776a sub_1413c5580
 *   0x1416577ae sub_1413c50e0
 *   0x141657800 sub_141578a70
 *   0x14165782e (indirect)
 *   0x14165784f sub_141650390
 *   0x14165785d sub_1413c5580
 *   0x1416578c1 sub_14161bd80
 *   0x1416578d8 (indirect)
 *   0x1416578fa (indirect)
 *   0x141657934 (indirect)
 *   0x14165795a sub_1413c5580
 *   0x141657988 sub_141543270
 *   0x1416579bd (indirect)
 *   0x1416579e2 sub_1413c5580
 *   0x141657a28 sub_141543270
 *   0x141657a4b sub_141543270
 * structure: 61 ifs, 3 switches, 6 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: ? class_1420533e0__vf46(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x48_64, f0x68_32, f0x80_64 */

struct s_141657340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141657340_33 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_32) == 68, "");

struct s_141657340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_33) == 124, "");

struct s_141657340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_141657340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_34) == 552, "");

struct s_141657340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct class_4426 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_35) == 208, "");

struct s_141657340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_36) == 64, "");

struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416383b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141657340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_37) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141657340_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_38) == 864, "");

struct s_141657340_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_39) == 8, "");

struct s_141657340_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_40) == 28, "");

struct s_141657340_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657340_41) == 36, "");

// 0x141657340 class_1420533e0__vf46 (1831 bytes)
__regs_t class_1420533e0__vf46(struct class_1420533e0 *this, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v3, v15, v38, v41, v49, v52, v71;
    uint128_t v4, v32, v42, v53, v70;
    struct s_141657340_32 *v5, *v6, *v12, *v89;
    struct s_141657340_33 *v7;
    uint32_t v8, v13, v14, v18, v20, v22, v25, v27, v29, v33, v35, v37, v43, v45, v47, v48, v54, v56,
        v58, v59, v63, v65, v67, v73, v74, v75, v77, v80, v82, v84, v85, v86, v87, v88, v90, v92, v94;
    struct s_141657340_34 *v9;
    void *v10, *v16, *v19, *v21, *v23, *v26, *v28, *v30, *v34, *v36, *v40, *v44, *v46, *v51, *v55, *v57,
        *v64, *v66, *v72, *v81, *v83, *v91, *v93;
    struct class_142028128 *v11;
    struct class_1420533e0 *v17, *v24, *v31, *v62;
    struct s_141657340_37 *v39;
    struct s_141657340_38 *v50;
    struct s_1416383b0_0 *v60;
    struct s_1416383b0_1 *v61;
    uint8_t v68;
    struct s_141657340_39 *v69;
    struct s_141657340_40 *v76;
    struct s_141657340_41 *v78;
    bool v79;
    uint32_t local_d8;
    uint8_t local_d0[24];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_47[7];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)this;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = (int32_t)a2;
    local_b8 = 0;
    local_a8 = 0;
    v2 = a4;
    local_a0 = 0;
    v3 = sub_141639970(this, &local_a8, a3, /*out xmm0*/ &v4);
    v5 = *(ptr_u *)local_98;
    if ((uint8_t)v3 == 0 || (local_a8 & 0x1f) - 12 > 3 || v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_141657340_33 *)v5->f0x28_64;
        if (v7->f0x78_32 != 7 || (~(v7->f0x70_8 >> 5) & 1) == 0) {
            v6 = NULL;
        } else {
            v8 = v5->f0x20_32 + 1;
            local_b8 = (uint64_t)v5;
            v5->f0x20_32 = v8 & 0x8fbfffff;
            v6 = v5;
        }
    }
    shadow_1 = 1;
    if (v6 == NULL) {
        v9 = (struct s_141657340_34 *)this->f0x48_64;
        local_b0 = 337;
        this = *(ptr_u *)(v9->f0x220_64 + 200);
        v10 = *(ptr_u *)(this->f0x80_64 + 56);
        v11 = (struct class_142028128 *)VCALL(v10, 10)(v10, this->f0x68_32, &local_b0, /*out xmm0*/ &v4) /* likely */;
        if (v11 != NULL) {
            v12 = (struct s_141657340_32 *)class_142028128__ctor(v11, this, /*out xmm0*/ &v4);
            v6 = v12 != NULL ? v12 : v6;
            local_b8 = (uint64_t)v6;
        }
        shadow_1 = 0;
    }
    v13 = a6;
    v14 = a4 + v13;
    if (v14 > v6->f0x40_32) {
        sub_141577b20((void *)v6 + 64, v14, /*out xmm0*/ &v4);
    }
    if (a2 <= 5) {
        v15 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x141657a68) + 0x140000000;
        switch (v1) {
        case 0:
            if (v13 == 0) {
                this = NULL;
            } else {
                v16 = (void *)a5;
                v17 = NULL;
                do {
                    *(uint32_u *)&local_d0[8] = *(uint32_u *)v16;
                    local_d8 = 2;
                    *(uint64_u *)local_d0 = 0;
                    sub_141578a70((void *)v6 + 64, (uint32_t)((uint64_t)v17 + v2), &local_d8, /*out xmm0*/ &v4);
                    v18 = local_d8;
                    if ((uint8_t)(v18 & 0x1f) < 10) goto continue_b21;
                    if (((uint8_t)(v18 >> 9) & 1) == 0) {
                        sub_141650390(&local_d8, /*out xmm0*/ &v4);
                    } else {
                        v19 = *(ptr_u *)local_d0;
                        v20 = *(uint32_u *)v19;
                        *(uint32_u *)v19 = v20 - 1;
                        if (v20 == 1) {
                            v21 = *(ptr_u *)&g_14251f348;
                            VCALL(v21, 12)(v21, v19, /*out xmm0*/ &v4) /* likely */;
                        }
                    }
                continue_b21:
                    v22 = (uint32_t)(uint64_t)v17 + 1;
                    v16 = v16 + 4;
                    v17 = (struct class_1420533e0 *)(uint64_t)v22;
                } while (v22 < v13);
                this = (struct class_1420533e0 *)(uint64_t)v22;
            }
            break;
        case 1:
            if (v13 == 0) {
                this = NULL;
            } else {
                v23 = (void *)a5;
                v24 = NULL;
                do {
                    *(uint64_u *)&local_d0[8] = *(uint64_u *)v23;
                    local_d8 = 4;
                    *(uint64_u *)local_d0 = 0;
                    sub_141578a70((void *)v6 + 64, (uint32_t)((uint64_t)v24 + v2), &local_d8, /*out xmm0*/ &v4);
                    v25 = local_d8;
                    if ((uint8_t)(v25 & 0x1f) < 10) goto continue_b39;
                    if (((uint8_t)(v25 >> 9) & 1) == 0) {
                        sub_141650390(&local_d8, /*out xmm0*/ &v4);
                    } else {
                        v26 = *(ptr_u *)local_d0;
                        v27 = *(uint32_u *)v26;
                        *(uint32_u *)v26 = v27 - 1;
                        if (v27 == 1) {
                            v28 = *(ptr_u *)&g_14251f348;
                            VCALL(v28, 12)(v28, v26, /*out xmm0*/ &v4) /* likely */;
                        }
                    }
                continue_b39:
                    v29 = (uint32_t)(uint64_t)v24 + 1;
                    v23 = v23 + 8;
                    v24 = (struct class_1420533e0 *)(uint64_t)v29;
                } while (v29 < v13);
                this = (struct class_1420533e0 *)(uint64_t)v29;
            }
            break;
        case 2:
            if (v13 == 0) {
                this = NULL;
            } else {
                v30 = (void *)a5;
                v31 = NULL;
                do {
                    v32 = v_fconvert32to64x2((uint64_t)*(uint32_u *)v30);
                    local_d8 = 4;
                    *(uint64_u *)local_d0 = 0;
                    *(uint64_u *)&local_d0[8] = v32;
                    sub_141578a70((void *)v6 + 64, (uint32_t)((uint64_t)v31 + v2), &local_d8, /*out xmm0*/ &v4);
                    v33 = local_d8;
                    if ((uint8_t)(v33 & 0x1f) < 10) goto continue_b30;
                    if (((uint8_t)(v33 >> 9) & 1) == 0) {
                        sub_141650390(&local_d8, /*out xmm0*/ &v4);
                    } else {
                        v34 = *(ptr_u *)local_d0;
                        v35 = *(uint32_u *)v34;
                        *(uint32_u *)v34 = v35 - 1;
                        if (v35 == 1) {
                            v36 = *(ptr_u *)&g_14251f348;
                            VCALL(v36, 12)(v36, v34, /*out xmm0*/ &v4) /* likely */;
                        }
                    }
                continue_b30:
                    v37 = (uint32_t)(uint64_t)v31 + 1;
                    v30 = v30 + 4;
                    v31 = (struct class_1420533e0 *)(uint64_t)v37;
                } while (v37 < v13);
                this = (struct class_1420533e0 *)(uint64_t)v37;
            }
            break;
        case 3:
            if (v13 != 0) {
                v38 = shadow_3;
                v39 = (struct s_141657340_37 *)shadow_0;
                v40 = (void *)a5;
                v41 = 0;
                do {
                    this = (struct class_1420533e0 *)sub_1413c4da0(v39->f0x358_64, *(uint64_u *)v40);
                    this->f0x18_32 = this->f0x18_32 + 1;
                    *(ptr_u *)&local_d0[8] = this;
                    local_d8 = 10;
                    *(uint64_u *)local_d0 = 0;
                    if ((uint64_t)this != this->f0x8_64 + 104) {
                        this->f0x18_32 = this->f0x18_32 + 1;
                    } else {
                        *(uint64_u *)local_88 = 0;
                        v42 = *(uint128_u *)local_88;
                        local_d8 = 12;
                        *(uint128_u *)&local_d0[8] = v42;
                    }
                    sub_141578a70((void *)v6 + 64, (uint32_t)(v41 + v38), &local_d8, /*out xmm0*/ &v4);
                    v43 = local_d8;
                    if ((uint8_t)(v43 & 0x1f) >= 10) {
                        if (((uint8_t)(v43 >> 9) & 1) == 0) {
                            sub_141650390(&local_d8, /*out xmm0*/ &v4);
                        } else {
                            v44 = *(ptr_u *)local_d0;
                            v45 = *(uint32_u *)v44;
                            *(uint32_u *)v44 = v45 - 1;
                            if (v45 == 1) {
                                v46 = *(ptr_u *)&g_14251f348;
                                VCALL(v46, 12)(v46, v44) /* likely */;
                            }
                            local_d8 = local_d8 & 0xfffffde0;
                            *(uint128_u *)local_d0 = 0;
                            *(uint64_u *)&local_d0[16] = 0;
                            v4 = 0;
                        }
                    }
                    v47 = this->f0x18_32;
                    this->f0x18_32 = v47 - 1;
                    if (v47 == 1) {
                        sub_1413c5580(this, /*out xmm0*/ &v4);
                    }
                    v48 = (uint32_t)v41 + 1;
                    v40 = v40 + 8;
                    v41 = v48;
                } while (v48 < v13);
                v6 = (struct s_141657340_32 *)local_b8;
                v5 = *(ptr_u *)local_98;
            }
            break;
        case 4:
            if (v13 != 0) {
                v49 = shadow_3;
                v50 = (struct s_141657340_38 *)shadow_0;
                v51 = (void *)a5;
                v52 = 0;
                do {
                    this = (struct class_1420533e0 *)sub_1413c50e0(v50->f0x358_64, *(uint64_u *)v51, 0xffffffffffffffff);
                    this->f0x18_32 = this->f0x18_32 + 1;
                    *(ptr_u *)&local_d0[8] = this;
                    local_d8 = 10;
                    *(uint64_u *)local_d0 = 0;
                    if ((uint64_t)this != this->f0x8_64 + 104) {
                        this->f0x18_32 = this->f0x18_32 + 1;
                    } else {
                        *(uint64_u *)local_88 = 0;
                        v53 = *(uint128_u *)local_88;
                        local_d8 = 12;
                        *(uint128_u *)&local_d0[8] = v53;
                    }
                    sub_141578a70((void *)v6 + 64, (uint32_t)(v52 + v49), &local_d8, /*out xmm0*/ &v4);
                    v54 = local_d8;
                    if ((uint8_t)(v54 & 0x1f) >= 10) {
                        if (((uint8_t)(v54 >> 9) & 1) == 0) {
                            sub_141650390(&local_d8, /*out xmm0*/ &v4);
                        } else {
                            v55 = *(ptr_u *)local_d0;
                            v56 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = v56 - 1;
                            if (v56 == 1) {
                                v57 = *(ptr_u *)&g_14251f348;
                                VCALL(v57, 12)(v57, v55) /* likely */;
                            }
                            local_d8 = local_d8 & 0xfffffde0;
                            *(uint128_u *)local_d0 = 0;
                            *(uint64_u *)&local_d0[16] = 0;
                            v4 = 0;
                        }
                    }
                    v58 = this->f0x18_32;
                    this->f0x18_32 = v58 - 1;
                    if (v58 == 1) {
                        sub_1413c5580(this, /*out xmm0*/ &v4);
                    }
                    v59 = (uint32_t)v52 + 1;
                    v51 = v51 + 8;
                    v52 = v59;
                } while (v59 < v13);
                v6 = (struct s_141657340_32 *)local_b8;
                goto L_b80;
            }
            break;
        case 5:
            if (v13 != 0) {
                v60 = (struct s_1416383b0_0 *)shadow_0;
                v61 = (struct s_1416383b0_1 *)a5;
                v62 = NULL;
                do {
                    local_d8 = 0;
                    *(uint64_u *)local_d0 = 0;
                    sub_1416383b0(v60, v61, &local_d8);
                    sub_141578a70((void *)v6 + 64, (uint32_t)((uint64_t)v62 + v2), &local_d8, /*out xmm0*/ &v4);
                    v63 = local_d8;
                    if ((uint8_t)(v63 & 0x1f) < 10) goto continue_b48;
                    if (((uint8_t)(v63 >> 9) & 1) == 0) {
                        sub_141650390(&local_d8, /*out xmm0*/ &v4);
                    } else {
                        v64 = *(ptr_u *)local_d0;
                        v65 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = v65 - 1;
                        if (v65 == 1) {
                            v66 = *(ptr_u *)&g_14251f348;
                            VCALL(v66, 12)(v66, v64, /*out xmm0*/ &v4) /* likely */;
                        }
                    }
                continue_b48:
                    v67 = (uint32_t)(uint64_t)v62 + 1;
                    v61 = (void *)v61 + 48;
                    v62 = (struct class_1420533e0 *)(uint64_t)v67;
                } while (v67 < v13);
                this = (struct class_1420533e0 *)(uint64_t)v67;
                goto L_b80;
            }
            this = NULL;
            break;
        default:
            __indirect_jump(__undef64(), /*rax*/ v1, /*rcx*/ v15, /*rbx*/ this, /*rbp*/ local_47, /*rsi*/ 0x140000000, /*rdi*/ v6, /*r12*/ (void *)v6 + 64, /*r13*/ v5, /*r14*/ v13, /*r15*/ v2);
        }
    }
L_b82:
    if (shadow_1 != 0) {
        v68 = 1;
    } else {
        v69 = (struct s_141657340_39 *)shadow_0;
        *(ptr_u *)local_88 = v6;
        v70 = *(uint128_u *)local_88;
        *(uint64_u *)local_d0 = 0;
        local_d8 = 12;
        *(uint128_u *)&local_d0[8] = v70;
        local_68 = 0;
        local_60 = 0;
        sub_14161bd80(v69, &local_d8, local_78);
        VCALL(v69, 44)(v69, shadow_2, local_78, a7, /*out xmm0*/ &v4, /*out rax*/ &v71) /* likely */;
        v68 = v71;
        if (((uint8_t)(local_60 >> 6) & 1) != 0) {
            v72 = (void *)local_68;
            VCALL(v72, 2)(v72, local_78, local_58, /*out xmm0*/ &v4) /* likely */;
            local_68 = 0;
        }
        local_60 = 0;
        v73 = local_d8;
        v74 = v73 & 0x1f;
        if (v74 < 10) {
            v6 = NULL;
        } else if (((uint8_t)(v73 >> 9) & 1) == 0) {
            v75 = v74 - 10;
            if (v75 > 7) {
                v6 = NULL;
            } else {
                switch ((int64_t)(int32_t)v75) {
                case 0:
                    v76 = *(ptr_u *)&local_d0[8];
                    v77 = v76->f0x18_32;
                    v76->f0x18_32 = v77 - 1;
                    if (v77 != 1) {
                        v6 = NULL;
                        goto L_b101;
                    }
                    sub_1413c5580(v76, /*out xmm0*/ &v4);
                    v6 = NULL;
                    goto L_b101;
                case 1: case 2: case 3: case 4: case 5:
                    v78 = *(ptr_u *)&local_d0[8];
                    v79 = ((uint8_t)(uint64_t)v78 & 1) == 0;
                    break;
                case 6: case 7:
                    v78 = *(ptr_u *)&local_d0[16];
                    v79 = ((uint8_t)(uint64_t)v78 & 1) == 0;
                    break;
                default:
                    __unreachable();
                }
                if (v79 && v78 != NULL) {
                    v80 = v78->f0x20_32;
                    if ((v80 & 0x3fffff) == 0) {
                        v6 = NULL;
                    } else {
                        v78->f0x20_32 = v80 - 1;
                        sub_141543270(v78, /*out xmm0*/ &v4);
                        v6 = NULL;
                    }
                } else {
                    v6 = NULL;
                }
            }
        } else {
            v81 = *(ptr_u *)local_d0;
            v82 = *(uint32_u *)v81;
            *(uint32_u *)v81 = v82 - 1;
            if (v82 != 1) {
                v6 = NULL;
            } else {
                v83 = *(ptr_u *)&g_14251f348;
                VCALL(v83, 12)(v83, v81, /*out xmm0*/ &v4) /* likely */;
                v6 = NULL;
            }
        }
    }
L_b101:
    v84 = local_a8;
    v85 = v84 & 0x1f;
    if (v85 >= 10) {
        if (((uint8_t)(v84 >> 9) & 1) == 0) {
            v86 = v85 - 10;
            if (v86 <= 7) {
                switch ((int64_t)(int32_t)v86) {
                case 0:
                    v87 = v5->f0x18_32;
                    v5->f0x18_32 = v87 - 1;
                    if (v87 == 1) {
                        sub_1413c5580(v5, /*out xmm0*/ &v4);
                    }
                    break;
                case 1: case 2: case 3: case 4: case 5:
                    if ((*(uint8_t *)local_98 & 1) == 0 && v5 != NULL) {
                        v88 = v5->f0x20_32;
                        if ((v88 & 0x3fffff) != 0) {
                            v5->f0x20_32 = v88 - 1;
                            sub_141543270(v5, /*out xmm0*/ &v4);
                        }
                    }
                    break;
                case 6: case 7:
                    if ((*(uint8_t *)local_90 & 1) == 0) {
                        v89 = *(ptr_u *)local_90;
                        if (v89 != NULL) {
                            v90 = v89->f0x20_32;
                            if ((v90 & 0x3fffff) != 0) {
                                v89->f0x20_32 = v90 - 1;
                                sub_141543270(v89, /*out xmm0*/ &v4);
                            }
                        }
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v91 = (void *)local_a0;
            v92 = *(uint32_u *)v91;
            *(uint32_u *)v91 = v92 - 1;
            if (v92 == 1) {
                v93 = *(ptr_u *)&g_14251f348;
                VCALL(v93, 12)(v93, v91, /*out xmm0*/ &v4) /* likely */;
            }
        }
    }
    if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
        v94 = v6->f0x20_32;
        if ((v94 & 0x3fffff) != 0) {
            v6->f0x20_32 = v94 - 1;
            sub_141543270(v6, /*out xmm0*/ &v4);
        }
    }
    return __regs(/*rax*/ v68, /*xmm0*/ v4);
L_b80:
    v5 = *(ptr_u *)local_98;
    goto L_b82;
}
