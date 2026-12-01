/* sub_1417e6700 @ 0x1417e6700
 * 3523 bytes, 182 blocks, 839 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fddad, unwind sub_1419fddb9
 * calls:
 *   0x1417e677a TlsGetValue (import)
 *   0x1417e6788 sub_14180d7e0
 *   0x1417e6795 sub_1417dbf90
 *   0x1417e67ab sub_1417c06e0
 *   0x1417e6803 (indirect)
 *   0x1417e6829 __chkstk
 *   0x1417e6858 TlsGetValue (import)
 *   0x1417e6866 sub_14180d7e0
 *   0x1417e6873 sub_1417dbf90
 *   0x1417e6889 sub_1417c06e0
 *   0x1417e68d2 sub_1417eaf30
 *   0x1417e68f3 sub_1417eaf30
 *   0x1417e6917 sub_1417eaf30
 *   0x1417e6939 sub_1417eaf30
 *   0x1417e695f sub_1417eaf30
 *   0x1417e69f8 sub_1418600d0
 *   0x1417e6a0c sub_14186af20
 *   0x1417e6a24 sub_14186b3b0
 *   0x1417e6a3d TlsGetValue (import)
 *   0x1417e6a4b sub_14180d7e0
 *   0x1417e6a58 sub_1417d9950
 *   0x1417e6a6e sub_1417c07d0
 *   0x1417e6aa2 sub_141865530
 *   0x1417e6ac7 sub_14186cc40
 *   0x1417e6af2 sub_141863380
 *   0x1417e6b26 (indirect)
 *   0x1417e6b5d __chkstk
 *   0x1417e6b99 (indirect)
 *   0x1417e6bb5 __chkstk
 *   0x1417e6bd9 sub_1418633c0
 *   0x1417e6bf3 sub_1417eb080
 *   0x1417e6c26 sub_1417eaf70
 *   0x1417e6ced (indirect)
 *   0x1417e6d39 (indirect)
 *   0x1417e6eb2 (indirect)
 *   0x1417e6ef9 (indirect)
 *   0x1417e6f59 sub_14186d6e0
 *   0x1417e6f6e sub_14186d6e0
 *   0x1417e6ffe sub_1418603c0
 *   0x1417e7033 (indirect)
 *   0x1417e7062 __chkstk
 *   0x1417e707f sub_141860410
 *   0x1417e70e2 sub_14187b850
 *   0x1417e7170 sub_1418737a0
 *   0x1417e719c sub_1418741a0
 *   0x1417e71ab (indirect)
 *   0x1417e729f sub_1417eab50
 *   0x1417e72d4 sub_1418741a0
 *   0x1417e72e3 (indirect)
 *   0x1417e733b sub_1417eab50
 *   0x1417e737a (indirect)
 *   0x1417e7396 (indirect)
 *   0x1417e73b2 (indirect)
 *   0x1417e73ce (indirect)
 *   0x1417e73dc TlsGetValue (import)
 *   0x1417e73ed sub_14180d7e0
 *   0x1417e7434 QueryPerformanceCounter (import)
 *   0x1417e7481 sub_1417c07d0
 *   0x1417e7491 __security_check_cookie
 * structure: 97 ifs, 0 switches, 10 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x142094688 g_142094688 read|addr|indexed 4
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 *   0x14255ac24 g_14255ac24 read 4
 *   0x14255ac28 g_14255ac28 read 4
 *   0x14255ac2c g_14255ac2c read 4
 *   0x14255ac30 g_14255ac30 read 4
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e6700(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xbc_32, f0x280_64, f0x518_64, f0x5d0_64, f0x610_64, f0x618_64, f0x620_64 */

struct s_1417e6700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e6700_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e6700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_33) == 20, "");

struct s_1417e6700_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_34) == 340, "");

struct s_1417e6700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[268];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[72];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[8];
    uint64_t f0x1c8_64; /* struct s_1417e6700_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_35) == 464, "");

struct s_1417e6700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_36) == 456, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e6700_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64; /* struct s_141865530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_37) == 456, "");

struct s_141865530_0; /* likely: accessed elsewhere (types.h) */

