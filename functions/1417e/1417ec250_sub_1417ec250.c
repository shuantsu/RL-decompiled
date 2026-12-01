/* sub_1417ec250 @ 0x1417ec250
 * 1598 bytes, 75 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ec30a (indirect)
 *   0x1417ec334 __chkstk
 *   0x1417ec372 (indirect)
 *   0x1417ec39c __chkstk
 *   0x1417ec3cf (indirect)
 *   0x1417ec3eb __chkstk
 *   0x1417ec4b7 memset (import)
 *   0x1417ec5a5 sub_1417ec8e0
 *   0x1417ec5fb sub_1417ec8e0
 *   0x1417ec708 (indirect)
 *   0x1417ec746 (indirect)
 *   0x1417ec7ca sub_1417ec8e0
 *   0x1417ec825 (indirect)
 *   0x1417ec841 (indirect)
 *   0x1417ec85c (indirect)
 *   0x1417ec866 __security_check_cookie
 * structure: 37 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417ec250(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ec250_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1417ec250_36 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_2) == 24, "");

struct s_1417ec250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_32) == 16, "");

struct s_1417ec250_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* struct s_1417ec250_37 * */
            uint8_t _pad_0x50[332];
            uint16_t f0x19c_16;
            uint8_t _pad_0x19e[10];
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[412];
            uint32_t f0x19c_32;
            uint8_t _pad1_0x1a0[8];
            uint32_t f0x1a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_33) == 428, "");

struct s_1417ec250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417ec250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_34) == 16, "");

struct s_1417ec250_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_35) == 24, "");

