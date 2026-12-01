/* class_141e3f268::vf176 @ 0x140dae480
 * name: class_141e3f268::vf176 (vtable); C name class_141e3f268__vf176
 * 2457 bytes, 98 blocks, 578 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4fe0, unwind sub_1419f5000, unwind sub_1419f5010
 * calls:
 *   0x140dae4dd (indirect)
 *   0x140dae536 (indirect)
 *   0x140dae578 (indirect)
 *   0x140dae5c8 (indirect)
 *   0x140dae5d7 (indirect)
 *   0x140dae5e9 (indirect)
 *   0x140dae66c (indirect)
 *   0x140dae6cb (indirect)
 *   0x140dae6e2 sub_140dc1340
 *   0x140dae712 (indirect)
 *   0x140dae72f (indirect)
 *   0x140dae743 (indirect)
 *   0x140dae749 sub_14041a690
 *   0x140dae751 sub_14041a790
 *   0x140dae787 sub_140db8430
 *   0x140dae78e sub_140450250
 *   0x140dae7d3 sub_140dac9d0
 *   0x140dae84a (indirect)
 *   0x140dae895 sub_140550340
 *   0x140dae8a2 atexit
 *   0x140dae8fd sub_140550340
 *   0x140dae90a atexit
 *   0x140dae941 sub_140db6f70
 *   0x140dae962 sub_140db72e0
 *   0x140dae98f sub_140db7560
 *   0x140dae9b5 (indirect)
 *   0x140dae9d3 (indirect)
 *   0x140dae9e3 (indirect)
 *   0x140daea08 (indirect)
 *   0x140daea23 (indirect)
 *   0x140daea2f sub_140498d70
 *   0x140daeaaf sub_140498d70
 *   0x140daeb50 sub_14057d9c0
 *   0x140daeb5e sub_1405778a0
 *   0x140daeba6 (indirect)
 *   0x140daec39 (indirect)
 *   0x140daec7e (indirect)
 *   0x140daec8c (indirect)
 *   0x140daed01 (indirect)
 *   0x140daed1c (indirect)
 *   0x140daed34 (indirect)
 *   0x140daed44 (indirect)
 *   0x140daed54 (indirect)
 *   0x140daed6b (indirect)
 *   0x140daed88 (indirect)
 *   0x140daed9c (indirect)
 *   0x140daedaf (indirect)
 *   0x140daedbe (indirect)
 *   0x140daedcd (indirect)
 *   0x140daede0 (indirect)
 *   0x140daedef (indirect)
 *   0x140daedf9 __security_check_cookie
 * structure: 47 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b94440 g_141b94440 stored
 *   0x141e3fcc8 g_141e3fcc8 stored
 *   0x1422b9de0 g_1422b9de0 addr
 *   0x1422b9ee0 g_1422b9ee0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x142383ff8 g_142383ff8 read 8
 *   0x1424f4210 g_1424f4210 write|arg 8
 *   0x1424f4220 g_1424f4220 write 16
 *   0x1424f4230 g_1424f4230 read|write 1,4
 *   0x1424f4238 g_1424f4238 read|write 8
 *   0x1424f4240 g_1424f4240 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142510450 g_142510450 arg
 *   0x142510620 g_142510620 write|arg 8
 *   0x142510630 g_142510630 write 16
 *   0x142510640 g_142510640 read|write 1,4
 *   (2 more)
 * class: class_141e3f268 (slot 176, overrides _purecall) [likely]
 * vtable slots:
 *   slot 176 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf176(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_64, f0xf4_32, f0x328_32, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_64, f0x3c8_32, … (17 in all) */

struct s_140dae480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae480_32) == 48, "");

struct s_140dae480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae480_33) == 20, "");

struct s_140dae480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae480_34) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140dae480_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae480_35) == 76, "");

struct s_140dae480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae480_36) == 286, "");

