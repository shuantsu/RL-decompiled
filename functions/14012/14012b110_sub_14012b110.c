/* sub_14012b110 @ 0x14012b110
 * 2388 bytes, 93 blocks, 550 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012ba70, unwind sub_14012bb00, unwind sub_14012bba0, unwind sub_14012bc30, unwind sub_14012bcd0, unwind sub_14012bd70, unwind sub_14012be00, unwind sub_14012bea0 (+6)
 * calls:
 *   0x14012b14c (indirect)
 *   0x14012b15b sub_14012d970
 *   0x14012b174 sub_140092130
 *   0x14012b18f (indirect)
 *   0x14012b1a5 class_141fff7e0::class_141fff7e0 (7)
 *   0x14012b1be (indirect)
 *   0x14012b2a1 free (import)
 *   0x14012b2aa sub_14009fa20
 *   0x14012b2ba sub_1400ad5a0
 *   0x14012b2c6 sub_1400a1ae0
 *   0x14012b2e0 sub_1400a7eb0
 *   0x14012b2ec (indirect)
 *   0x14012b2f5 sub_14012d970
 *   0x14012b329 (indirect)
 *   0x14012b3f1 free (import)
 *   0x14012b478 free (import)
 *   0x14012b49a (indirect)
 *   0x14012b4b1 sub_1400bc250
 *   0x14012b4c9 sub_1400bc250
 *   0x14012b4e0 (indirect)
 *   0x14012b510 sub_14008e710
 *   0x14012b610 memmove (import)
 *   0x14012b641 sub_14008e710
 *   0x14012b6d6 memmove (import)
 *   0x14012b6e4 memcpy (import)
 *   0x14012b6fb memcpy (import)
 *   0x14012b770 sub_14008e710
 *   0x14012b872 memmove (import)
 *   0x14012b89a sub_14008e710
 *   0x14012b923 memmove (import)
 *   0x14012b931 memcpy (import)
 *   0x14012b948 memcpy (import)
 *   0x14012b9b1 sub_14008e710
 *   0x14012ba42 class_141c3bf80::class_141c3bf80 (2)
 *   0x14012ba5d _CxxThrowException (import)
 * structure: 42 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142006813 " for this key"
 *   0x142006821 " doesn't match the required length of "
 *   0x142006848 ": ciphertext length of "
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_14012b110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012b110_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14012b110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012b110_0) == 24, "");

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x14012b110 sub_14012b110 (2388 bytes)
// likely: the result (heuristic)
uint64_t sub_14012b110(struct s_14012b110_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v6, v7, v10, v11, v12, v13, v15, v17, v18, v19, v20, v23, v24, v25, v26,
        v28, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v59, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v85, v86, v87, v88, v89, v90, v91;
    void *v4, *v8, *v9, *v14, *v16, *v21, *v22, *v27, *v29, *v34;
    uint128_t v43, v58, v60, v68, v82, v84, v92;
    uint64_t local_1b8;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a5;
    if (VCALL(a1, 4)(a1) /* likely */ == v1) {
        v2 = (sub_14012d970(a1) + 7) >> 3;
        local_58 = v2;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = sub_140092130(v2) /* likely */;
        }
        local_50 = v3;
        v4 = (void *)VCALL(&a1->f0x10_64, 2)((void *)a1 + 16) /* likely */;
        class_141fff7e0__ctor_7((struct class_141fff7e0 *)local_88, a4, v1, 0);
        VCALL(v4, 3)(v4, local_158, a3, local_88) /* likely */;
        *(ptr_u *)local_88 = (void *)&g_141fff7e0;
        v5 = *(uint64_u *)local_78;
        v6 = *(uint64_u *)&local_78[8];
        v7 = v5 < v6 ? v5 : v6;
        v8 = (void *)local_68;
        if (v7 != 0) {
            v9 = v8 + (v7 << 3);
            v10 = v7 & 7;
            if (v10 == 0) {
                v11 = v7;
            } else {
                v12 = 0;
                do {
                    v9 = v9 - 8;
                    *(uint64_u *)v9 = 0;
                    v12 = v12 + 1;
                } while (v10 != v12);
                v11 = v7 - v12;
            }
            if (v7 - 1 >= 7) {
                v13 = 0;
                do {
                    v14 = v9 + (v13 << 3);
                    *(uint64_u *)(v14 - 8) = 0;
                    *(uint64_u *)(v14 - 16) = 0;
                    *(uint64_u *)(v14 - 24) = 0;
                    *(uint64_u *)(v14 - 32) = 0;
                    *(uint64_u *)(v14 - 40) = 0;
                    *(uint64_u *)(v14 - 48) = 0;
                    *(uint64_u *)(v14 - 56) = 0;
                    *(uint64_u *)(v14 - 64) = 0;
                    v13 = v13 - 8;
                } while (-v11 != v13);
            }
        }
        free(v8) /* likely */;
        v15 = sub_14009fa20(local_158);
        if (local_58 < (uint32_t)v15) {
            sub_1400a1ae0(local_158, sub_1400ad5a0());
        }
        sub_1400a7eb0(local_158, local_50, local_58, 0);
        v16 = (void *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
        v17 = sub_14012d970(a1);
        VCALL(v16, 4)(v16, a2, local_50, v17, a6, a7) /* likely */;
        *(ptr_u *)local_158 = (void *)&g_141fff7e0;
        v18 = *(uint64_u *)local_148;
        v19 = *(uint64_u *)&local_148[8];
        v20 = v18 < v19 ? v18 : v19;
        v21 = (void *)local_138;
        if (v20 != 0) {
            v22 = v21 + (v20 << 3);
            v23 = v20 & 7;
            if (v23 == 0) {
                v24 = v20;
            } else {
                v25 = 0;
                do {
                    v22 = v22 - 8;
                    *(uint64_u *)v22 = 0;
                    v25 = v25 + 1;
                } while (v23 != v25);
                v24 = v20 - v25;
            }
            if (v20 - 1 >= 7) {
                v26 = 0;
                do {
                    v27 = v22 + (v26 << 3);
                    *(uint64_u *)(v27 - 8) = 0;
                    *(uint64_u *)(v27 - 16) = 0;
                    *(uint64_u *)(v27 - 24) = 0;
                    *(uint64_u *)(v27 - 32) = 0;
                    *(uint64_u *)(v27 - 40) = 0;
                    *(uint64_u *)(v27 - 48) = 0;
                    *(uint64_u *)(v27 - 56) = 0;
                    *(uint64_u *)(v27 - 64) = 0;
                    v26 = v26 - 8;
                } while (-v24 != v26);
            }
        }
        free(v21) /* likely */;
        v28 = local_58;
        if (v28 == 0) {
            free(local_50) /* likely */;
            return a2;
        }
        v29 = (void *)(local_50 + v28);
        v30 = v28 & 7;
        if (v30 == 0) {
            v31 = v28;
        } else {
            v32 = 0;
            do {
                v29 = v29 - 1;
                *(uint8_t *)v29 = 0;
                v32 = v32 + 1;
            } while (v30 != v32);
            v31 = v28 - v32;
        }
        if (v28 - 1 >= 7) {
            v33 = 0;
            do {
                v34 = v29 + v33;
                *(uint8_t *)(v34 - 1) = 0;
                *(uint8_t *)(v34 - 2) = 0;
                *(uint8_t *)(v34 - 3) = 0;
                *(uint8_t *)(v34 - 4) = 0;
                *(uint8_t *)(v34 - 5) = 0;
                *(uint8_t *)(v34 - 6) = 0;
                *(uint8_t *)(v34 - 7) = 0;
                *(uint8_t *)(v34 - 8) = 0;
                v33 = v33 - 8;
            } while (-v31 != v33);
        }
        free(local_50) /* likely */;
        return a2;
    }
    v35 = VCALL(a1, 4)(a1) /* likely */;
    local_50 = (uint64_t)local_128;
    sub_1400bc250(local_128, v35, 10);
    sub_1400bc250(local_a8, v1, 10);
    VCALL(&a1->f0x8_64, 2)((void *)a1 + 8, &local_178) /* likely */;
    v36 = local_168;
    v37 = local_160;
    if (v37 - v36 > 22) {
        local_168 = v36 + 23;
        if (v37 < 16) {
            v38 = (uint64_t)&local_178;
        } else {
            v38 = local_178;
        }
        v39 = v38 + v36;
        *(uint64_u *)(v39 + 15) = 0x20666f206874676e;
        *(uint64_u *)v39 = 0x726568706963203a;
        *(uint64_u *)((void *)v39 + 8) = 0x6e656c2074786574;
        *(uint8_t *)(v39 + 23) = 0;
        v40 = (uint64_t)&local_178;
        v41 = (uint64_t)&local_168;
        v42 = (uint64_t)&local_160;
    } else {
        v40 = sub_14008e710(&local_178, 23, __noarg, ": ciphertext length of ", 23);
        v41 = v40 + 16;
        v42 = v40 + 24;
    }
    v43 = *(uint128_u *)v40;
    *(uint128_u *)local_b8 = *(uint128_u *)(v40 + 16);
    *(uint128_u *)local_c8 = v43;
    *(uint64_u *)v41 = 0;
    *(uint64_u *)v42 = 15;
    *(uint8_t *)v40 = 0;
    v44 = *(uint64_u *)local_98;
    v45 = *(uint64_u *)&local_98[8];
    v46 = *(uint64_u *)local_b8;
    v47 = *(uint64_u *)&local_b8[8];
    if (v44 <= v47 - v46) {
        if (v45 < 16) {
            v48 = (uint64_t)local_a8;
        } else {
            v48 = *(uint64_u *)local_a8;
        }
        v49 = v46 + v44;
        *(uint64_u *)local_b8 = v49;
        if (v47 < 16) {
            v50 = (uint64_t)local_c8;
        } else {
            v50 = *(uint64_u *)local_c8;
        }
        memmove(v46 + v50, v48, v44) /* likely */;
        *(uint8_t *)(v50 + v49) = 0;
        v51 = (uint64_t)local_c8;
        v52 = (uint64_t)local_b8;
        v53 = (uint64_t)&local_b8[8];
    } else {
        if (v45 - v44 >= v46) {
            if (v47 < 16) {
                v54 = (uint64_t)local_c8;
            } else {
                v54 = *(uint64_u *)local_c8;
            }
            *(uint64_u *)local_98 = v46 + v44;
            if (v45 < 16) {
                v55 = (uint64_t)local_a8;
            } else {
                v55 = *(uint64_u *)local_a8;
            }
            v56 = v54 + v46;
            if (v56 <= v55 || v55 + v44 < v54) {
                v57 = v46;
            } else if (v55 > v54) {
                v57 = v55 - v54;
            } else {
                v57 = 0;
            }
            memmove(v55 + v46, v55, v44 + 1) /* likely */;
            memcpy(v55, v54, v57) /* likely */;
            memcpy(v55 + v57, v56 + v57, v46 - v57) /* likely */;
            v58 = *(uint128_u *)local_98;
            *(uint128_u *)local_e8 = *(uint128_u *)local_a8;
            *(uint128_u *)local_d8 = v58;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 15;
            *(uint8_t *)local_a8 = 0;
            goto L_b59;
        }
        if (v45 < 16) {
            v59 = (uint64_t)local_a8;
        } else {
            v59 = *(uint64_u *)local_a8;
        }
        v51 = sub_14008e710(local_c8, v44, v44, v59, v44);
        v52 = v51 + 16;
        v53 = v51 + 24;
    }
    v60 = *(uint128_u *)v51;
    *(uint128_u *)local_d8 = *(uint128_u *)(v51 + 16);
    *(uint128_u *)local_e8 = v60;
    *(uint64_u *)v52 = 0;
    *(uint64_u *)v53 = 15;
    *(uint8_t *)v51 = 0;