struct s_1417eb080_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e6700_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_38) == 72, "");

struct s_1417e6700_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_39) == 716, "");

struct s_1417e6700_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_40) == 716, "");

struct s_1417e6700_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_41) == 716, "");

struct s_1417e6700_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_42) == 716, "");

struct s_1417e6700_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_43) == 192, "");

struct s_1417e6700_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1417e6700_45 * */
    uint64_t f0x20_64; /* struct s_1417e6700_46 * */
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1417e6700_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_44) == 96, "");

struct s_1417e6700_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_45) == 16, "");

struct s_1417e6700_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_46) == 16, "");

struct s_1417e6700_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1417e6700_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_47) == 40, "");

struct s_1417e6700_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_48) == 129, "");

struct s_1417e6700_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_49) == 8, "");

struct s_1417e6700_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e6700_53 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_50) == 132, "");

struct s_1417e6700_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417e6700_52 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_51) == 116, "");

struct s_1417e6700_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[4];
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[16];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_52) == 496, "");

struct s_1417e6700_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6700_53) == 18, "");

// 0x1417e6700 sub_1417e6700 (3523 bytes)
// likely: that there is no result (heuristic)
void sub_1417e6700(struct class_14207d4d0 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    struct s_1417e6700_32 *v1, *v12;
    struct s_1417dbf90_0 *v2;
    struct s_1417e6700_34 *v3, *v64, *v110;
    void *v4, *v6, *v11, *v34, *v39, *v49, *v58, *v59, *v60, *v61, *v62, *v65, *v66, *v68, *v69, *v73,
        *v75, *v84, *v85, *v86, *v87, *v88, *v93, *v111, *v112, *v113, *v118, *v122, *v125, *v127, *v129,
        *v131;
    uint64_t v5, v7, v8, v9, v10, v14, v21, v24, v25, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38,
        v40, v44, v45, v48, v50, v51, v52, v53, v54, v57, v79, v80, v83, v89, v90, v91, v92, v95, v103,
        v115, v116, v117, v121, v123, v124, v126, v128, v130, v136;
    struct s_1417dbf90_0 *v13;
    struct s_1417e6700_35 *v15;
    struct s_1417e6700_36 *v16, *v17, *v18, *v19, *v20;
    uint32_t v22, v55, v56, v81, v82, v96, v98, v100, v102, v104, v105, v107, v108, v119, v120, v134;
    struct s_1417d9950_0 *v23;
    struct s_141865530_0 *v26;
    struct s_1417e6700_37 *v27;
    int32_t v41, v42, v46, v63;
    struct s_1417e6700_39 *v43;
    struct s_1417e6700_38 *v47;
    uint8_t v67;
    struct s_1417e6700_42 *v70;
    bool v71, v72, v77, v78;
    struct s_1417e6700_40 *v74;
    struct s_1417e6700_41 *v76;
    struct s_1417e6700_43 *v94, *v109;
    struct s_1417e6700_44 *v97;
    struct s_1417e6700_45 *v99;
    struct s_1417e6700_46 *v101;
    struct s_1417e6700_47 *v106;
    struct s_1417e6700_49 *v114;
    struct s_1417e6700_50 *v132;
    struct s_1417e6700_51 *v133;
    struct s_1417e6700_52 *v135;
    uint8_t local_f8[32];
    uint8_t local_d8;
    uint8_t local_d7;
    uint8_t local_d6;
    uint8_t local_d5;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    local_60 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    v1 = (struct s_1417e6700_32 *)this->f0x518_64;
    local_a8 = (uint64_t)v1;
    local_58 = 8;
    local_50 = (uint64_t)v1;
    local_48 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 8);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 16), 0);
    v3 = (struct s_1417e6700_34 *)this->f0x5d0_64;
    v4 = (void *)v3->f0x0_64;
    v5 = v3->f0x18_32;
    v6 = v4 + (v5 << 3);
    local_d7 = 0;
    if (v5 << 5 <= *(uint32_u *)&g_1423ab978) {
        v7 = v5 << 4;
        v8 = v7 + 15;
        if (v8 <= v7) {
            v8 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = (uint64_t)local_f8 - (v8 & 0xfffffffffffffff0);
        v10 = v9 + 32;
    } else {
        v11 = *(ptr_u *)&g_1425578d0;
        v10 = VCALL(v11, 2)(v11, v5 << 4, 1, 0xffffffffffffff0) /* likely */;
        local_d7 = 1;
        v9 = (uint64_t)local_f8;
    }
    local_78 = v10;
    v12 = (struct s_1417e6700_32 *)this->f0x518_64;
    *(uint32_u *)local_c8 = 9;
    *(ptr_u *)&local_c8[8] = v12;
    *(uint32_u *)local_b8 = 0;
    v13 = (struct s_1417dbf90_0 *)TlsGetValue(v12->f0x80_32) /* likely */;
    if (v13 == NULL) {
        v13 = (struct s_1417dbf90_0 *)sub_14180d7e0(v12, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v13, 9);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v12->f0x0_64 + 18), 0);
    v14 = 0;
    while (v4 != v6) {
        v15 = *(ptr_u *)v4;
        if (v15->f0xc_32 != 0) goto continue_b33;
        if (v15 != NULL) {
            v15 = (void *)v15 - 8;
        }
        if ((v15->f0x1bc_32 & 0x10000) == 0) {
            v16 = (struct s_1417e6700_36 *)v15->f0x1c8_64;
            if ((void *)v15 != v16) {
                v15->f0x1c8_64 = sub_1417eaf30(v16);
            }
            v17 = (struct s_1417e6700_36 *)v15->f0x1c8_64;
            if (v17 != NULL) {
                if ((void *)v15 != v17) {
                    v15->f0x1c8_64 = sub_1417eaf30(v17);
                }
                v18 = (struct s_1417e6700_36 *)v15->f0x1c8_64;
                if ((v18->f0x1bc_32 & 0x10000) == 0) {
                    if ((void *)v15 != v18) {
                        v15->f0x1c8_64 = sub_1417eaf30(v18);
                    }
                    v19 = (struct s_1417e6700_36 *)v15->f0x1c8_64;
                    if (v19->f0x1c0_64 != 0) {
                        if ((void *)v15 != v19) {
                            v15->f0x1c8_64 = sub_1417eaf30(v19);
                        }
                        *(uint64_u *)(v10 + (v14 << 3)) = v15->f0x1c8_64;
                        v20 = (struct s_1417e6700_36 *)v15->f0x1c8_64;
                        if ((void *)v15 != v20) {
                            v15->f0x1c8_64 = sub_1417eaf30(v20);
                        }
                        v21 = v15->f0x1c8_64 + 444;
                        *(uint32_u *)v21 = *(uint32_u *)v21 | 0x10000;
                        v14 = (uint32_t)v14 + 1;
                    }
                }
            }
        }
        v22 = v15->f0x1bc_32;
        if (!((v22 >> 16) & 1) && (int8_t)v22 <= -1) {
            *(ptr_u *)(v10 + (v14 << 3)) = v15;
            v15->f0x1bc_32 = v15->f0x1bc_32 | 0x10000;
            v14 = (uint32_t)v14 + 1;
        }
        v15->f0x158_32 = v15->f0x11c_32;
        v15->f0x15c_32 = v15->f0x120_32;
        v15->f0x160_32 = v15->f0x124_32;
        v15->f0x164_32 = v15->f0x128_32;
        v15->f0x168_32 = v15->f0x12c_32;
        v15->f0x16c_32 = v15->f0x130_32;
        v15->f0x170_32 = v15->f0x134_32;
        sub_1418600d0(v15->f0x154_32, 10, (void *)v15 + 284);
        v15->f0x1bc_32 = v15->f0x1bc_32 | 0x1000;
        sub_14186af20(v15);
        sub_14186b3b0(v15, this->f0xb8_32, this->f0xbc_32);
    continue_b33:
        v4 = v4 + 8;
    }
    v23 = (struct s_1417d9950_0 *)TlsGetValue(v12->f0x80_32) /* likely */;
    if (v23 == NULL) {
        v23 = (struct s_1417d9950_0 *)sub_14180d7e0(v12, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v23, 9);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v12->f0x0_64 + 18), 0);
    if ((uint32_t)v14 != 0) {
        v24 = (v14 << 3) + v10;
        for (;;) {
            v24 = v24 - 8;
            v25 = *(uint64_u *)v24 + 448;
            if (*(uint64_u *)v25 != 0) {
                v26 = *(ptr_u *)v25;
                if (v26 != NULL) {
                    sub_141865530(v26);
                }
            }
            v27 = *(ptr_u *)v24;
            if (((uint8_t)(v27->f0x1bc_32 >> 7) & 1) != 0) {
                sub_14186cc40(v27, this->f0xb8_32, this->f0xbc_32);
            }
            v28 = *(uint64_u *)v24 + 444;
            *(uint32_u *)v28 = *(uint32_u *)v28 & 0xfffeffff;
            if ((uint32_t)v14 != 1) {
                v14 = (uint32_t)v14 - 1;
            } else {
                break;
            }
        }
    }
    sub_141863380(*(uint32_u *)(this->f0x5d0_64 + 336));
    local_d6 = 0;
    v29 = (int32_t)local_d4;
    v30 = *(uint32_u *)&g_1423ab978;
    v31 = v29 << 4;
    if (v29 << 5 <= v30) {
        v32 = v31 + 15;
        if (v32 <= v31) {
            v32 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = v9 - (v32 & 0xfffffffffffffff0);
        v33 = v9 + 32;
    } else {
        v34 = *(ptr_u *)&g_1425578d0;
        v33 = VCALL(v34, 2)(v34, v31, 1) /* likely */;
        local_d6 = 1;
        v30 = *(uint32_u *)&g_1423ab978;
    }
    local_70 = v33;
    local_d5 = 0;
    v35 = (int32_t)local_d0;
    v36 = v35 << 4;
    if (v35 << 5 <= (uint32_t)v30) {
        v37 = v36 + 15;
        if (v37 <= v36) {
            v37 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = v9 - (v37 & 0xfffffffffffffff0);
        v38 = v9 + 32;
    } else {
        v39 = *(ptr_u *)&g_1425578d0;
        v38 = VCALL(v39, 2)(v39, v36, 1, 0xffffffffffffff0) /* likely */;
        local_d5 = 1;
    }
    local_b0 = v38;
    sub_1418633c0(*(uint32_u *)(this->f0x5d0_64 + 336));
    if ((int32_t)local_d4 >= 1) {
        v40 = v33 + 8;
        v41 = 0;
        do {
            sub_1417eb080(*(uint64_u *)v40);
            v42 = v41 + 1;
            v40 = v40 + 16;
            v41 = v42;
        } while (v41 < (int32_t)local_d4);
        v38 = local_b0;
    }
    if ((int32_t)local_d0 < 1) {
        v43 = (struct s_1417e6700_39 *)__clobbered_r8;
        v44 = __clobbered_rdx;
    } else {
        v45 = v38 + 8;
        v46 = 0;
        do {
            v47 = *(ptr_u *)v45;
            if ((uint8_t)sub_1417eaf70(v47) == 0) {
                v43 = (struct s_1417e6700_39 *)__clobbered_r8;
                v44 = __clobbered_rdx;
                goto continue_b75;
            }
            v44 = v47->f0x38_64;
            v48 = v44 == 0 ? 376 : v44 + 368;
            if (*(uint64_u *)v48 == 0) {
                v43 = (struct s_1417e6700_39 *)__clobbered_r8;
                goto continue_b75;
            }
            v49 = (void *)v47->f0x40_64;
            v50 = v49 == NULL ? 376 : (uint64_t)v49 + 368;
            if (*(uint64_u *)v50 == 0) {
                v43 = (struct s_1417e6700_39 *)__clobbered_r8;
                goto continue_b75;
            }
            v51 = *(uint64_u *)v50;
            v52 = *(uint64_u *)v48;
            v53 = this->f0x620_64;
            v54 = this->f0x618_64;
            if (v53 > v54) {
                v43 = (struct s_1417e6700_39 *)__clobbered_r8;
            } else {
                v44 = this->f0x610_64;
                v55 = ((int64_t)(v54 - v44) >> 4 << 1) + 2;
                if (v44 != 0) {
                    v56 = (int64_t)(v53 - v44) >> 4;
                } else {
                    v56 = 0;
                }
                if (v56 >= v55) {
                    v43 = (struct s_1417e6700_39 *)(uint64_t)v55;
                } else {
                    v57 = (uint64_t)v55 << 4;
                    v58 = *(ptr_u *)&g_1425578d0;
                    v59 = (void *)VCALL(v58, 2)(v58, v57, 289) /* likely */;
                    v43 = (struct s_1417e6700_39 *)this->f0x618_64;
                    v60 = (void *)this->f0x610_64;
                    v61 = v59;
                    while (v60 != v43) {
                        *(uint128_u *)v61 = *(uint128_u *)v60;
                        v60 = v60 + 16;
                        v61 = v61 + 16;
                    }
                    v44 = this->f0x610_64;
                    if (v44 != 0) {
                        v62 = *(ptr_u *)&g_1425578d0;
                        VCALL(v62, 5)(v62, v44, v43) /* likely */;
                        v43 = (struct s_1417e6700_39 *)__clobbered_r8;
                        v44 = __clobbered_rdx;
                    }
                    this->f0x620_64 = (uint64_t)v59 + v57;
                    this->f0x618_64 = ((uint64_t)(uint32_t)((this->f0x618_64 - this->f0x610_64) >> 4) << 4) + (uint64_t)v59;
                    this->f0x610_64 = (uint64_t)v59;
                }
            }
            this->f0x618_64 = this->f0x618_64 + 16;
            *(uint64_u *)(this->f0x618_64 - 16) = v52;
            *(uint64_u *)(this->f0x618_64 - 8) = v51;
        continue_b75:
            v63 = v46 + 1;
            v45 = v45 + 16;
            v46 = v63;
        } while (v46 < (int32_t)local_d0);
    }
    v64 = (struct s_1417e6700_34 *)this->f0x5d0_64;
    v65 = (void *)v64->f0x20_64;
    v66 = v65 + ((uint64_t)v64->f0xc8_32 << 3);
    while (v65 != v66) {
        v44 = *(uint64_u *)v65;
        if (v44 != 0) {
            v44 = v44 - 16;
        }
        v67 = *(uint8_t *)(v44 + 160) & 1;
        if (v67 == 0 || ((uint8_t)(*(uint32_u *)(v44 + 80) >> 5) & 1) != 0) {
            if (v67 != 0 || ((uint8_t)(*(uint32_u *)(v44 + 80) >> 5) & 1) == 0) goto continue_b114;
            v68 = *(ptr_u *)(v44 + 56);
            v43 = *(ptr_u *)(v68 == NULL ? 376 : (uint64_t)v68 + 368);
            v69 = *(ptr_u *)(v44 + 64);
            v70 = *(ptr_u *)(v69 == NULL ? 376 : (uint64_t)v69 + 368);
            v71 = v43 == NULL;
            if (!v71) {
                v43->f0x2c8_32 = v43->f0x2c8_32 + 1;
            }
            v72 = v70 == NULL;
            if (!v72) {
                v70->f0x2c8_32 = v70->f0x2c8_32 + 1;
            }
            if (v71) {
                if (!v72) {
                    v70->f0x54_32 = v70->f0x54_32 + 1;
                }
            } else if (v70 == NULL) {
                v43->f0x54_32 = v43->f0x54_32 + 1;
            }
        } else {
            v73 = *(ptr_u *)(v44 + 56);
            v74 = *(ptr_u *)(v73 == NULL ? 376 : (uint64_t)v73 + 368);
            v75 = *(ptr_u *)(v44 + 64);
            v76 = *(ptr_u *)(v75 == NULL ? 376 : (uint64_t)v75 + 368);
            v77 = v74 == NULL;
            if (!v77) {
                v74->f0x2c8_32 = v74->f0x2c8_32 - 1;
            }
            v78 = v76 == NULL;
            if (!v78) {
                v76->f0x2c8_32 = v76->f0x2c8_32 - 1;
            }
            if (v77) {
                if (!v78) {
                    sub_14186d6e0(v76, 0.39999998f);
                    v76->f0x54_32 = v76->f0x54_32 - 1;
                    v43 = (struct s_1417e6700_39 *)__clobbered_r8;
                    v44 = __clobbered_rdx;
                }
            } else if (v78) {
                sub_14186d6e0(v74, 0.39999998f);
                v74->f0x54_32 = v74->f0x54_32 - 1;
                v43 = (struct s_1417e6700_39 *)__clobbered_r8;
                v44 = __clobbered_rdx;
            } else {
                v79 = this->f0x620_64;
                v80 = this->f0x618_64;
                if (v79 <= v80) {
                    v44 = this->f0x610_64;
                    v81 = ((int64_t)(v80 - v44) >> 4 << 1) + 2;
                    if (v44 != 0) {
                        v82 = (int64_t)(v79 - v44) >> 4;
                    } else {
                        v82 = 0;
                    }
                    if (v82 >= v81) {
                        v43 = (struct s_1417e6700_39 *)(uint64_t)v81;
                    } else {
                        v83 = (uint64_t)v81 << 4;
                        v84 = *(ptr_u *)&g_1425578d0;
                        v85 = (void *)VCALL(v84, 2)(v84, v83, 289) /* likely */;
                        v43 = (struct s_1417e6700_39 *)this->f0x618_64;
                        v86 = (void *)this->f0x610_64;
                        v87 = v85;
                        while (v86 != v43) {
                            *(uint128_u *)v87 = *(uint128_u *)v86;
                            v86 = v86 + 16;
                            v87 = v87 + 16;
                        }
                        v44 = this->f0x610_64;
                        if (v44 != 0) {
                            v88 = *(ptr_u *)&g_1425578d0;
                            VCALL(v88, 5)(v88, v44, v43) /* likely */;
                            v43 = (struct s_1417e6700_39 *)__clobbered_r8;
                            v44 = __clobbered_rdx;
                        }
                        this->f0x620_64 = (uint64_t)v85 + v83;
                        this->f0x618_64 = ((uint64_t)(uint32_t)((this->f0x618_64 - this->f0x610_64) >> 4) << 4) + (uint64_t)v85;
                        this->f0x610_64 = (uint64_t)v85;
                    }
                }
                this->f0x618_64 = this->f0x618_64 + 16;
                *(ptr_u *)(this->f0x618_64 - 16) = v74;
                *(ptr_u *)(this->f0x618_64 - 8) = v76;
            }
        }
    continue_b114:
        v65 = v65 + 8;
    }
    v89 = (uint32_t)sub_1418603c0(*(uint32_u *)(this->f0x5d0_64 + 336), v44, v43, __noarg);
    local_d8 = 0;
    if (v89 << 4 <= *(uint32_u *)&g_1423ab978) {
        v90 = v89 << 3;
        v91 = v90 + 15;
        if (v91 <= v90) {
            v91 = 0xffffffffffffff0;
        }
        __chkstk();
        v92 = v9 - (v91 & 0xfffffffffffffff0) + 32;
    } else {
        v93 = *(ptr_u *)&g_1425578d0;
        v92 = VCALL(v93, 2)(v93, v89 << 3, 1) /* likely */;
        local_d8 = 1;
    }
    sub_141860410(*(uint32_u *)(this->f0x5d0_64 + 336), v92, __noarg, __noarg);
    v94 = (struct s_1417e6700_43 *)this->f0x280_64;
    v95 = v94->f0xb0_64;
    local_68 = v95;
    if ((uint32_t)((v94->f0xb8_64 - v95) >> 3) != 0) {
        v96 = 0;
        do {
            v97 = *(ptr_u *)(v95 + ((uint64_t)v96 << 3));
            v98 = *(uint32_u *)((v97 == NULL ? 0 : (uint64_t)v97 + 16) + 32);
            if (v98 == 1 || v98 == 2) {
                sub_14187b850(v97);
            }
            v99 = (struct s_1417e6700_45 *)v97->f0x18_64;
            if (v99->f0xc_32 != 0) {
                v100 = 0;
            } else {
                v100 = *(uint32_u *)(v99 == NULL ? 340 : (uint64_t)v99 + 332);
            }
            v101 = (struct s_1417e6700_46 *)v97->f0x20_64;
            if (v101->f0xc_32 != 0) {
                v102 = 0;
            } else {
                v102 = *(uint32_u *)(v101 == NULL ? 340 : (uint64_t)v101 + 332);
            }
            if ((uint32_t)v89 != 0) {
                v103 = v92 + 4;
                v104 = 0;
                for (;;) {
                    v105 = *(uint32_u *)(v103 - 4);
                    if ((v100 == v105 && v102 == *(uint32_u *)v103) || (v100 == *(uint32_u *)v103 && v102 == v105)) {
                        v106 = (struct s_1417e6700_47 *)v97->f0x58_64;
                        if (v106->f0x20_64 == 0) {
                            sub_1418737a0(v106);
                        }
                        *(uint8_t *)(v106->f0x20_64 + 128) = 1;
                        v89 = (uint32_t)v89 - 1;
                        *(uint64_u *)(v92 + ((uint64_t)v104 << 3)) = *(uint64_u *)(v92 + (v89 << 3));
                        break;
                    }
                    v107 = v104 + 1;
                    if (v107 >= (uint32_t)v89) break;
                    v103 = v103 + 8;
                    v104 = v107;
                }
            }
            if (((uint8_t)(v97->f0x50_32 >> 12) & 1) == 0) goto continue_b145;
            if ((uint8_t)sub_1418741a0(v97) != 0) {
                VCALL(v97, 3)(v97) /* likely */;
            }
        continue_b145:
            v108 = v96 + 1;
            v109 = (struct s_1417e6700_43 *)this->f0x280_64;
            v96 = v108;
            v95 = local_68;
        } while (v96 < (uint32_t)((v109->f0xb8_64 - v109->f0xb0_64) >> 3));
    }
    if (!f32_lessgreater(*(float_u *)&g_14255ac24, 0.0f)) {
        if (!f32_lessgreater(*(float_u *)&g_14255ac28, 0.0f)) {
            if (!f32_lessgreater(*(float_u *)&g_14255ac2c, 0.0f)) {
                if (!f32_lessgreater(*(float_u *)&g_14255ac30, 0.0f)) goto L_b164;
            }
        }
    }
    v110 = (struct s_1417e6700_34 *)this->f0x5d0_64;
    local_a0 = (uint64_t)v110;
    local_98 = 0;
    v111 = (void *)v110->f0x38_64;
    v112 = v111 + ((uint64_t)v110->f0xcc_32 << 3);
    *(ptr_u *)local_90 = v111;
    *(ptr_u *)&local_90[8] = v112;
    local_80 = (uint64_t)v111;
    if (v111 != v112) {
        v113 = *(ptr_u *)v111;
        local_80 = (uint64_t)v111 + 8;
        if (v113 == NULL) goto L_b164;
        v114 = v113 - 16;
    } else {
        local_98 = 1;
        v115 = v110->f0x50_64;
        v116 = v115 + ((uint64_t)v110->f0xd0_32 << 3);
        *(uint64_u *)local_c8 = v115;
        *(uint64_u *)&local_c8[8] = v116;
        *(uint64_u *)local_b8 = v115;
        *(uint128_u *)local_90 = *(uint128_u *)local_c8;
        local_80 = *(uint64_u *)local_b8;
        v114 = (struct s_1417e6700_49 *)sub_1417eab50(&local_a0);
    }
    while (v114 != NULL) {
        if ((uint8_t)sub_1418741a0(v114) != 0) {
            VCALL(v114, 3)(v114) /* likely */;
        }
        v117 = local_80;
        if (v117 != *(uint64_u *)&local_90[8]) {
            v118 = *(ptr_u *)v117;
            local_80 = v117 + 8;
            if (v118 == NULL) break;
            v114 = v118 - 16;
        } else {
            v119 = local_98;
            v120 = v119 + 1;
            local_98 = v120;
            if (v119 == 1) break;
            v121 = *(int32_u *)(g_142094688 + ((uint64_t)v120 << 2));
            v122 = (void *)local_a0;
            v123 = *(uint64_u *)(v122 + v121 * 24 + 32);
            v124 = v123 + ((uint64_t)*(uint32_u *)(v122 + (v121 << 2) + 200) << 3);
            *(uint64_u *)local_c8 = v123;
            *(uint64_u *)&local_c8[8] = v124;
            *(uint64_u *)local_b8 = v123;
            *(uint128_u *)local_90 = *(uint128_u *)local_c8;
            local_80 = *(uint64_u *)local_b8;
            v114 = (struct s_1417e6700_49 *)sub_1417eab50(&local_a0);
        }
    }
L_b164:
    if (local_d8 != 0 && v92 != 0) {
        v125 = *(ptr_u *)&g_1425578d0;
        VCALL(v125, 5)(v125, v92) /* likely */;
    }
    if (local_d7 != 0) {
        v126 = local_78;
        if (v126 != 0) {
            v127 = *(ptr_u *)&g_1425578d0;
            VCALL(v127, 5)(v127, v126) /* likely */;
        }
    }
    if (local_d6 != 0) {
        v128 = local_70;
        if (v128 != 0) {
            v129 = *(ptr_u *)&g_1425578d0;
            VCALL(v129, 5)(v129, v128) /* likely */;
        }
    }
    if (local_d5 != 0) {
        v130 = local_b0;
        if (v130 != 0) {
            v131 = *(ptr_u *)&g_1425578d0;
            VCALL(v131, 5)(v131, v130) /* likely */;
        }
    }
    v132 = (struct s_1417e6700_50 *)local_a8;
    v133 = (struct s_1417e6700_51 *)TlsGetValue(v132->f0x80_32) /* likely */;
    if (v133 == NULL) {
        v133 = (struct s_1417e6700_51 *)sub_14180d7e0(v132, __noarg, __noarg, __noarg) /* likely */;
    }
    v134 = (uint32_t)((int64_t)(v133->f0x10_64 - v133->f0x8_64) / 56) - 1;
    if (v134 >= 9) {
        v135 = (struct s_1417e6700_52 *)v133->f0x60_64;
        if (v135->f0x1c0_64 != 0) {
            QueryPerformanceCounter(&local_a8, v134) /* likely */;
            v135->f0x1e8_64 = local_a8 - v135->f0x1e8_64;
            v133->f0x70_32 = v133->f0x70_32 - 1;
            v135->f0x1cc_32 = v135->f0x1cc_32 + 1;
            v135->f0x1d0_64 = v135->f0x1d0_64 + v135->f0x1e8_64;
            v133->f0x68_64 = v133->f0x68_64 - 4;
            v136 = (uint64_t)*(uint32_u *)v133->f0x68_64 * 56 + v133->f0x60_64 + 24;
            *(uint64_u *)v136 = *(uint64_u *)v136 + v135->f0x1e8_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v132->f0x0_64 + 16), 0);
    return;
}
