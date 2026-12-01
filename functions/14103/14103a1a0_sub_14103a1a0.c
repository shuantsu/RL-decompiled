/* sub_14103a1a0 @ 0x14103a1a0
 * 1791 bytes, 87 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103a1ed __chkstk
 *   0x14103a20e __chkstk
 *   0x14103a22f __chkstk
 *   0x14103a255 sub_14103c590
 *   0x14103a2fa memset (import)
 *   0x14103a3fe sub_14103b2b0
 *   0x14103a462 sub_1410392e0
 *   0x14103a513 sub_14103b2b0
 *   0x14103a582 sub_1410883e0
 *   0x14103a5bf sub_140fc67f0
 *   0x14103a612 memcpy (import)
 *   0x14103a681 memcpy (import)
 *   0x14103a6c0 sub_141040210
 *   0x14103a721 sub_140ffc230
 *   0x14103a788 (indirect)
 *   0x14103a846 sub_141048490
 *   0x14103a889 sub_141047480
 * structure: 46 ifs, 0 switches, 7 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1d4c8 "CAkBusFX::Object::AllocateTempAudioBuffer"
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_14103a1a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103a1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a1a0_0) == 208, "");

struct s_14103a1a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_14103a1a0_33 * */
            uint8_t _pad_0x20[52];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64;
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[11];
            uint64_t f0x88_64; /* pointer */
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[72];
            uint64_t f0xf0_64; /* pointer */
            uint64_t f0xf8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a1a0_32) == 256, "");

struct s_14103a1a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14103a1a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a1a0_33) == 32, "");

struct s_14103a1a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a1a0_34) == 236, "");

struct s_141048490_0; /* likely: accessed elsewhere (types.h) */

struct s_14103a1a0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[11];
            uint64_t f0x68_64; /* pointer */
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64; /* pointer */
            uint64_t f0x80_64;
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103a1a0_35) == 137, "");