L_b59:
    v61 = *(uint64_u *)local_d8;
    v62 = *(uint64_u *)&local_d8[8];
    if (v62 - v61 > 37) {
        *(uint64_u *)local_d8 = v61 + 38;
        if (v62 < 16) {
            v63 = (uint64_t)local_e8;
        } else {
            v63 = *(uint64_u *)local_e8;
        }
        v64 = v63 + v61;
        *(uint64_u *)(v64 + 30) = 0x20666f206874676e;
        *(uint64_u *)(v64 + 16) = 0x6975716572206568;
        *(uint64_u *)((void *)(v64 + 16) + 8) = 0x676e656c20646572;
        *(uint64_u *)v64 = 0x74276e73656f6420;
        *(uint64_u *)((void *)v64 + 8) = 0x7420686374616d20;
        *(uint8_t *)(v64 + 38) = 0;
        v65 = (uint64_t)local_e8;
        v66 = (uint64_t)local_d8;
        v67 = (uint64_t)&local_d8[8];
    } else {
        v65 = sub_14008e710(local_e8, 38, __noarg, " doesn't match the required length of ", 38);
        v66 = v65 + 16;
        v67 = v65 + 24;
    }
    v68 = *(uint128_u *)v65;
    *(uint128_u *)local_f8 = *(uint128_u *)(v65 + 16);
    *(uint128_u *)local_108 = v68;
    *(uint64_u *)v66 = 0;
    *(uint64_u *)v67 = 15;
    *(uint8_t *)v65 = 0;
    v69 = *(uint64_u *)local_118;
    v70 = *(uint64_u *)&local_118[8];
    v71 = *(uint64_u *)local_f8;
    v72 = *(uint64_u *)&local_f8[8];
    if (v69 <= v72 - v71) {
        if (v70 >= 16) {
            local_50 = *(uint64_u *)local_128;
        }
        v73 = v71 + v69;
        *(uint64_u *)local_f8 = v73;
        if (v72 < 16) {
            v74 = (uint64_t)local_108;
        } else {
            v74 = *(uint64_u *)local_108;
        }
        memmove(v71 + v74, local_50, v69) /* likely */;
        *(uint8_t *)(v74 + v73) = 0;
        v75 = (uint64_t)local_108;
        v76 = (uint64_t)local_f8;
        v77 = (uint64_t)&local_f8[8];
    } else {
        if (v70 - v69 >= v71) {
            if (v72 < 16) {
                v78 = (uint64_t)local_108;
            } else {
                v78 = *(uint64_u *)local_108;
            }
            *(uint64_u *)local_118 = v71 + v69;
            if (v70 < 16) {
                v79 = (uint64_t)local_128;
            } else {
                v79 = *(uint64_u *)local_128;
            }
            v80 = v78 + v71;
            if (v80 <= v79 || v79 + v69 < v78) {
                v81 = v71;
            } else if (v79 > v78) {
                v81 = v79 - v78;
            } else {
                v81 = 0;
            }
            memmove(v79 + v71, v79, v69 + 1) /* likely */;
            memcpy(v79, v78, v81) /* likely */;
            memcpy(v79 + v81, v80 + v81, v71 - v81) /* likely */;
            v82 = *(uint128_u *)local_118;
            *(uint128_u *)local_88 = *(uint128_u *)local_128;
            *(uint128_u *)local_78 = v82;
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[8] = 15;
            *(uint8_t *)local_128 = 0;
            goto L_b87;
        }
        if (v70 < 16) {
            v83 = (uint64_t)local_128;
        } else {
            v83 = *(uint64_u *)local_128;
        }
        v75 = sub_14008e710(local_108, v69, v69, v83, v69);
        v76 = v75 + 16;
        v77 = v75 + 24;
    }
    v84 = *(uint128_u *)v75;
    *(uint128_u *)local_78 = *(uint128_u *)(v75 + 16);
    *(uint128_u *)local_88 = v84;
    *(uint64_u *)v76 = 0;
    *(uint64_u *)v77 = 15;
    *(uint8_t *)v75 = 0;
