/* sub_140132c00 @ 0x140132c00
 * 1677 bytes, 68 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140133290, unwind sub_1401332c0, unwind sub_1401333b0, unwind sub_1401333e0, unwind sub_140133410, unwind sub_140133440, unwind sub_140133530, unwind sub_140133620 (+2)
 * calls:
 *   0x140132c39 (indirect)
 *   0x140132c45 (indirect)
 *   0x140132c53 (indirect)
 *   0x140132c67 sub_1400a1aa0
 *   0x140132c7d sub_1400b4cb0
 *   0x140132cb6 sub_1400ad5b0
 *   0x140132cc4 (indirect)
 *   0x140132cde (indirect)
 *   0x140132ce7 sub_1400b4cb0
 *   0x140132dc1 free (import)
 *   0x140132de5 (indirect)
 *   0x140132e0e class_141fff7e0::class_141fff7e0 (4)
 *   0x140132e1e sub_1400b21d0
 *   0x140132e2f sub_1400b0580
 *   0x140132e46 sub_140105280
 *   0x140132f21 free (import)
 *   0x140132ff1 free (import)
 *   0x1401330c1 free (import)
 *   0x1401330d8 (indirect)
 *   0x1401330f9 (indirect)
 *   0x14013310d (indirect)
 *   0x14013311b (indirect)
 *   0x140133133 (indirect)
 *   0x14013315a sub_140105280
 *   0x140133174 (indirect)
 *   0x140133193 (indirect)
 *   0x1401331a0 (indirect)
 *   0x140133271 free (import)
 * structure: 39 ifs, 0 switches, 10 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 addr|stored
 * interface:
 *   signature: i32@rax sub_140132c00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140132c00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140132c00_2) == 44, "");

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b2c20_2; /* likely: accessed elsewhere (types.h) */

