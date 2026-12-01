/* sub_14178df80 @ 0x14178df80
 * 1403 bytes, 67 blocks, 379 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbdf6, unwind sub_1419fbe02
 * calls:
 *   0x14178dfbf sub_141747170
 *   0x14178dfd3 (indirect)
 *   0x14178dfeb memset (import)
 *   0x14178e04f sub_141747170
 *   0x14178e068 (indirect)
 *   0x14178e073 sub_141747170
 *   0x14178e090 (indirect)
 *   0x14178e09b sub_141747170
 *   0x14178e0a9 (indirect)
 *   0x14178e0ad sub_141747170
 *   0x14178e0bb (indirect)
 *   0x14178e109 sub_141747170
 *   0x14178e117 (indirect)
 *   0x14178e18f sub_141747170
 *   0x14178e19d (indirect)
 *   0x14178e1ab sub_14179f920
 *   0x14178e1b9 sub_14179fa10
 *   0x14178e1c4 sub_141747170
 *   0x14178e1dd (indirect)
 *   0x14178e1f5 memcpy (import)
 *   0x14178e208 sub_141747170
 *   0x14178e216 (indirect)
 *   0x14178e224 sub_141747170
 *   0x14178e232 (indirect)
 *   0x14178e23b sub_141747170
 *   0x14178e249 (indirect)
 *   0x14178e2da sub_141747170
 *   0x14178e2f3 (indirect)
 *   0x14178e314 memcpy (import)
 *   0x14178e329 sub_141747170
 *   0x14178e337 (indirect)
 *   0x14178e34e sub_14177b770
 *   0x14178e3c9 sub_14177bcf0
 *   0x14178e3f5 sub_141747170
 *   0x14178e411 (indirect)
 *   0x14178e420 sub_14177b830
 *   0x14178e491 sub_141747170
 *   0x14178e4a3 (indirect)
 *   0x14178e4c2 sub_14177b830
 *   0x14178e4cc sub_14179f940
 *   0x14178e4d9 sub_14179f940
 * structure: 37 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178df80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178df80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[32];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178df80_0) == 384, "");

// 0x14178df80 sub_14178df80 (1403 bytes)
// likely: the result (heuristic)
int8_t sub_14178df80(struct s_14178df80_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v6, *v7, *v8, *v9, *v12, *v15, *v17, *v18, *v24, *v25, *v31, *v33, *v34, *v39, *v45,
        *v53, *v56, *v57, *v58, *v61, *v62, *v63, *v64, *v65;
    uint64_t v3, v10, v11, v13, v14, v19, v20, v21, v22, v27, v28, v29, v32, v37, v38, v46, v48, v51,
        v52, v59, v60;
    uint32_t v4, v5, v16, v23, v26, v30, v35, v36, v40, v41, v42, v43, v44, v47, v49, v50, v54, v55;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[40];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_98 = 0xfffffffffffffffe;
    if (*(uint32_u *)a2 == 0) {
        return 1;
    }
    v1 = (void *)sub_141747170();
    v2 = (void *)VCALL(v1, 0)(v1, *(uint32_u *)a2, 1) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    memset(v2, 0, *(uint32_u *)a2) /* likely */;
    if (a1->f0x14c_32 != 0) {
        v3 = 0;
        v4 = shadow_1;
        do {
            if (a4 != 1) {
                if (a4 != 2) {
                    if (a4 == 4) {
                        v4 = *(uint32_u *)(a1->f0x178_64 + v3 * 12 + 8);
                    }
                } else {
                    v4 = *(uint32_u *)(a1->f0x178_64 + v3 * 12 + 4);
                }
            } else {
                v4 = *(uint32_u *)(a1->f0x178_64 + v3 * 12);
            }
            *(uint8_t *)(v2 + v4) = 1;
            v5 = (uint32_t)v3 + 1;
            v3 = v5;
        } while (v5 < a1->f0x14c_32);
    }
    v6 = (void *)sub_141747170();
    v7 = (void *)VCALL(v6, 0)(v6, (uint64_t)*(uint32_u *)a2 << 2, 1) /* likely */;
    if (v7 != NULL) {
        v8 = (void *)sub_141747170();
        v9 = (void *)VCALL(v8, 0)(v8, (uint64_t)*(uint32_u *)a2 * 12, 1) /* likely */;
        if (v9 != NULL) {
            if (*(uint32_u *)a2 == 0) {
                v10 = 0;
                v11 = 0;
            } else {
                v12 = (void *)shadow_2;
                v13 = 0;
                v11 = 0;
                do {
                    if (*(uint8_t *)(v2 + v13) != 0) {
                        *(uint32_u *)(v7 + (v13 << 2)) = v11;
                        v14 = *(uint64_u *)v12 + v13 * 12;
                        v15 = v9 + v11 * 12;
                        *(uint64_u *)v15 = *(uint64_u *)v14;
                        *(uint32_u *)(v15 + 8) = *(uint32_u *)(v14 + 8);
                        v11 = (uint32_t)v11 + 1;
                    }
                    v16 = (uint32_t)v13 + 1;
                    v13 = v16;
                } while (v16 < *(uint32_u *)a2);
                v10 = v16;
            }
            v17 = (void *)sub_141747170();
            v18 = *(ptr_u *)v17;
            VTCALL(v18, 3)(v17, v2, v18, v10) /* likely */;
            if (a1->f0x14c_32 != 0) {
                v19 = 0;
                do {
                    if (a4 != 1) {
                        if (a4 != 2) {
                            if (a4 == 4) {
                                v20 = a1->f0x178_64 + v19 * 12 + 8;
                                *(uint32_u *)v20 = *(uint32_u *)(v7 + ((uint64_t)*(uint32_u *)v20 << 2));
                            }
                        } else {
                            v21 = a1->f0x178_64 + v19 * 12 + 4;
                            *(uint32_u *)v21 = *(uint32_u *)(v7 + ((uint64_t)*(uint32_u *)v21 << 2));
                        }
                    } else {
                        v22 = a1->f0x178_64 + v19 * 12;
                        *(uint32_u *)v22 = *(uint32_u *)(v7 + ((uint64_t)*(uint32_u *)v22 << 2));
                    }
                    v23 = (uint32_t)v19 + 1;
                    v19 = v23;
                } while (v23 < a1->f0x14c_32);
            }
            v24 = (void *)sub_141747170();
            VCALL(v24, 3)(v24, v7) /* likely */;
            sub_14179f920(local_60, v9, (uint32_t)v11);
            sub_14179fa10(local_60, &local_78);
            if (local_70 != (uint32_t)v11) {
                v25 = (void *)sub_141747170();
                VCALL(v25, 3)(v25, v9) /* likely */;
                if (a1->f0x14c_32 != 0) {
                    v26 = 0;
                    do {
                        if (a4 != 1) {
                            if (a4 != 2) {
                                if (a4 == 4) {
                                    v27 = a1->f0x178_64 + (uint64_t)v26 * 12 + 8;
                                    *(uint32_u *)v27 = *(uint32_u *)(local_68 + ((uint64_t)*(uint32_u *)v27 << 2));
                                }
                            } else {
                                v28 = a1->f0x178_64 + (uint64_t)v26 * 12 + 4;
                                *(uint32_u *)v28 = *(uint32_u *)(local_68 + ((uint64_t)*(uint32_u *)v28 << 2));
                            }
                        } else {
                            v29 = a1->f0x178_64 + (uint64_t)v26 * 12;
                            *(uint32_u *)v29 = *(uint32_u *)(local_68 + ((uint64_t)*(uint32_u *)v29 << 2));
                        }
                        v30 = v26 + 1;
                        v26 = v30;
                    } while (v26 < a1->f0x14c_32);
                }
                v31 = (void *)sub_141747170();
                v32 = VCALL(v31, 0)(v31, (uint64_t)local_70 * 12, 0) /* likely */;
                if (v32 == 0) {
                    sub_14179f940(local_60, /*out rax*/ &v2);
                    return 0;
                }
                memcpy(v32, local_78, (uint64_t)local_70 * 12) /* likely */;
                *(uint32_u *)a2 = local_70;
                v33 = (void *)shadow_2;
                if (*(uint64_u *)v33 != 0) {
                    v34 = (void *)sub_141747170();
                    VCALL(v34, 3)(v34, *(uint64_u *)v33) /* likely */;
                    *(uint64_u *)v33 = 0;
                }
                *(uint64_u *)v33 = v32;
                if (a4 != 1) {
                    sub_14179f940(local_60, /*out rax*/ &rax);
                    return 1;
                }
                sub_14177b770(&local_90);
                if (a1->f0x148_32 != 0) {
                    v35 = 0;
                    v36 = local_8c;
                    do {
                        v37 = a1->f0x170_64 + (uint64_t)v35 * 48;
                        v38 = *(uint32_u *)(v37 + 20);
                        v39 = (void *)a1->f0x178_64;
                        v40 = *(uint32_u *)(v39 + (uint64_t)*(uint32_u *)(v37 + 12) * 12);
                        v41 = *(uint32_u *)(v39 + (uint64_t)*(uint32_u *)(v37 + 16) * 12);
                        if (v40 == v41) goto continue_b53;
                        v42 = *(uint32_u *)(v39 + v38 * 12);
                        if (v40 == v42 || v41 == v42) goto continue_b53;
                        if (v36 == local_90) {
                            sub_14177bcf0(&local_90, 1);
                            v36 = local_8c;
                        }
                        *(uint32_u *)(local_88 + ((uint64_t)v36 << 2)) = v35;
                        v43 = local_8c + 1;
                        local_8c = v43;
                        v36 = v43;
                    continue_b53:
                        v44 = v35 + 1;
                        v35 = v44;
                    } while (v35 < a1->f0x148_32);
                }
                v45 = (void *)sub_141747170();
                v46 = VCALL(v45, 0)(v45, (uint64_t)a1->f0x148_32 * 48, 0) /* likely */;
                if (v46 == 0) {
                    sub_14177b830(&local_90);
                    sub_14179f940(local_60, /*out rax*/ &v2);
                    return 0;
                }
                v47 = local_8c;
                if (v47 == 0) {
                    v48 = 0;
                    v49 = v47;
                } else {
                    v50 = 0;
                    do {
                        v51 = v50;
                        v52 = a1->f0x170_64 + (uint64_t)*(uint32_u *)(local_88 + (v51 << 2)) * 48;
                        v53 = (void *)(v46 + v51 * 48);
                        *(uint128_u *)v53 = *(uint128_u *)v52;
                        *(uint128_u *)(v53 + 16) = *(uint128_u *)(v52 + 16);
                        *(uint128_u *)(v53 + 32) = *(uint128_u *)(v52 + 32);
                        v54 = v50 + 1;
                        v55 = local_8c;
                        v50 = v54;
                    } while (v50 < v55);
                    v48 = v54;
                    v49 = v55;
                }
                if (a1->f0x170_64 != 0) {
                    v56 = (void *)sub_141747170();
                    v57 = *(ptr_u *)v56;
                    VTCALL(v57, 3)(v56, a1->f0x170_64, v57, v48) /* likely */;
                    a1->f0x170_64 = 0;
                    v49 = local_8c;
                }
                a1->f0x170_64 = v46;
                a1->f0x148_32 = v49;
                sub_14177b830(&local_90);
            } else {
                v58 = (void *)sub_141747170();
                v59 = v11 * 12;
                v60 = VCALL(v58, 0)(v58, v59, 0) /* likely */;
                if (v60 == 0) {
                    sub_14179f940(local_60, /*out rax*/ &v2);
                    return 0;
                }
                memcpy(v60, v9, v59) /* likely */;
                *(uint32_u *)a2 = v11;
                v61 = (void *)shadow_2;
                if (*(uint64_u *)v61 != 0) {
                    v62 = (void *)sub_141747170();
                    VCALL(v62, 3)(v62, *(uint64_u *)v61) /* likely */;
                    *(uint64_u *)v61 = 0;
                }
                *(uint64_u *)v61 = v60;
                v63 = (void *)sub_141747170();
                VCALL(v63, 3)(v63, v9) /* likely */;
            }
            sub_14179f940(local_60, /*out rax*/ &rax);
            return 1;
        }
        v64 = (void *)sub_141747170();
        VCALL(v64, 3)(v64, v7) /* likely */;
    }
    v65 = (void *)sub_141747170();
    VCALL(v65, 3)(v65, v2, /*out rax*/ &v2) /* likely */;
    return 0;
}