L_b87:
    v85 = *(uint64_u *)local_78;
    v86 = *(uint64_u *)&local_78[8];
    if (v86 - v85 > 12) {
        *(uint64_u *)local_78 = v85 + 13;
        if (v86 < 16) {
            v87 = (uint64_t)local_88;
        } else {
            v87 = *(uint64_u *)local_88;
        }
        v88 = v87 + v85;
        *(uint64_u *)(v88 + 5) = 0x79656b2073696874;
        *(uint64_u *)v88 = 0x69687420726f6620;
        *(uint8_t *)(v88 + 13) = 0;
        v89 = (uint64_t)local_88;
        v90 = (uint64_t)local_78;
        v91 = (uint64_t)&local_78[8];
    } else {
        v89 = sub_14008e710(local_88, 13, __noarg, " for this key", 13);
        v90 = v89 + 16;
        v91 = v89 + 24;
    }
    v92 = *(uint128_u *)v89;
    *(uint128_u *)local_148 = *(uint128_u *)(v89 + 16);
    *(uint128_u *)local_158 = v92;
    *(uint64_u *)v90 = 0;
    *(uint64_u *)v91 = 15;
    *(uint8_t *)v89 = 0;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1b8, 1, local_158);
    local_1b8 = (uint64_t)&g_141c3bf80;
    _CxxThrowException(&local_1b8, &g_14229ca10) /* likely */;
    __trap("ud");
}