struct s_1417ec250_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417ec250_33 * */
    uint64_t f0x8_64; /* struct s_1417ec250_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_36) == 20, "");

struct s_1417ec250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_37) == 113, "");

struct s_1417ec250_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417ec250_39 * */
    uint64_t f0x8_64; /* struct s_1417ec250_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_38) == 16, "");

struct s_1417ec250_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec250_39) == 16, "");

// 0x1417ec250 sub_1417ec250 (1598 bytes)
// likely: that there is no result (heuristic)
void sub_1417ec250(uint64_t a1, void *a2, struct s_1417ec250_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_1417ec250_32 *v1;
    uint64_t v2, v5, v11, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v52, v56, v59, v61, v65, v68,
        v69, v70, v74, v80, v82, v83, v89, v91;
    int64_t v3, v40;
    void *v4, *v16, *v21, *v24, *v25, *v27, *v28, *v29, *v36, *v41, *v43, *v51, *v55, *v73, *v75, *v76,
        *v77, *v78, *v79, *v81, *v90, *v92, *v93;
    uint32_t v6, v7, v8, v9, v10, v26, v30, v31, v34, v37, v42, v46, v49, v53, v57, v60, v66, v71, v72,
        v84;
    int32_t v32, v33, v35, v47, v48, v50;
    struct s_1417ec250_34 *v38;
    struct s_1417ec250_35 *v39, *v67;
    struct s_1417ec250_33 *v44, *v45, *v63, *v64;
    bool v54;
    struct s_1417ec250_36 *v58, *v85;
    uint8_t v62, v86;
    struct s_1417ec250_38 *v87;
    struct s_1417ec250_39 *v88;
    uint8_t local_98[32];
    uint8_t local_78;
    uint8_t local_77;
    uint8_t local_76;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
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
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = *(ptr_u *)a2;
    local_60 = (uint64_t)a2;
    v2 = *(uint32_u *)&g_1423ab978;
    local_48 = (uint64_t)a3;
    v3 = v1->f0x8_64 - v1->f0x0_64;
    v4 = (void *)v1->f0x0_64;
    v5 = v3 >> 4;
    local_70 = v5;
    v6 = ((uint32_t)((uint64_t)v3 >> 4) >> 1) | (uint32_t)((uint64_t)v3 >> 4);
    local_78 = 0;
    v7 = v6 | (v6 >> 2);
    v8 = v7 | (v7 >> 4);
    v9 = v8 | (v8 >> 8);
    v10 = (v9 >> 16) | v9;
    v11 = v10 + 1;
    if (v11 << 3 <= v2) {
        v12 = v11 << 2;
        v13 = v12 + 15;
        if (v13 <= v12) {
            v13 = 0xffffffffffffff0;
        }
        __chkstk();
        v14 = (uint64_t)local_98 - (v13 & 0xfffffffffffffff0);
        v15 = v14 + 32;
    } else {
        v16 = *(ptr_u *)&g_1425578d0;
        v15 = VCALL(v16, 2)(v16, v11 << 2, 1) /* likely */;
        v2 = *(uint32_u *)&g_1423ab978;
        local_78 = 1;
        v14 = (uint64_t)local_98;
    }
    v17 = (uint32_t)((uint64_t)v3 >> 4);
    local_68 = v15;
    local_77 = 0;
    if (v17 << 3 <= (uint32_t)v2) {
        v18 = v17 << 2;
        v19 = v18 + 15;
        if (v19 <= v18) {
            v19 = 0xffffffffffffff0;
        }
        __chkstk();
        v14 = v14 - (v19 & 0xfffffffffffffff0);
        v20 = v14 + 32;
    } else {
        v21 = *(ptr_u *)&g_1425578d0;
        v20 = VCALL(v21, 2)(v21, v17 << 2, 1) /* likely */;
        v2 = *(uint32_u *)&g_1423ab978;
        local_77 = 1;
    }
    local_58 = v20;
    local_76 = 0;
    if (v17 << 1 <= (uint32_t)v2) {
        v22 = v17 + 15;
        if (v22 <= v17) {
            v22 = 0xffffffffffffff0;
        }
        __chkstk();
        v23 = v14 - (v22 & 0xfffffffffffffff0) + 32;
    } else {
        v24 = *(ptr_u *)&g_1425578d0;
        v23 = VCALL(v24, 2)(v24, v17, 1) /* likely */;
        local_76 = 1;
    }
    if (v10 != -1) {
        v25 = (void *)local_68;
        while (v11 != 0) {
            *(uint32_u *)v25 = 0xffffffff;
            v11 = v11 - 1;
            v25 = v25 + 4;
        }
        v5 = local_70;
    }
    local_50 = v10;
    if ((uint32_t)v5 != 0) {
        v26 = local_70;
        v27 = (void *)local_68;
        v28 = v4;
        v29 = (void *)local_58;
        v30 = 0;
        do {
            v31 = (*(uint32_u *)(*(uint64_u *)(v28 + 8) + 412) << 16) | *(uint16_u *)(*(uint64_u *)v28 + 412);
            v32 = v31 + ~(v31 << 15);
            v33 = ((v32 >> 10) ^ v32) * 9;
            v34 = v33 ^ (v33 >> 6);
            v35 = v34 + ~(v34 << 11);
            v36 = v27 + ((((uint32_t)(v35 >> 16) ^ (uint64_t)(uint32_t)v35) & v10) << 2);
            *(uint32_u *)v29 = *(uint32_u *)v36;
            *(uint32_u *)v36 = v30;
            v37 = v30 + 1;
            v28 = v28 + 16;
            v29 = v29 + 4;
            v30 = v37;
        } while (v30 < v26);
        a3 = (struct s_1417ec250_2 *)local_48;
    }
    v38 = (struct s_1417ec250_34 *)local_60;
    v39 = (struct s_1417ec250_35 *)v38->f0x8_64;
    v40 = v39->f0x8_64 - v39->f0x0_64;
    v41 = (void *)v39->f0x0_64;
    memset(v23, 0, v17) /* likely */;
    if ((uint32_t)((uint64_t)v40 >> 4) != 0) {
        v42 = v40 >> 4;
        do {
            v43 = v41 + 8;
            v44 = *(ptr_u *)v43;
            v45 = *(ptr_u *)v41;
            v46 = (v44->f0x19c_32 << 16) | v45->f0x19c_16;
            v47 = v46 + ~(v46 << 15);
            v48 = ((v47 >> 10) ^ v47) * 9;
            v49 = v48 ^ (v48 >> 6);
            v50 = v49 + ~(v49 << 11);
            v51 = (void *)local_68;
            v52 = ((uint32_t)(v50 >> 16) ^ (uint64_t)(uint32_t)v50) & local_50;
            for (;;) {
                v53 = *(uint32_u *)(v51 + (v52 << 2));
                v54 = v53 == -1;
                if (!v54) {
                    v55 = v4 + ((uint64_t)v53 << 4);
                    if (*(uint64_u *)v55 != (uint64_t)v45 || *(uint64_u *)(v55 + 8) != (uint64_t)v44) goto continue_1417ec554;
                    if (!v54) {
                        *(uint8_t *)(v53 + v23) = 1;
                        v45 = *(ptr_u *)v41;
                        if ((v45->f0x1a8_8 & 4) == 0) goto continue_b38;
                        v56 = a3->f0x8_64;
                        v44 = *(ptr_u *)v43;
                        if (a3->f0x10_64 <= v56) {
                            v57 = (((int64_t)(v56 - a3->f0x0_64) / 24) << 1) + 2;
                            sub_1417ec8e0(a3, v57);
                        }
                        v58 = (struct s_1417ec250_36 *)a3->f0x8_64;
                        v58->f0x10_32 = 4;
                        break;
                    }
                }
                if ((v45->f0x1a8_8 & 1) == 0) goto continue_b38;
                v59 = a3->f0x8_64;
                if (a3->f0x10_64 <= v59) {
                    v60 = (((int64_t)(v59 - a3->f0x0_64) / 24) << 1) + 2;
                    sub_1417ec8e0(a3, v60);
                }
                v58 = (struct s_1417ec250_36 *)a3->f0x8_64;
                v58->f0x10_32 = 1;
                break;
            continue_1417ec554:
                v51 = (void *)local_58;
                v52 = v53;
            }
            v58->f0x0_64 = (uint64_t)v45;
            v58->f0x8_64 = (uint64_t)v44;
            a3->f0x8_64 = a3->f0x8_64 + 24;
        continue_b38:
            v41 = v41 + 16;
            v42 = v42 - 1;
        } while (v42 != 0);
        v38 = (struct s_1417ec250_34 *)local_60;
    }
    v61 = local_70;
    while ((uint32_t)v61 != 0) {
        v61 = (uint32_t)v61 - 1;
        v62 = *(uint8_t *)v23;
        v23 = v23 + 1;
        local_70 = v61;
        local_48 = v23;
        if (v62 != 0) goto continue_b64;
        v63 = *(ptr_u *)v4;
        v64 = *(ptr_u *)(v4 + 8);
        if ((v63->f0x1a8_8 & 7) == 0) {
            v65 = (uint64_t)v64;
            v64 = v63;
            v63 = (struct s_1417ec250_33 *)v65;
        }
        if (*(uint8_t *)(v63->f0x48_64 + 112) != 0 || *(uint8_t *)(v64->f0x48_64 + 112) != 0) {
            v66 = 2;
        } else {
            v67 = (struct s_1417ec250_35 *)v38->f0x8_64;
            *(ptr_u *)local_40 = v63;
            *(ptr_u *)&local_40[8] = v64;
            v68 = v67->f0x10_64;
            v69 = v67->f0x8_64;
            if (v68 <= v69) {
                v70 = v67->f0x0_64;
                v71 = ((int64_t)(v69 - v70) >> 4 << 1) + 2;
                if (v70 != 0) {
                    v72 = (int64_t)(v68 - v70) >> 4;
                } else {
                    v72 = 0;
                }
                if (v72 < v71) {
                    v73 = *(ptr_u *)&g_1425578d0;
                    v74 = (uint64_t)v71 << 4;
                    v75 = (void *)VCALL(v73, 2)(v73, v74, 289) /* likely */;
                    v76 = (void *)v67->f0x8_64;
                    v77 = (void *)v67->f0x0_64;
                    v78 = v75;
                    while (v77 != v76) {
                        v79 = v77 + 16;
                        *(uint128_u *)v78 = *(uint128_u *)v77;
                        v77 = v79;
                        v78 = v78 + 16;
                    }
                    v80 = v67->f0x0_64;
                    if (v80 != 0) {
                        v81 = *(ptr_u *)&g_1425578d0;
                        VCALL(v81, 5)(v81, v80, v76) /* likely */;
                    }
                    v23 = local_48;
                    v82 = ((uint64_t)(uint32_t)((v67->f0x8_64 - v67->f0x0_64) >> 4) << 4) + (uint64_t)v75;
                    v67->f0x0_64 = (uint64_t)v75;
                    v61 = local_70;
                    v67->f0x8_64 = v82;
                    v67->f0x10_64 = (uint64_t)v75 + v74;
                }
            }
            *(uint128_u *)v67->f0x8_64 = *(uint128_u *)local_40;
            v67->f0x8_64 = v67->f0x8_64 + 16;
            v66 = 4;
        }
        if ((v63->f0x1a8_32 & v66) == 0) goto continue_b64;
        v83 = a3->f0x8_64;
        if (a3->f0x10_64 <= v83) {
            v84 = (((int64_t)(v83 - a3->f0x0_64) / 24) << 1) + 2;
            sub_1417ec8e0(a3, v84);
        }
        v85 = (struct s_1417ec250_36 *)a3->f0x8_64;
        v85->f0x0_64 = (uint64_t)v63;
        v85->f0x8_64 = (uint64_t)v64;
        v85->f0x10_32 = v66;
        a3->f0x8_64 = a3->f0x8_64 + 24;
    continue_b64:
        v4 = v4 + 16;
        v38 = (struct s_1417ec250_34 *)local_60;
    }
    v86 = local_78;
    v87 = (struct s_1417ec250_38 *)local_60;
    v88 = (struct s_1417ec250_39 *)v87->f0x0_64;
    v87->f0x0_64 = v87->f0x8_64;
    v87->f0x8_64 = (uint64_t)v88;
    v88->f0x8_64 = v88->f0x0_64;
    if (v86 != 0) {
        v89 = local_68;
        if (v89 != 0) {
            v90 = *(ptr_u *)&g_1425578d0;
            VCALL(v90, 5)(v90, v89) /* likely */;
        }
    }
    if (local_77 != 0) {
        v91 = local_58;
        if (v91 != 0) {
            v92 = *(ptr_u *)&g_1425578d0;
            VCALL(v92, 5)(v92, v91) /* likely */;
        }
    }
    if (local_76 != 0 && v23 != 0) {
        v93 = *(ptr_u *)&g_1425578d0;
        VCALL(v93, 5)(v93, v23) /* likely */;
    }
    return;
}