// 0x140132c00 sub_140132c00 (1677 bytes)
// likely: the result (heuristic)
int32_t sub_140132c00(void *a1, uint32_t a2, struct s_140132c00_2 *a3, void *a4)
{
    uint32_t v1, v5, v6, v70;
    void *v2, *v13, *v17, *v18, *v23, *v30, *v31, *v36, *v40, *v41, *v46, *v50, *v51, *v56, *v62, *v63,
        *v68;
    struct s_14009f190_1 *v3;
    uint64_t v4, v7, v9, v10, v11, v12, v14, v15, v16, v19, v20, v21, v22, v27, v28, v29, v32, v33, v34,
        v35, v37, v38, v39, v42, v43, v44, v45, v47, v48, v49, v52, v53, v54, v55, v57, v58, v59, v60,
        v61, v64, v65, v66, v67;
    uint8_t v8, v25;
    bool v24, v69;
    struct s_1400b21d0_0 *v26;
    uint64_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a2;
    v2 = a1 - 8;
    v3 = (struct s_14009f190_1 *)VCALL(v2, 4)(v2) /* likely */;
    local_a0 = VCALL(a1, 8)(a1) /* likely */;
    v4 = VCALL(v2, 6)(v2) /* likely */;
    v5 = a3->f0x28_32;
    if ((uint32_t)v4 != 1) {
        if (v5 == 1) {
            v6 = 0;
            goto L_b6;
        }
    } else {
        if (v5 == 1) {
            v6 = 0;
            goto L_b6;
        }
        if ((uint8_t)sub_1400a1aa0(a3) != 0) {
            v6 = 0;
            goto L_b6;
        }
    }
    if ((int32_t)sub_1400b4cb0(a3, v3) < 0) {
        v7 = VCALL(a1, 19)(a1, a3) /* likely */;
        v6 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    } else {
        v6 = 0;
    }
L_b6:
    v8 = (a4 == NULL) | (a2 == 0);
    v9 = v6;
    v10 = (v9 & 0xffffffffffffff00) | ((uint8_t)v6 & v8);
    if (v8 == 0 && (uint8_t)v6 != 0) {
        local_4c = a2;
        local_90 = (uint64_t)v3;
        v11 = sub_1400ad5b0();
        v12 = VCALL(a1, 5)(a1, v8) /* likely */;
        v13 = *(ptr_u *)a4;
        local_98 = (uint64_t)a4;
        VTCALL(v13, 7)(a4, &local_80, v12, v11) /* likely */;
        v10 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(&local_80, a3) == 0);
        local_80 = (uint64_t)&g_141fff7e0;
        v14 = local_70;
        v15 = local_68;
        v16 = v14 < v15 ? v14 : v15;
        v17 = (void *)local_60;
        if (v16 != 0) {
            v18 = v17 + (v16 << 3);
            v19 = v16 & 7;
            if (v19 == 0) {
                v20 = v16;
            } else {
                v21 = 0;
                do {
                    v18 = v18 - 8;
                    *(uint64_u *)v18 = 0;
                    v21 = v21 + 1;
                } while (v19 != v21);
                v20 = v16 - v21;
            }
            if (v16 - 1 >= 7) {
                v22 = 0;
                do {
                    v23 = v18 + (v22 << 3);
                    *(uint64_u *)(v23 - 8) = 0;
                    *(uint64_u *)(v23 - 16) = 0;
                    *(uint64_u *)(v23 - 24) = 0;
                    *(uint64_u *)(v23 - 32) = 0;
                    *(uint64_u *)(v23 - 40) = 0;
                    *(uint64_u *)(v23 - 48) = 0;
                    *(uint64_u *)(v23 - 56) = 0;
                    *(uint64_u *)(v23 - 64) = 0;
                    v22 = v22 - 8;
                } while (-v20 != v22);
            }
        }
        free(v17) /* likely */;
        v1 = local_4c;
        a4 = (void *)local_98;
        v3 = (struct s_14009f190_1 *)local_90;
    }
    if (v1 < 2) {
        return v10;
    }
    local_88 = (uint64_t)a3;
    v24 = (uint32_t)VCALL(v2, 6)(v2) /* likely */ != 2;
    v25 = v24 & (uint8_t)v10;
    if (!v24) {
        if ((uint8_t)v10 != 1) {
            v10 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        } else {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_100, 4);
            v26 = (struct s_1400b21d0_0 *)local_88;
            sub_1400b21d0(v26, &local_d0, v26);
            sub_1400b0580(&local_d0, &local_80, &local_100);
            local_4c = v1;
            local_98 = (uint64_t)a4;
            local_90 = (uint64_t)v3;
            v25 = (uint32_t)sub_140105280(&local_80, v3) == -1;
            local_80 = (uint64_t)&g_141fff7e0;
            v27 = local_70;
            v28 = local_68;
            v29 = v27 < v28 ? v27 : v28;
            v30 = (void *)local_60;
            if (v29 != 0) {
                v31 = v30 + (v29 << 3);
                v32 = v29 & 7;
                if (v32 == 0) {
                    v33 = v29;
                } else {
                    v34 = 0;
                    do {
                        v31 = v31 - 8;
                        *(uint64_u *)v31 = 0;
                        v34 = v34 + 1;
                    } while (v32 != v34);
                    v33 = v29 - v34;
                }
                if (v29 - 1 >= 7) {
                    v35 = 0;
                    do {
                        v36 = v31 + (v35 << 3);
                        *(uint64_u *)(v36 - 8) = 0;
                        *(uint64_u *)(v36 - 16) = 0;
                        *(uint64_u *)(v36 - 24) = 0;
                        *(uint64_u *)(v36 - 32) = 0;
                        *(uint64_u *)(v36 - 40) = 0;
                        *(uint64_u *)(v36 - 48) = 0;
                        *(uint64_u *)(v36 - 56) = 0;
                        *(uint64_u *)(v36 - 64) = 0;
                        v35 = v35 - 8;
                    } while (-v33 != v35);
                }
            }
            free(v30) /* likely */;
            local_d0 = (uint64_t)&g_141fff7e0;
            v37 = local_c0;
            v38 = local_b8;
            v39 = v37 < v38 ? v37 : v38;
            v40 = (void *)local_b0;
            if (v39 != 0) {
                v41 = v40 + (v39 << 3);
                v42 = v39 & 7;
                if (v42 == 0) {
                    v43 = v39;
                } else {
                    v44 = 0;
                    do {
                        v41 = v41 - 8;
                        *(uint64_u *)v41 = 0;
                        v44 = v44 + 1;
                    } while (v42 != v44);
                    v43 = v39 - v44;
                }
                if (v39 - 1 >= 7) {
                    v45 = 0;
                    do {
                        v46 = v41 + (v45 << 3);
                        *(uint64_u *)(v46 - 8) = 0;
                        *(uint64_u *)(v46 - 16) = 0;
                        *(uint64_u *)(v46 - 24) = 0;
                        *(uint64_u *)(v46 - 32) = 0;
                        *(uint64_u *)(v46 - 40) = 0;
                        *(uint64_u *)(v46 - 48) = 0;
                        *(uint64_u *)(v46 - 56) = 0;
                        *(uint64_u *)(v46 - 64) = 0;
                        v45 = v45 - 8;
                    } while (-v43 != v45);
                }
            }
            free(v40) /* likely */;
            local_100 = (uint64_t)&g_141fff7e0;
            v47 = local_f0;
            v48 = local_e8;
            v49 = v47 < v48 ? v47 : v48;
            v50 = (void *)local_e0;
            if (v49 != 0) {
                v51 = v50 + (v49 << 3);
                v52 = v49 & 7;
                if (v52 == 0) {
                    v53 = v49;
                } else {
                    v54 = 0;
                    do {
                        v51 = v51 - 8;
                        *(uint64_u *)v51 = 0;
                        v54 = v54 + 1;
                    } while (v52 != v54);
                    v53 = v49 - v54;
                }
                if (v49 - 1 >= 7) {
                    v55 = 0;
                    do {
                        v56 = v51 + (v55 << 3);
                        *(uint64_u *)(v56 - 8) = 0;
                        *(uint64_u *)(v56 - 16) = 0;
                        *(uint64_u *)(v56 - 24) = 0;
                        *(uint64_u *)(v56 - 32) = 0;
                        *(uint64_u *)(v56 - 40) = 0;
                        *(uint64_u *)(v56 - 48) = 0;
                        *(uint64_u *)(v56 - 56) = 0;
                        *(uint64_u *)(v56 - 64) = 0;
                        v55 = v55 - 8;
                    } while (-v53 != v55);
                }
            }
            free(v50) /* likely */;
            v1 = local_4c;
            a4 = (void *)local_98;
            v3 = (struct s_14009f190_1 *)local_90;
            v10 = (uint64_t)&g_141fff7e0;
        }
    }
    v57 = VCALL(v2, 6)(v2) /* likely */;
    if (v1 < 3 || (uint32_t)v57 != 2) {
        if ((uint8_t)VCALL(a1, 18)(a1) /* likely */ != 0 || v25 != 1) goto L_b52;
    } else if (v25 == 0) goto L_b52;
    if (a4 == NULL) {
        VCALL(a1, 4)(a1, &local_80, local_88, local_a0) /* likely */;
    } else {
        v58 = VCALL(a1, 5)(a1) /* likely */;
        VCALL(a4, 7)(a4, &local_80, v58, local_a0) /* likely */;
    }
    v10 = (uint32_t)VCALL(a1, 19)(a1, &local_80) /* likely */;
    local_80 = (uint64_t)&g_141fff7e0;
    v59 = local_70;
    v60 = local_68;
    v61 = v59 < v60 ? v59 : v60;
    v62 = (void *)local_60;
    if (v61 == 0) {
        free(v62) /* likely */;
        return v10;
    }
    v63 = v62 + (v61 << 3);
    v64 = v61 & 7;
    if (v64 == 0) {
        v65 = v61;
    } else {
        v66 = 0;
        do {
            v63 = v63 - 8;
            *(uint64_u *)v63 = 0;
            v66 = v66 + 1;
        } while (v64 != v66);
        v65 = v61 - v66;
    }
    if (v61 - 1 >= 7) {
        v67 = 0;
        do {
            v68 = v63 + (v67 << 3);
            *(uint64_u *)(v68 - 8) = 0;
            *(uint64_u *)(v68 - 16) = 0;
            *(uint64_u *)(v68 - 24) = 0;
            *(uint64_u *)(v68 - 32) = 0;
            *(uint64_u *)(v68 - 40) = 0;
            *(uint64_u *)(v68 - 48) = 0;
            *(uint64_u *)(v68 - 56) = 0;
            *(uint64_u *)(v68 - 64) = 0;
            v67 = v67 - 8;
        } while (-v65 != v67);
    }
    free(v62) /* likely */;
    return v10;
L_b52:
    v69 = (uint32_t)VCALL(v2, 6)(v2) /* likely */ != 1;
    v70 = (v10 & 0xffffffffffffff00) | (v69 & v25);
    if (v69 || v25 != 1) {
        return (uint64_t)v70;
    }
    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140105280(local_88, v3) == 1);
    return v10;
}
