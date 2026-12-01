/* sub_141169ea0 @ 0x141169ea0
 * 1331 bytes, 64 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116a3c1 __security_check_cookie
 * structure: 38 ifs, 0 switches, 12 loops, 2 gotos, 2 labels
 * premises: P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value; P9 stack protector removed
 * interface:
 *   signature: void sub_141169ea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141169900_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141169ea0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169ea0_3) == 4, "");

struct s_141169ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[12];
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169ea0_32) == 680, "");

// 0x141169ea0 sub_141169ea0 (1331 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_141169ea0(void *a1, void *a2, uint32_t a3, struct s_141169ea0_3 *a4)
{
    uint64_t r15; // = r15 at entry
    int64_t v1, v2, v4, v9, v19, v31, v43, v60, v88;
    uint32_t v3, v7, v16, v32, v44, v55, v56;
    uint64_t v5, v8, v10, v11, v12, v22, v25, v27, v28, v34, v37, v39, v40, v41, v46, v47, v50, v52, v53,
        v54, v62, v65, v67, v68, v74, v75, v76, v77, v78, v89, v90;
    bool v6, v14, v15, v29;
    void *v13, *v71, *v79, *v82;
    int32_t v17, v18, v20, v21, v23, v24, v30, v33, v35, v36, v42, v45, v48, v49, v57, v58, v59, v61,
        v63, v64, v73, v91, v92;
    uint16_t v26, v38, v51, v66, v70, v72;
    struct s_141169ea0_32 *v69;
    uint128_t v80, v81, v83, v84, v85, v86, v87;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e4[8];
    uint8_t local_dc[4];
    uint8_t local_d8[12];
    uint8_t local_cc[4];
    uint8_t local_c8[48];
    uint8_t local_98[65];
    uint8_t local_57[15];
    uint64_t local_20;

    local_20 = r15;
    v1 = (int32_t)a3;
    local_f0 = (uint64_t)a1;
    local_108 = 1;
    v2 = v1 + 1;
    v3 = 32;
    v4 = 0;
    while (v4 <= v2) {
        *(uint32_u *)(local_57 + (v4 << 2) - 65) = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        v4 = v4 + 1;
        v3 = v3 - 1;
    }
    *(uint32_u *)((void *)&local_108 + (v2 << 2) + 32) = 0;
    v5 = (uint64_t)a1 + 512;
    local_f8 = v5;
    v6 = (int32_t)a3 < 1;
    if (v6) {
        v7 = 0;
        v8 = 0;
    } else {
        v7 = 0;
        v9 = v1;
        v8 = 0;
        do {
            v10 = v9 << 2;
            *(uint32_u *)((void *)&local_108 + v10 + 32) = v7;
            v11 = (uint64_t)local_98 + v10;
            v9 = v9 - 1;
            v12 = v11 + (v5 - (uint64_t)local_98);
            v13 = (void *)(uint64_t)(*(uint32_u *)v12 * *(uint32_u *)v11);
            v7 = v7 + *(uint32_u *)v12;
            v8 = v8 + (uint64_t)v13;
        } while (v9 > 0);
        v5 = (uint64_t)v13;
    }
    local_e8 = v7;
    v14 = v8 == 0x100000000;
    if (!v14) {
        v15 = v8 < 0x100000000;
        do {
            if (!(v15 | v14)) {
                v16 = (uint32_t)v8 == 0 ? v5 : (uint64_t)(31 - clz32((uint32_t)v8));
                v17 = 31 - v16;
                if (v17 < 2 || *(uint32_u *)(local_57 + ((int64_t)v17 << 2) - 65) >= (uint32_t)(v8 << 1)) {
                    v18 = v17;
                } else {
                    v18 = 30 - v16;
                }
                if (v18 < (int32_t)a3) {
                    v19 = v18;
                    v20 = 0x80000000;
                    v21 = 0xffffffff;
                    do {
                        v22 = (uint64_t)&local_108 + (v19 << 2);
                        v23 = *(uint32_u *)(v22 + 32);
                        if (*(uint32_u *)(v22 + 28) == (uint32_t)v23) goto continue_b16;
                        v24 = -(*(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)((void *)a4 + ((int64_t)v23 << 2)) << 2)) << ((uint8_t)v18 & 0x1f));
                        if (v24 > v20) {
                            v20 = v24;
                            v21 = v23;
                        }
                    continue_b16:
                        v19 = v19 + 1;
                        v18 = v18 + 1;
                    } while (v19 < v1);
                    if (v21 >= 0) {
                        v25 = (uint64_t)a4 + ((int64_t)v21 << 2) + 2;
                        v26 = *(uint16_u *)v25;
                        v27 = (uint64_t)v26 << 2;
                        v5 = *(uint32_u *)(local_57 + v27 - 61);
                        v28 = (uint64_t)&local_108 + v27 + 32;
                        *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                        v8 = v8 - v5;
                        *(uint16_u *)v25 = v26 + 1;
                        v15 = v8 < 0x100000000;
                        goto L_b19;
                    }
                }
                do {
                    v29 = (int32_t)a3 < 2;
                    if (v29) {
                        v30 = 0xffffffff;
                        goto continue_b36;
                    }
                    v31 = 1;
                    v32 = 1;
                    v33 = 0x80000000;
                    v30 = 0xffffffff;
                    do {
                        v34 = (uint64_t)&local_108 + (v31 << 2);
                        v35 = *(uint32_u *)(v34 + 32);
                        if (*(uint32_u *)(v34 + 28) == (uint32_t)v35) goto continue_b35;
                        v36 = -(*(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)((void *)a4 + ((int64_t)v35 << 2)) << 2)) << ((uint8_t)v32 & 0x1f));
                        if (v36 > v33) {
                            v33 = v36;
                            v30 = v35;
                        }
                    continue_b35:
                        v31 = v31 + 1;
                        v32 = v32 + 1;
                    } while (v31 < v1);
                continue_b36:
                    v37 = (uint64_t)a4 + ((int64_t)v30 << 2) + 2;
                    v38 = *(uint16_u *)v37;
                    v39 = (uint64_t)v38 << 2;
                    v40 = *(uint32_u *)(local_57 + v39 - 61);
                    v41 = (uint64_t)&local_108 + v39 + 32;
                    *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
                    v8 = v8 - v40;
                    *(uint16_u *)v37 = v38 + 1;
                } while (v8 > 0x100000000);
                if (v8 > 0xffffffff) break;
                for (;;) {
                    if (v29) {
                        v42 = 0xffffffff;
                        goto continue_b45;
                    }
                    v43 = 2;
                    v44 = 2;
                    v45 = 0x80000000;
                    v42 = 0xffffffff;
                    do {
                        v46 = v43 << 2;
                        v47 = (uint64_t)&local_108 + v46;
                        v48 = *(uint32_u *)(v47 + 28);
                        if ((uint32_t)v48 == *(uint32_u *)(v47 + 32) || *(uint32_u *)(local_57 + v46 - 65) + v8 > 0x100000000) goto continue_b44;
                        v49 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)((void *)a4 + ((int64_t)v48 << 2) - 4) << 2)) << ((uint8_t)v44 & 0x1f);
                        if (v49 > v45) {
                            v45 = v49;
                            v42 = v48 - 1;
                        }
                    continue_b44:
                        v43 = v43 + 1;
                        v44 = v44 + 1;
                    } while (v43 <= v1);
                continue_b45:
                    v50 = (uint64_t)a4 + ((int64_t)v42 << 2) + 2;
                    v51 = *(uint16_u *)v50;
                    v52 = (uint64_t)v51 << 2;
                    v53 = *(uint32_u *)(local_57 + v52 - 65);
                    v54 = (uint64_t)&local_108 + v52 + 28;
                    *(uint32_u *)v54 = *(uint32_u *)v54 - 1;
                    v8 = v8 + v53;
                    *(uint16_u *)v50 = v51 - 1;
                    if (v8 >= 0x100000000) goto break_14116a20b;
                }
            }
        L_b19:
            if (!v15) goto continue_b29;
            v55 = -(uint32_t)v8;
            v56 = v55 == 0 ? v5 : (uint64_t)(31 - clz32(v55));
            v57 = 32 - v56;
            if (v57 < 3) {
                v58 = v57;
            } else {
                v58 = *(uint32_u *)(local_57 + ((int64_t)(int32_t)-v56 << 2) + 59) < v55 - (uint32_t)v8 ? 31 - v56 : (uint32_t)v57;
            }
            if (v58 > (int32_t)a3) {
                v59 = 0xffffffff;
            } else {
                v60 = v58;
                v61 = 0x80000000;
                v59 = 0xffffffff;
                do {
                    v62 = (uint64_t)&local_108 + (v60 << 2);
                    v63 = *(uint32_u *)(v62 + 28);
                    if ((uint32_t)v63 == *(uint32_u *)(v62 + 32)) goto continue_b27;
                    v64 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)((void *)a4 + ((int64_t)v63 << 2) - 4) << 2)) << ((uint8_t)v58 & 0x1f);
                    if (v64 > v61) {
                        v61 = v64;
                        v59 = v63 - 1;
                    }
                continue_b27:
                    v60 = v60 + 1;
                    v58 = v58 + 1;
                } while (v60 <= v1);
            }
            v65 = (uint64_t)a4 + ((int64_t)v59 << 2) + 2;
            v66 = *(uint16_u *)v65;
            v67 = (uint64_t)v66 << 2;
            v5 = *(uint32_u *)(local_57 + v67 - 65);
            v68 = (uint64_t)&local_108 + v67 + 28;
            *(uint32_u *)v68 = *(uint32_u *)v68 - 1;
            *(uint16_u *)v65 = v66 - 1;
            v8 = v8 + v5;
        continue_b29:
            v15 = v8 < 0x100000000;
            v14 = v8 == 0x100000000;
        } while (v8 != 0x100000000);
    }
break_14116a20b:
    v69 = (struct s_141169ea0_32 *)local_f0;
    v70 = a4->f0x2_16;
    v71 = (void *)v69->f0x2a0_64;
    v72 = *(uint16_u *)((void *)a4 + ((int64_t)(int32_t)v69->f0x288_32 << 2) - 2);
    v73 = local_108;
    if (v6) {
        v74 = (uint64_t)v69 + 512;
    } else if (a3 < 16) {
        v74 = (uint64_t)v69 + 512;
    } else {
        v74 = local_f8;
        v75 = v1 << 2;
        if (v74 + 4 > (uint64_t)&local_e8 + v75 || v74 + v75 < (uint64_t)&local_e8) {
            v76 = (uint64_t)&local_e8 - v74;
            v77 = (uint64_t)local_d8 - v74;
            v78 = (uint64_t)local_c8 - local_f8;
            v79 = (void *)(v74 + 20);
            do {
                v80 = *(uint128_u *)(v79 + ((uint64_t)local_e4 - v74) - 20);
                local_108 = local_108 + 16;
                v73 = v73 + 16;
                v81 = *(uint128_u *)(v79 + v77 - 20);
                v82 = v79 + 64;
                v83 = *(uint128_u *)(v82 + v76 - 64);
                *(uint128_u *)(v79 - 16) = v_sub32x4(*(uint128_u *)(v79 + v76 - 20), v80);
                v84 = *(uint128_u *)(v82 + v77 - 64);
                v85 = *(uint128_u *)(local_dc - v74 + (uint64_t)v82 - 64);
                *(uint128_u *)v79 = v_sub32x4(v81, v83);
                v86 = *(uint128_u *)(v82 + v78 - 64);
                v87 = *(uint128_u *)(local_cc - v74 + (uint64_t)v82 - 64);
                *(uint128_u *)(v79 + 16) = v_sub32x4(v85, v84);
                *(uint128_u *)(v79 + 32) = v_sub32x4(v87, v86);
                v79 = v82;
            } while ((int64_t)local_108 <= (int64_t)((uint64_t)v1 & 0xfffffffffffffff0));
            v74 = local_f8;
            v69 = (struct s_141169ea0_32 *)local_f0;
        } else {
            v69 = (struct s_141169ea0_32 *)local_f0;
        }
    }
    if (v73 <= (int32_t)a3) {
        v88 = v73;
        do {
            v89 = v88 << 2;
            v90 = (uint64_t)&local_108 + v89;
            *(uint32_u *)(v74 + v89) = *(uint32_u *)(v90 + 28) - *(uint32_u *)(v90 + 32);
            v88 = v88 + 1;
        } while (v88 <= v1);
    }
    if ((int32_t)v69->f0x288_32 >= 1) {
        v91 = 0;
        do {
            v92 = v91 + 1;
            *(uint8_t *)(v71 + a4->f0x0_16) = a4->f0x2_8;
            a4 = (void *)a4 + 4;
            v91 = v92;
        } while (v91 < (int32_t)v69->f0x288_32);
    }
    v69->f0x298_32 = v72;
    v69->f0x29c_32 = v70;
    return;
}