// 0x140dae480 class_141e3f268__vf176 (2457 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf176(struct class_141e3f268 *this, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v18, *v19, *v22, *v23, *v24, *v30, *v32, *v36, *v38,
        *v39, *v40, *v41, *v42, *v45, *v48, *v54, *v57, *v63, *v65, *v67, *v68, *v69, *v70, *v71, *v72,
        *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80;
    uint32_t v2, v6, v10, v11, v29, v31, v33, v47, v50, v56, v59, v62, v64;
    bool v3;
    struct s_140dae480_32 *v4, *v21, *v28, *v66;
    float v15, v16;
    struct s_140dae480_33 *v17;
    uint64_t v20, v25, v26, v27, v34, v35, v37, v46, v55;
    struct s_140dae480_34 *v43;
    int32_t v44, v49, v53, v58;
    struct s_14057d9c0_2 *v51;
    struct s_140dae480_35 *v52;
    struct s_140dae480_36 *v60;
    uint16_t v61;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[16];

    local_118 = a3;
    local_158 = 0;
    local_150 = 0;
    v1 = (void *)this->f0xa8_64;
    VCALL(v1, 89)(v1, 1, &local_158, &local_150) /* likely */;
    local_108 = local_150;
    v2 = a6;
    v3 = a4 != 0;
    if (v3 || v2 != 0) {
        v4 = (struct s_140dae480_32 *)this->f0x3c0_64;
        if (v4 != NULL && this->f0x3c8_32 != 0) {
            local_150 = v4->f0x20_64;
        }
    }
    local_144 = 1;
    v5 = (void *)this->f0xa8_64;
    VCALL(v5, 95)(v5, &local_144, &local_100) /* likely */;
    if (as_f32(local_100) > 0.0f) {
        v6 = 1;
    } else if (!(as_f32(local_fc) > 0.0f)) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    if (this->f0x328_32 != 0) {
        local_160 = 0;
        v7 = (void *)this->f0xa8_64;
        VCALL(v7, 96)(v7, &local_160, 0) /* likely */;
        if (local_160 != 0) goto L_b30;
    }
    if (v6 == 0) {
        v8 = (void *)local_158;
        if (v8 == NULL) {
            v9 = (void *)local_150;
            if (v9 == NULL) {
                v10 = 0;
                v11 = 0;
                goto L_b16;
            }
            local_168 = 0;
            v12 = *(ptr_u *)v9;
        } else {
            local_168 = 0;
            v12 = *(ptr_u *)v8;
            v9 = v8;
        }
        ((fn_t)*(uint64_u *)(v12 + 56))(v9, &local_168, __noarg, v8) /* likely */;
        v13 = (void *)local_168;
        VCALL(v13, 10)(v13, &local_e8) /* likely */;
        v14 = (void *)local_168;
        v10 = local_e8;
        v11 = local_e4;
        VCALL(v14, 2)(v14) /* likely */;
        v8 = (void *)local_158;
        v9 = (void *)local_150;
    L_b16:
        v15 = as_f32(local_f4);
        v16 = as_f32(local_f8);
        if (!((float)(int64_t)(uint64_t)v10 > v16)) {
            if (!((float)(int64_t)(uint64_t)v11 > v15)) goto L_b20;
        }
        if (v16 > 1.0f && v15 > 1.0f) goto L_b30;
    L_b20:
        if (this->f0x68_32 != 0) {
            v17 = (struct s_140dae480_33 *)this->f0x60_64;
            if (v17 != NULL) {
                v17->f0x10_32 = v17->f0x10_32 + 1;
                v8 = (void *)local_158;
                v9 = (void *)local_150;
            }
        }
        if (a2 != 0 && v8 != NULL) {
            v18 = (void *)this->f0xa8_64;
            VCALL(v18, 50)(v18, v8, local_118) /* likely */;
            v9 = (void *)local_150;
            v8 = (void *)local_158;
        }
        if ((!v3 && v2 == 0) || v9 == NULL) goto L_b92;
        v19 = (void *)this->f0xa8_64;
        v20 = *(uint64_u *)(*(uint64_u *)v19 + 424);
        ((fn_t)v20)(v19, v9, v2 == 0 ? (uint32_t)v3 : (uint32_t)v3 | 2, v20, (uint8_t)a7) /* likely */;
        v8 = (void *)local_158;
        goto L_b92;
    }
