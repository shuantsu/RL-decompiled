/* sub_1410bf420 @ 0x1410bf420
 * 1619 bytes, 72 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bf459 (indirect)
 *   0x1410bf462 (indirect)
 *   0x1410bf5a1 __chkstk
 *   0x1410bf5bb memset (import)
 *   0x1410bf5d9 __chkstk
 *   0x1410bfa49 sub_1410bfdf0
 *   0x1410bfa50 sub_1410bd490
 * structure: 39 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410bf420(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bf420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_0) == 88, "");

struct s_1410bf420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_32) == 9, "");

struct s_1410bf420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_33) == 9, "");

struct s_1410bf420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_34) == 9, "");

struct s_1410bf420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_35) == 12, "");

struct s_1410bf420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_36) == 12, "");

struct s_1410bf420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_37) == 12, "");

struct s_1410bf420_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf420_38) == 20, "");

// 0x1410bf420 sub_1410bf420 (1619 bytes)
// likely: that there is no result (heuristic)
void sub_1410bf420(struct s_1410bf420_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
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
    void *v1, *v3, *v13, *v21, *v47, *v79;
    uint64_t v2, v5, v6, v8, v11, v12, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v31, v38, v40,
        v42, v43, v44, v45, v46, v48, v49, v50, v52, v54, v56, v60, v62, v64, v65, v70, v72, v74, v75,
        v76, v77, v78, v80, v81, v82, v84, v86, v88, v92, v94, v96, v97, v103;
    uint16_t v4;
    uint32_t v7, v9, v10, v14, v15, v16, v18, v22, v32, v33, v34, v36, v39, v41, v67, v69, v71, v73, v99,
        v100, v101, v102, v104;
    uint8_t v30, v37;
    struct s_1410bf420_38 *v35, *v68;
    uint128_t v51, v53, v55, v57, v83, v85, v87, v89;
    float v58, v59, v61, v63, v66, v90, v91, v93, v95, v98;
    uint8_t local_98[80];
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_1 = rbx;
    v1 = (void *)a1->f0x10_64;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_38 = xmm6;
    v2 = a2;
    v3 = (void *)VCALL(v1, 1)(v1) /* likely */;
    v4 = (uint16_t)VCALL(v3, 2)(v3) /* likely */;
    local_44 = v4;
    if (a1->f0x50_8 == 0) {
        if (a2 < 2) {
            if (a2 == 0) {
                v5 = 0;
                v6 = 0;
                v7 = 0;
            } else {
                v8 = 0;
                v5 = 0;
                v6 = 0;
                v9 = *(uint32_u *)(*(uint64_u *)(a3 + (v8 << 3)) + 8);
                v7 = (uint8_t)(v9 - ((v9 >> 15) & 1));
            }
        } else {
            v10 = ((a2 - 2) >> 1) + 1;
            v11 = 0;
            v6 = 0;
            v5 = 0;
            v12 = v10;
            do {
                v13 = a3 + (v11 << 3);
                v14 = *(uint32_u *)(*(uint64_u *)v13 + 8);
                v6 = (uint32_t)v6 + (uint8_t)(v14 - ((v14 >> 15) & 1));
                v11 = v11 + 2;
                v15 = *(uint32_u *)(*(uint64_u *)(v13 + 8) + 8);
                v5 = (uint32_t)v5 + (uint8_t)(v15 - ((v15 >> 15) & 1));
                v12 = v12 - 1;
            } while (v12 != 0);
            if (v10 << 1 < a2) {
                v16 = *(uint32_u *)(*(uint64_u *)(a3 + (v11 << 3)) + 8);
                v7 = (uint8_t)(v16 - ((v16 >> 15) & 1));
            } else {
                v7 = 0;
            }
        }
    } else if (a2 < 2) {
        if (a2 == 0) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v17 = 0;
            v5 = 0;
            v6 = 0;
            v7 = *(uint8_t *)(*(uint64_u *)(a3 + (v17 << 3)) + 8);
        }
    } else {
        v18 = ((a2 - 2) >> 1) + 1;
        v19 = 0;
        v6 = 0;
        v5 = 0;
        v20 = v18;
        do {
            v21 = a3 + (v19 << 3);
            v6 = (uint32_t)v6 + *(uint8_t *)(*(uint64_u *)v21 + 8);
            v19 = v19 + 2;
            v5 = (uint32_t)v5 + *(uint8_t *)(*(uint64_u *)(v21 + 8) + 8);
            v20 = v20 - 1;
        } while (v20 != 0);
        if (v18 << 1 < a2) {
            v7 = *(uint8_t *)(*(uint64_u *)(a3 + (v19 << 3)) + 8);
        } else {
            v7 = 0;
        }
    }
    v22 = v7 + (uint32_t)(v5 + v6);
    v23 = (uint64_t)v4 << 2;
    local_48 = v22;
    v24 = v23 + 15;
    if (v24 <= v23) {
        v24 = 0xffffffffffffff0;
    }
    __chkstk();
    v25 = (uint64_t)local_98 - (v24 & 0xfffffffffffffff0);
    v26 = v25 + 80;
    memset(v26, 0, v23, v5) /* likely */;
    v27 = (uint64_t)v22 << 3;
    v28 = v27 + 15;
    if (v28 <= v27) {
        v28 = 0xffffffffffffff0;
    }
    __chkstk();
    v29 = v25 - (v28 & 0xfffffffffffffff0);
    v30 = a1->f0x50_8;
    v31 = v29 + 80;
    local_40 = v31;
    if (v30 == 0) {
        if (a2 == 0) {
            v32 = v4;
            v33 = v22;
        } else {
            v34 = 0;
            do {
                v35 = *(ptr_u *)a3;
                v36 = v35->f0x8_32;
                v37 = v36 - ((v36 >> 15) & 1);
                if (v37 == 0) goto continue_b66;
                v38 = 0;
                v39 = v34;
                v40 = v37;
                do {
                    v41 = v39 + 1;
                    *(uint64_u *)(v31 + ((uint64_t)v39 << 3)) = v35->f0x0_64 + ((v35->f0x10_16 * v38) << 2);
                    v38 = v38 + 1;
                    v39 = v41;
                    v40 = v40 - 1;
                } while (v40 != 0);
                v42 = v35->f0x12_16;
                v43 = v26 + (v42 << 2);
                v44 = v26 > v43 ? 0 : v42;
                v45 = ((uint64_t)v34 << 3) + v31;
                v46 = v37;
                do {
                    v47 = *(ptr_u *)v45;
                    if (v44 == 0 || v44 < 16) {
                        v48 = v26;
                    } else {
                        v49 = (v44 - 1) << 2;
                        if (v26 > (uint64_t)v47 + v49 || v26 + v49 < (uint64_t)v47) {
                            v48 = v26;
                            v50 = 0;
                            do {
                                v50 = v50 + 16;
                                v51 = *(uint128_u *)v47;
                                *(uint128_u *)v48 = v_fadd32x4(v_fmul32x4(v51, v51), *(uint128_u *)v48);
                                v52 = v48 + 16;
                                v53 = *(uint128_u *)(v47 + 16);
                                *(uint128_u *)v52 = v_fadd32x4(v_fmul32x4(v53, v53), *(uint128_u *)v52);
                                v54 = v48 + 32;
                                v55 = *(uint128_u *)(v47 + 32);
                                *(uint128_u *)v54 = v_fadd32x4(v_fmul32x4(v55, v55), *(uint128_u *)v54);
                                v56 = v48 + 48;
                                v57 = *(uint128_u *)(v47 + 48);
                                v47 = v47 + 64;
                                *(uint128_u *)v56 = v_fadd32x4(v_fmul32x4(v57, v57), *(uint128_u *)v56);
                                v48 = v48 + 64;
                            } while (v50 < (v44 & 0xfffffffffffffff0));
                        } else {
                            v48 = v26;
                        }
                    }
                    if (v48 >= v43) goto continue_1410bf9c8;
                    if (((v43 - v48 + 3) & 0xfffffffffffffffc) >= 16) {
                        do {
                            v58 = *(float_u *)v47;
                            *(float_u *)v48 = v58 * v58 + *(float_u *)v48;
                            v59 = *(float_u *)(v47 + 4);
                            v60 = v48 + 4;
                            *(float_u *)v60 = v59 * v59 + *(float_u *)v60;
                            v61 = *(float_u *)(v47 + 8);
                            v62 = v48 + 8;
                            *(float_u *)v62 = v61 * v61 + *(float_u *)v62;
                            v63 = *(float_u *)(v47 + 12);
                            v47 = v47 + 16;
                            v64 = v48 + 12;
                            *(float_u *)v64 = v63 * v63 + *(float_u *)v64;
                            v48 = v48 + 16;
                        } while (v48 < v43 - 12);
                        if (v48 >= v43) goto continue_1410bf9c8;
                    }
                    v65 = v48;
                    do {
                        v66 = *(float_u *)(v47 - v48 + v65);
                        *(float_u *)v65 = v66 * v66 + *(float_u *)v65;
                        v65 = v65 + 4;
                    } while (v65 < v43);
                continue_1410bf9c8:
                    v45 = v45 + 8;
                    v46 = v46 - 1;
                } while (v46 != 0);
                v34 = v41;
                v31 = local_40;
            continue_b66:
                a3 = a3 + 8;
                v2 = v2 - 1;
            } while (v2 != 0);
            a1 = (struct s_1410bf420_0 *)shadow_0;
            v32 = local_44;
            v33 = local_48;
        }
    } else if (a2 == 0) {
        v32 = v4;
        v33 = v22;
    } else {
        v67 = 0;
        do {
            v68 = *(ptr_u *)a3;
            v69 = v68->f0x8_32 & 0xff;
            if (v69 == 0) goto continue_b43;
            v70 = 0;
            v71 = v67;
            v72 = v69;
            do {
                v73 = v71 + 1;
                *(uint64_u *)(v31 + ((uint64_t)v71 << 3)) = v68->f0x0_64 + ((v68->f0x10_16 * v70) << 2);
                v70 = v70 + 1;
                v71 = v73;
                v72 = v72 - 1;
            } while (v72 != 0);
            v74 = v68->f0x12_16;
            v75 = (v74 << 2) + v26;
            v76 = v26 > v75 ? 0 : v74;
            v77 = ((uint64_t)v67 << 3) + v31;
            v78 = v69;
            do {
                v79 = *(ptr_u *)v77;
                if (v76 == 0 || v76 < 16) {
                    v80 = v26;
                } else {
                    v81 = (v76 - 1) << 2;
                    if (v26 > (uint64_t)v79 + v81 || v26 + v81 < (uint64_t)v79) {
                        v80 = v26;
                        v82 = 0;
                        do {
                            v82 = v82 + 16;
                            v83 = *(uint128_u *)v79;
                            *(uint128_u *)v80 = v_fadd32x4(v_fmul32x4(v83, v83), *(uint128_u *)v80);
                            v84 = v80 + 16;
                            v85 = *(uint128_u *)(v79 + 16);
                            *(uint128_u *)v84 = v_fadd32x4(v_fmul32x4(v85, v85), *(uint128_u *)v84);
                            v86 = v80 + 32;
                            v87 = *(uint128_u *)(v79 + 32);
                            *(uint128_u *)v86 = v_fadd32x4(v_fmul32x4(v87, v87), *(uint128_u *)v86);
                            v88 = v80 + 48;
                            v89 = *(uint128_u *)(v79 + 48);
                            v79 = v79 + 64;
                            *(uint128_u *)v88 = v_fadd32x4(v_fmul32x4(v89, v89), *(uint128_u *)v88);
                            v80 = v80 + 64;
                        } while (v82 < (v76 & 0xfffffffffffffff0));
                    } else {
                        v80 = v26;
                    }
                }
                if (v80 >= v75) goto continue_1410bf7c8;
                if (((v75 - v80 + 3) & 0xfffffffffffffffc) >= 16) {
                    do {
                        v90 = *(float_u *)v79;
                        *(float_u *)v80 = v90 * v90 + *(float_u *)v80;
                        v91 = *(float_u *)(v79 + 4);
                        v92 = v80 + 4;
                        *(float_u *)v92 = v91 * v91 + *(float_u *)v92;
                        v93 = *(float_u *)(v79 + 8);
                        v94 = v80 + 8;
                        *(float_u *)v94 = v93 * v93 + *(float_u *)v94;
                        v95 = *(float_u *)(v79 + 12);
                        v79 = v79 + 16;
                        v96 = v80 + 12;
                        *(float_u *)v96 = v95 * v95 + *(float_u *)v96;
                        v80 = v80 + 16;
                    } while (v80 < v75 - 12);
                    if (v80 >= v75) goto continue_1410bf7c8;
                }
                v97 = v80;
                do {
                    v98 = *(float_u *)(v79 - v80 + v97);
                    *(float_u *)v97 = v98 * v98 + *(float_u *)v97;
                    v97 = v97 + 4;
                } while (v97 < v75);
            continue_1410bf7c8:
                v77 = v77 + 8;
                v78 = v78 - 1;
            } while (v78 != 0);
            v67 = v73;
            v31 = local_40;
        continue_b43:
            a3 = a3 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        a1 = (struct s_1410bf420_0 *)shadow_0;
        v32 = local_44;
        v33 = local_48;
    }
    v99 = a1->f0x54_32;
    v100 = a1->f0x30_32;
    v101 = a1->f0x4c_32;
    v102 = a1->f0x44_32;
    v103 = a1->f0x38_64;
    *(uint32_u *)(v29 + 72) = v100;
    v104 = a5;
    *(uint32_u *)(v29 + 64) = v101;
    *(uint32_u *)(v29 + 56) = v102;
    *(uint32_u *)(v29 + 48) = v104;
    *(float_u *)(v29 + 40) = a4;
    *(uint64_u *)(v29 + 32) = v103;
    if (v99 != 128) {
        sub_1410bd490(v31, v26, v33, v32, v103, a4, v104, v102, v101, v100);
    } else {
        sub_1410bfdf0(v31, v26, v33, v32, v103, a4, v104, v102, v101, v100);
    }
    return;
}