// 0x14103a1a0 sub_14103a1a0 (1791 bytes)
// likely: that there is no result (heuristic)
void sub_14103a1a0(struct s_14103a1a0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v14, v22, v23, v30, v37, v40, v45, v49, v57, v59, v61,
        v64, v70, v72, v73, v78, v82, v85, v86, v87, v97;
    bool v3;
    uint32_t v11, v12, v13, v19, v21, v24, v25, v26, v27, v28, v31, v34, v42, v43, v44, v46, v47, v48,
        v50, v51, v52, v53, v54, v55, v58, v60, v62, v63, v65, v66, v67, v76, v77, v83, v84, v89, v98,
        v99;
    struct s_14103a1a0_32 *v15;
    struct s_14103a1a0_33 *v16, *v32;
    uint16_t v17, v18, v20, v56, v68, v69, v71, v74, v79;
    struct s_14103a1a0_34 *v29;
    void *v33, *v36, *v80, *v88, *v90, *v94, *v95;
    int32_t v35, v38, v39, v41, v91;
    struct s_141048490_0 *v75;
    struct s_14103a1a0_35 *v81, *v93;
    uint8_t v92;
    float v96;
    uint8_t local_d8[48];
    uint8_t local_a8;
    uint16_t local_a6;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = (uint64_t)a2 << 3;
    v2 = v1 + 15;
    v3 = v2 > v1;
    if (v3) {
        v4 = v2;
    } else {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = (uint64_t)local_d8 - (v4 & 0xfffffffffffffff0);
    local_78 = v5 + 48;
    if (v3) {
        v6 = v2;
    } else {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = v5 - (v6 & 0xfffffffffffffff0);
    v8 = v7 + 48;
    local_90 = v8;
    if (!v3) {
        v2 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = v7 - (v2 & 0xfffffffffffffff0);
    v10 = v9 + 48;
    v11 = a1->f0xcc_32;
    v12 = a1->f0xc8_32 + a2;
    local_98 = v10;
    if (v12 > v11) {
        sub_14103c590((void *)a1 + 192, v12 - v11);
        a3 = (void *)shadow_2;
        v10 = local_98;
    }
    local_a6 = *(uint16_u *)&g_14238fe7c;
    local_a0 = 0;
    local_a4 = 0;
    if (a2 == 0) {
        v13 = 0;
        sub_141047480(v13, local_78, v8, v10);
        return;
    }
    v14 = 0;
    do {
        v15 = *(ptr_u *)(a3 + (v14 << 3));
        local_80 = (uint64_t)v15;
        v16 = (struct s_14103a1a0_33 *)v15->f0x18_64;
        v17 = v16->f0x10_16;
        v18 = v16->f0x12_16;
        v19 = v16->f0x8_32;
        local_9c = v19;
        v20 = v18 >= v17 ? v17 : v18;
        if (v17 == v20) {
            v21 = v19;
        } else {
            local_9c = v19;
            if ((uint8_t)v19 == 0) {
                v21 = v19;
            } else {
                v22 = 0;
                v23 = (uint8_t)v19;
                do {
                    memset(v16->f0x0_64 + ((v16->f0x10_16 * v22 + v20) << 2), 0, (uint64_t)(v17 - (uint32_t)v20) << 2) /* likely */;
                    v22 = v22 + 1;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v24 = v16->f0x8_32;
                local_9c = v24;
                v21 = v24;
            }
            v16->f0x12_16 = v16->f0x10_16;
        }
        v25 = v15->f0x54_32;
        v26 = v21 >> 12;
        if (v26 == 0) {
            local_a8 = 0;
            v27 = v26 & v25;
        } else if ((v26 & 0x63f) != v26) {
            local_a8 = 0;
            v27 = v26 & v25;
        } else {
            v28 = v26 & v25;
            if (v28 == v26) {
                local_a8 = 0;
                v27 = v26 & v25;
            } else {
                local_a8 = 1;
                v27 = v28;
            }
        }
        v29 = (struct s_14103a1a0_34 *)shadow_0;
        v30 = v15->f0x8_64;
        v31 = v29->f0xe8_32;
        if (v31 == 0) {
            v32 = NULL;
        } else {
            v33 = (void *)v29->f0xd8_64;
            v34 = v31 - 1;
            v35 = (uint32_t)v30 & v34;
            if (*(uint8_t *)(v33 + v35) == 0) {
                v32 = NULL;
            } else {
                v36 = (void *)v29->f0xd0_64;
                v37 = v35;
                v38 = v35;
                v39 = 0;
                for (;;) {
                    v40 = *(uint64_u *)(v36 + (v37 << 3));
                    if (v40 == v30) {
                        v29 = (struct s_14103a1a0_34 *)shadow_0;
                        if (v38 == -1) {
                            v32 = NULL;
                            break;
                        }
                        v32 = (struct s_14103a1a0_33 *)(((uint64_t)*(uint32_u *)(v29->f0xe0_64 + ((int64_t)v38 << 2)) << 5) + v29->f0xc0_64);
                        break;
                    }
                    if (v39 > (int32_t)((v38 - (uint32_t)v40) & v34)) {
                        v32 = NULL;
                        v29 = (struct s_14103a1a0_34 *)shadow_0;
                        break;
                    }
                    v41 = (v38 + 1) & v34;
                    if (*(uint8_t *)(v33 + v41) == 0) {
                        v32 = NULL;
                        v29 = (struct s_14103a1a0_34 *)shadow_0;
                        break;
                    }
                    v37 = v41;
                    v38 = v41;
                    v39 = v39 + 1;
                }
            }
        }
        if (local_a8 != 0) {
            local_70 = 0;
            v42 = v27 & 0xfffffff7;
            local_6c = 4;
            v43 = v27 & 8;
            local_68 = 3;
            local_88 = v43;
            local_64 = 7;
            local_60 = 1539;
            local_5c = 1543;
            local_58 = 1587;
            local_54 = 1591;
            if (v42 == 0) {
                v44 = 0;
            } else {
                v44 = 0;
                v45 = v42;
                do {
                    v44 = v44 + 1;
                    v46 = (uint32_t)v45 & (uint32_t)(v45 - 1);
                    v45 = v46;
                } while (v46 != 0);
            }
            v47 = v43 | *(uint32_u *)((void *)&local_a8 + ((uint64_t)(uint8_t)v44 << 2) + 56);
            if (v47 == 0) {
                v10 = local_98;
                v8 = local_90;
                v13 = local_a4;
                goto continue_b84;
            }
            v48 = 0;
            v49 = v47;
            do {
                v50 = v48 + 1;
                v51 = (uint32_t)v49 & (uint32_t)(v49 - 1);
                v48 = v50;
                v49 = v51;
            } while (v51 != 0);
            v52 = (v47 << 12) | (uint8_t)v50;
            v53 = v52 | 0x100;
            if (v32 == NULL) {
                v32 = (struct s_14103a1a0_33 *)sub_14103b2b0(v29, v30, v53);
                if (v32 == NULL) {
                    return;
                }
            }
            v54 = v32->f0x8_32;
            if ((uint8_t)v54 == (uint8_t)v52) {
                v55 = v54 ^ v53;
                if ((v55 & 0xf00) == 0 && (v55 & 0xfffff000) == 0) {
                    if (v32->f0x0_64 == 0) {
                        v56 = v32->f0x10_16;
                        *(ptr_u *)(v9 + 32) = "CAkBusFX::Object::AllocateTempAudioBuffer";
                        v57 = sub_1410883e0(0, 0, (uint64_t)(v56 * (uint32_t)(uint8_t)v54) << 2, 16);
                        if (v57 == 0) {
                            return;
                        }
                        v32->f0x0_64 = v57;
                        v32->f0x12_16 = 0;
                        v32->f0x10_16 = v56;
                        v32->f0x8_32 = v54;
                    }
                    v58 = (uint32_t)sub_140fc67f0((uint8_t)(local_9c - ((v21 >> 15) & 0x1ffe0001)), v42);
                    v59 = (uint64_t)local_a6 << 2;
                    v60 = v58;
                    v61 = __clobbered_rcx;
                    v62 = 0;
                    v63 = 0;
                    while (v60 != 0) {
                        v64 = v16->f0x10_16;
                        local_9c = 0;
                        v65 = v62 + (uint32_t)(v60 == 0 ? v61 : (uint64_t)ctz32(v60));
                        memcpy(v32->f0x0_64 + ((v32->f0x10_16 * (uint64_t)v63) << 2), v16->f0x0_64 + ((v65 * v64) << 2), v59) /* likely */;
                        v66 = v65 + 1;
                        v67 = v58 >> ((uint8_t)v66 & 0x1f);
                        v60 = v67;
                        v61 = v66;
                        v62 = v66;
                        v63 = v63 + 1;
                    }
                    v68 = local_a6;
                    if (local_88 != 0) {
                        v69 = v16->f0x8_32;
                        if ((v69 >> 15) & 1) {
                            v70 = v16->f0x0_64 + ((((uint32_t)(uint8_t)v69 - 1) * (uint64_t)v16->f0x10_16) << 2);
                        } else {
                            v70 = 0;
                        }
                        v71 = v32->f0x8_32;
                        if ((v71 >> 15) & 1) {
                            v72 = v32->f0x0_64 + ((((uint32_t)(uint8_t)v71 - 1) * (uint64_t)v32->f0x10_16) << 2);
                        } else {
                            v72 = 0;
                        }
                        memcpy(v72, v70, (uint64_t)v68 << 2) /* likely */;
                    }
                    v73 = local_a0;
                    v15 = (struct s_14103a1a0_32 *)local_80;
                    v74 = local_a6;
                    goto L_b70;
                }
            }
            v75 = (struct s_141048490_0 *)(local_80 + 184);
            goto L_b82;
        }
        if (v32 == NULL) {
            v32 = (struct s_14103a1a0_33 *)sub_14103b2b0(v29, v30, v21);
            if (v32 == NULL) {
                return;
            }
        }
        v76 = v32->f0x8_32;
        v77 = v76 ^ v21;
        if ((uint8_t)v77 != 0 || (v77 & 0xf00) != 0 || v76 >> 12 != v26) {
            v75 = (void *)v15 + 184;
            goto L_b82;
        }
        v73 = local_a0;
        if (*(uint8_t *)(v73 + a5) != 0) {
            v78 = v16->f0x0_64;
            if (v78 != 0) {
                v32->f0x0_64 = v78;
                v79 = local_a6;
                v32->f0x10_16 = v79;
                v32->f0x12_16 = v79;
                v74 = v79;
                goto L_b70;
            }
        }
        if ((uint32_t)sub_1410392e0(v32) != 1) {
            return;
        }
        v74 = local_a6;
    L_b70:
        v80 = (void *)a5;
        v32->f0x12_16 = v16->f0x12_16 == 0 ? 0 : v74;
        v81 = (struct s_14103a1a0_35 *)v32->f0x18_64;
        v82 = (uint32_t)v73;
        if (*(uint8_t *)(v80 + v82) == 0) {
            *(uint128_u *)((void *)v81 + 8) = *(uint128_u *)((void *)v15 + 40);
            *(uint128_u *)((void *)v81 + 24) = *(uint128_u *)((void *)v15 + 56);
            *(uint128_u *)((void *)v81 + 40) = *(uint128_u *)((void *)v15 + 72);
            *(uint128_u *)((void *)v81 + 56) = *(uint128_u *)((void *)v15 + 88);
            v81->f0x48_64 = v15->f0x68_64;
            v81->f0x50_64 = v15->f0x70_64;
            v81->f0x58_32 = v15->f0x78_32;
            v81->f0x5c_8 = v15->f0x7c_8;
            v81->f0x70_32 = 0;
            if ((uint8_t)sub_140ffc230((void *)v81 + 96, v15->f0x90_32) != 0) {
                if (v15->f0x90_32 != 0) {
                    v83 = 0;
                    do {
                        v84 = v83 + 1;
                        v85 = (uint64_t)v83 << 4;
                        *(uint128_u *)(v81->f0x68_64 + v85) = *(uint128_u *)(v15->f0x88_64 + v85);
                        v83 = v84;
                    } while (v83 < v15->f0x90_32);
                }
            }
            v86 = v81->f0x80_64;
            v87 = v15->f0xa0_64;
            if (v86 != 0) {
                if (v81->f0x88_8 != 0) {
                    v88 = (void *)v81->f0x78_64;
                    VCALL(v88, 2)(v88, v86) /* likely */;
                    v81->f0x88_8 = 0;
                }
            }
            v81->f0x80_64 = v87;
            v81->f0x78_64 = v15->f0x98_64;
        } else {
            sub_141040210(v81, (void *)v15 + 32);
        }
        v89 = local_a4;
        v90 = (void *)shadow_3;
        v8 = local_90;
        v10 = local_98;
        *(uint32_u *)(v32->f0x18_64 + 52) = 0xffffffff;
        v91 = v32->f0xc_32;
        v92 = local_a8;
        v32->f0xc_32 = v91 <= (int32_t)v16->f0xc_32 ? v16->f0xc_32 : (uint32_t)v91;
        v93 = (struct s_14103a1a0_35 *)v32->f0x18_64;
        v94 = v90 + (v82 << 3);
        v95 = (void *)local_78;
        v96 = v15->f0x74_f32 * *(float_u *)(v94 + 4) * *(float_u *)v15->f0xf0_64;
        v93->f0x50_f32 = v15->f0x70_f32 * *(float_u *)v94 * *(float_u *)v15->f0xf8_64;
        v93->f0x54_f32 = v96;
        v97 = (uint64_t)v89 << 3;
        *(ptr_u *)(v95 + v97) = (void *)v15 + 184;
        *(uint64_u *)(v8 + v97) = v92 != 0 ? (uint64_t)v32 : (uint64_t)v16;
        *(ptr_u *)(v10 + v97) = v32;
        v98 = v89 + 1;
        local_a4 = v98;
        v13 = v98;
        goto continue_b84;
    L_b82:
        sub_141048490(v75);
        v32->f0xc_32 = 17;
        v10 = local_98;
        v8 = local_90;
        v13 = local_a4;
    continue_b84:
        a3 = (void *)shadow_2;
        v99 = local_a0 + 1;
        local_a0 = v99;
        v14 = v99;
    } while (v99 < shadow_1);
    sub_141047480(v13, local_78, v8, v10);
    return;
}