L_b30:
    v21 = (struct s_140dae480_32 *)this->f0x3c0_64;
    if (v21 != NULL) {
        sub_140dc1340(v21, this);
    }
    local_130 = 0;
    local_120 = 0;
    local_128 = 0;
    local_160 = 0;
    local_148 = 0;
    v22 = (void *)this->f0xa8_64;
    VCALL(v22, 92)(v22, &local_130, &local_160) /* likely */;
    v23 = (void *)this->f0xa8_64;
    VCALL(v23, 91)(v23, &local_128, local_58, &local_148) /* likely */;
    v24 = (void *)this->f0xa8_64;
    VCALL(v24, 94)(v24, &local_120) /* likely */;
    v25 = sub_14041a690();
    local_110 = sub_14041a790();
    local_68 = 0;
    if (a2 == 0 || local_158 == 0) {
        local_168 = 0;
        v26 = 0;
    } else {
        v26 = this->f0x3cc_64;
    }
    local_168 = v26;
    if (a4 == 0) {
        v27 = sub_140450250();
    } else {
        v27 = sub_140db8430();
    }
    v28 = (struct s_140dae480_32 *)this->f0x3c0_64;
    if (v28 == NULL || (!v3 && v2 == 0) || this->f0x3c8_32 == 0) {
        v29 = 0;
    } else {
        sub_140dac9d0((void *)this + 952, (void *)v28 + 32);
        local_a8 = this->f0x378_64;
        local_a0 = this->f0x380_64;
        local_98 = this->f0x388_64;
        local_90 = this->f0x390_64;
        local_88 = this->f0x398_64;
        local_80 = this->f0x3a0_64;
        local_78 = this->f0x3a8_64;
        local_70 = this->f0x3b0_64;
        v30 = (void *)this->f0xa8_64;
        VCALL(v30, 33)(v30, 8, &local_a8, this->f0x3b8_64) /* likely */;
        v29 = 1;
    }
    if (v2 == 0) {
        v31 = *(uint32_u *)&g_1424f4240;
        if (((uint8_t)v31 & 1) == 0) {
            *(uint32_u *)&g_1424f4240 = v31 | 1;
            *(uint128_u *)&g_1424f4220 = 0;
            *(uint32_u *)&g_1424f4230 = *(uint32_u *)&g_1424f4230 & 0xfffffffe;
            *(ptr_u *)&g_1424f4210 = (void *)&g_141b94440;
            *(uint64_u *)&g_1424f4238 = 0;
            sub_140550340(&g_1424f4210);
            atexit(sub_141a056c0);
        }
        if ((*(uint8_t *)&g_1424f4230 & 1) == 0) {
            for (;;) {
            }
        }
        v32 = *(ptr_u *)&g_1424f4238;
    } else {
        v33 = *(uint32_u *)&g_142510650;
        if (((uint8_t)v33 & 1) == 0) {
            *(uint32_u *)&g_142510650 = v33 | 1;
            *(uint128_u *)&g_142510630 = 0;
            *(uint32_u *)&g_142510640 = *(uint32_u *)&g_142510640 & 0xfffffffe;
            *(ptr_u *)&g_142510620 = (void *)&g_141e3fcc8;
            *(uint64_u *)&g_142510648 = 0;
            sub_140550340(&g_142510620);
            atexit(sub_141a49360);
        }
        if ((*(uint8_t *)&g_142510640 & 1) == 0) {
            for (;;) {
            }
        }
        v32 = *(ptr_u *)&g_142510648;
    }
    v34 = sub_140db6f70(this, v25 == 0 ? 24 : v25 + 8, &local_168);
    v35 = sub_140db72e0(this, v27 == 0 ? 24 : v27 + 8, v32 == NULL ? 24 : (uint64_t)v32 + 8);
    v36 = (void *)local_110;
    v37 = sub_140db7560(this, v36 == NULL ? 24 : (uint64_t)v36 + 8, this->f0x328_32, this->f0xf4_32);
    v38 = (void *)this->f0xa8_64;
    VCALL(v38, 35)(v38, v34, &local_68, 0xffffffff) /* likely */;
    v39 = (void *)this->f0xa8_64;
    VCALL(v39, 36)(v39, v35, a7) /* likely */;
    v40 = (void *)this->f0xa8_64;
    VCALL(v40, 43)(v40, v37) /* likely */;
    local_140 = 0;
    local_138 = 0;
    v41 = (void *)this->f0xa8_64;
    VCALL(v41, 76)(v41, &local_140, 0, 0) /* likely */;
    v42 = (void *)this->f0xa8_64;
    VCALL(v42, 74)(v42, &local_138, 0, 0) /* likely */;
    v43 = (struct s_140dae480_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v44 = v43->f0x48_32;
    if (v44 == 0) {
        v45 = NULL;
    } else {
        v46 = v43->f0x40_64;
        v47 = *(uint32_u *)(((v46 == 0 ? (uint64_t)v43 + 56 : 0) | v46) + (((uint64_t)((int64_t)v44 - 1) & 0x422b9de0) << 2));
        if (v47 == -1) {
            v45 = NULL;
        } else {
            v48 = (void *)v43->f0x0_64;
            v49 = v47;
            for (;;) {
                v45 = v48 + (int64_t)v49 * 24;
                if (*(uint64_u *)v45 == (uint64_t)&g_1422b9de0) break;
                v50 = *(uint32_u *)(v45 + 16);
                if (v50 == -1) {
                    v45 = NULL;
                    break;
                }
                v49 = v50;
            }
        }
    }
    v51 = *(ptr_u *)(v45 == NULL ? 0 : (uint64_t)v45 + 8);
    v52 = (struct s_140dae480_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v53 = v52->f0x48_32;
    if (v53 == 0) {
        v54 = NULL;
    } else {
        v55 = v52->f0x40_64;
        v56 = *(uint32_u *)(((v55 == 0 ? (uint64_t)v52 + 56 : 0) | v55) + (((uint64_t)((int64_t)v53 - 1) & 0x422b9ee0) << 2));
        if (v56 == -1) {
            v54 = NULL;
        } else {
            v57 = (void *)v52->f0x0_64;
            v58 = v56;
            for (;;) {
                v54 = v57 + (int64_t)v58 * 24;
                if (*(uint64_u *)v54 == (uint64_t)&g_1422b9ee0) break;
                v59 = *(uint32_u *)(v54 + 16);
                if (v59 == -1) {
                    v54 = NULL;
                    break;
                }
                v58 = v59;
            }
        }
    }
    v60 = *(ptr_u *)(v54 == NULL ? 0 : (uint64_t)v54 + 8);
    sub_14057d9c0(&g_142510450, *(uint64_u *)&g_142383ff8, v51, v60, 16, 0, 0);
    if ((v60->f0x20_8 & 1) == 0) {
        sub_1405778a0(v60);
    }
    v61 = v60->f0x11c_16;
    v62 = v61 > 15 ? 16 : (uint32_t)v61;
    if (v62 != 0) {
        v63 = *(ptr_u *)&g_1424f43b0;
        VCALL(v63, 134)(v63, v60->f0x60_64, v60->f0x118_16, v60->f0x11a_16, v62, local_118, 0xffffffff) /* likely */;
    }
    local_e8 = 0xbf800000;
    local_e4 = 0x3f800000;
    v64 = a5;
    local_e0 = v64;
    local_dc = 0x3f800000;
    local_d8 = 0x3f800000;
    local_d4 = 0x3f800000;
    local_d0 = v64;
    local_cc = 0x3f800000;
    local_c8 = 0xbf800000;
    local_c4 = 0xbf800000;
    local_c0 = v64;
    local_bc = 0x3f800000;
    local_b8 = 0x3f800000;
    local_b4 = 0xbf800000;
    local_b0 = v64;
    local_ac = 0x3f800000;
    v65 = *(ptr_u *)&g_1424f43b0;
    VCALL(v65, 169)(v65, 1, 2, &local_e8, 16) /* likely */;
    if (v29 != 0) {
        v66 = (struct s_140dae480_32 *)this->f0x3c0_64;
        v67 = (void *)this->f0x3b8_64;
        if (this->f0x3c8_32 == 0) {
            v68 = (void *)v66->f0x20_64;
        } else {
            v68 = (void *)v66->f0x28_64;
        }
        if (v67 != v68) {
            this->f0x3b8_64 = (uint64_t)v68;
            if (v68 != NULL) {
                VCALL(v68, 1)(v68) /* likely */;
            }
            if (v67 != NULL) {
                VCALL(v67, 2)(v67) /* likely */;
            }
        }
        local_a8 = this->f0x378_64;
        local_a0 = this->f0x380_64;
        local_98 = this->f0x388_64;
        local_90 = this->f0x390_64;
        local_88 = this->f0x398_64;
        local_80 = this->f0x3a0_64;
        local_78 = this->f0x3a8_64;
        local_70 = this->f0x3b0_64;
        v69 = (void *)this->f0xa8_64;
        VCALL(v69, 33)(v69, 8, &local_a8, this->f0x3b8_64) /* likely */;
    }
    v70 = (void *)this->f0xa8_64;
    VCALL(v70, 11)(v70, local_140, 0, 0) /* likely */;
    v71 = (void *)this->f0xa8_64;
    VCALL(v71, 9)(v71, local_138, 0, 0) /* likely */;
    v72 = (void *)local_140;
    if (v72 != NULL) {
        VCALL(v72, 2)(v72) /* likely */;
    }
    v73 = (void *)local_138;
    if (v73 != NULL) {
        VCALL(v73, 2)(v73) /* likely */;
    }
    v74 = (void *)this->f0xa8_64;
    VCALL(v74, 36)(v74, local_130, local_160) /* likely */;
    v75 = (void *)this->f0xa8_64;
    VCALL(v75, 35)(v75, local_128, local_58, local_148) /* likely */;
    v76 = (void *)this->f0xa8_64;
    VCALL(v76, 43)(v76, local_120) /* likely */;
    v77 = (void *)local_130;
    if (v77 != NULL) {
        VCALL(v77, 2)(v77) /* likely */;
    }
    v78 = (void *)local_128;
    if (v78 != NULL) {
        VCALL(v78, 2)(v78) /* likely */;
    }
    v79 = (void *)local_120;
    if (v79 == NULL) {
        v8 = (void *)local_158;
    } else {
        VCALL(v79, 2)(v79) /* likely */;
        v8 = (void *)local_158;
    }
L_b92:
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    v80 = (void *)local_108;
    if (v80 != NULL) {
        VCALL(v80, 2)(v80) /* likely */;
    }
    return;
}
