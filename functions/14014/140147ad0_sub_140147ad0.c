/* sub_140147ad0 @ 0x140147ad0
 * 1832 bytes, 72 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140148200, unwind sub_140148220, unwind sub_140148240, unwind sub_140148260, unwind sub_140148280, unwind sub_1401482a0, unwind sub_1401482c0, unwind sub_1401482e0 (+8)
 * calls:
 *   0x140147b07 class_141fff7e0::class_141fff7e0 (2)
 *   0x140147b29 sub_1400b4cb0
 *   0x140147b46 sub_1400b4cb0
 *   0x140147c31 free (import)
 *   0x140147c52 sub_1400b21d0
 *   0x140147c64 sub_1400b21d0
 *   0x140147c7b sub_1400b03f0
 *   0x140147c8e sub_1400b21d0
 *   0x140147ca2 sub_1400b03f0
 *   0x140147cb2 sub_1400b0580
 *   0x140147cc6 sub_1400b41f0
 *   0x140147ccf sub_1400a1aa0
 *   0x140147d8f free (import)
 *   0x140147e45 free (import)
 *   0x140147efb free (import)
 *   0x140147fb4 free (import)
 *   0x140148076 free (import)
 *   0x140148138 free (import)
 *   0x1401481ee free (import)
 * structure: 45 ifs, 0 switches, 16 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140147ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140147ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140147ad0_1) == 105, "");

struct s_140147ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140147ad0_0) == 16, "");

// 0x140147ad0 sub_140147ad0 (1832 bytes)
// likely: the result (heuristic)
int32_t sub_140147ad0(struct s_140147ad0_0 *a1, struct s_140147ad0_1 *a2)
{
    uint64_t r15; // = r15 at entry
    uint32_t v1;
    void *v2, *v3, *v7, *v8, *v12, *v16, *v17, *v21, *v25, *v26, *v30, *v34, *v35, *v39, *v43, *v44, *v48,
        *v52, *v53, *v57, *v61, *v62, *v66, *v70, *v71, *v76;
    uint64_t v4, v5, v6, v9, v10, v11, v13, v14, v15, v18, v19, v20, v22, v23, v24, v27, v28, v29, v31,
        v32, v33, v36, v37, v38, v40, v41, v42, v45, v46, v47, v49, v50, v51, v54, v55, v56, v58, v59,
        v60, v63, v64, v65, v67, v68, v69, v72, v73, v74, v75;
    uint64_t local_1b8;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_68, a1->f0x8_64 + 24);
    if (a2->f0x68_8 != 0) {
        v1 = (r15 & 0xffffffffffffff00) | 1;
    } else if (a2->f0x30_32 == 1) {
        v1 = 0;
    } else {
        v2 = (void *)a2 + 8;
        if ((int32_t)sub_1400b4cb0(v2, &local_68) > -1) {
            v1 = 0;
        } else if (a2->f0x60_32 == 1) {
            v1 = 0;
        } else {
            v3 = (void *)a2 + 56;
            if ((int32_t)sub_1400b4cb0(v3, &local_68) < 0) {
                sub_1400b21d0(v3, &local_158, v3);
                sub_1400b21d0(v2, &local_98, v2);
                sub_1400b03f0(&local_98, &local_c8, (void *)a1 + 16);
                sub_1400b21d0(&local_c8, &local_f8, v2);
                sub_1400b03f0(&local_f8, &local_128, (void *)a1 + 64);
                sub_1400b0580(&local_128, &local_188, &local_158);
                sub_1400b41f0(&local_188, &local_1b8, &local_68);
                v1 = (uint32_t)sub_1400a1aa0(&local_1b8);
                local_1b8 = (uint64_t)&g_141fff7e0;
                v4 = local_1a8;
                v5 = local_1a0;
                v6 = v4 < v5 ? v4 : v5;
                v7 = (void *)local_198;
                if (v6 == 0) {
                    v8 = (void *)__clobbered_rdx;
                } else {
                    v8 = v7 + (v6 << 3);
                    v5 = v6 - 1;
                    v9 = v6 & 7;
                    if (v9 != 0) {
                        v10 = 0;
                        do {
                            v8 = v8 - 8;
                            *(uint64_u *)v8 = 0;
                            v10 = v10 + 1;
                        } while (v9 != v10);
                        v6 = v6 - v10;
                    }
                    if (v5 >= 7) {
                        v11 = 0;
                        do {
                            v12 = v8 + (v11 << 3);
                            *(uint64_u *)(v12 - 8) = 0;
                            *(uint64_u *)(v12 - 16) = 0;
                            *(uint64_u *)(v12 - 24) = 0;
                            *(uint64_u *)(v12 - 32) = 0;
                            *(uint64_u *)(v12 - 40) = 0;
                            *(uint64_u *)(v12 - 48) = 0;
                            *(uint64_u *)(v12 - 56) = 0;
                            *(uint64_u *)(v12 - 64) = 0;
                            v11 = v11 - 8;
                        } while (-v6 != v11);
                    }
                }
                free(v7, v8, v5) /* likely */;
                local_188 = (uint64_t)&g_141fff7e0;
                v13 = local_178;
                v14 = local_170;
                v15 = v13 < v14 ? v13 : v14;
                v16 = (void *)local_168;
                if (v15 == 0) {
                    v17 = (void *)__clobbered_rdx;
                } else {
                    v17 = v16 + (v15 << 3);
                    v14 = v15 - 1;
                    v18 = v15 & 7;
                    if (v18 != 0) {
                        v19 = 0;
                        do {
                            v17 = v17 - 8;
                            *(uint64_u *)v17 = 0;
                            v19 = v19 + 1;
                        } while (v18 != v19);
                        v15 = v15 - v19;
                    }
                    if (v14 >= 7) {
                        v20 = 0;
                        do {
                            v21 = v17 + (v20 << 3);
                            *(uint64_u *)(v21 - 8) = 0;
                            *(uint64_u *)(v21 - 16) = 0;
                            *(uint64_u *)(v21 - 24) = 0;
                            *(uint64_u *)(v21 - 32) = 0;
                            *(uint64_u *)(v21 - 40) = 0;
                            *(uint64_u *)(v21 - 48) = 0;
                            *(uint64_u *)(v21 - 56) = 0;
                            *(uint64_u *)(v21 - 64) = 0;
                            v20 = v20 - 8;
                        } while (-v15 != v20);
                    }
                }
                free(v16, v17, v14) /* likely */;
                local_128 = (uint64_t)&g_141fff7e0;
                v22 = local_118;
                v23 = local_110;
                v24 = v22 < v23 ? v22 : v23;
                v25 = (void *)local_108;
                if (v24 == 0) {
                    v26 = (void *)__clobbered_rdx;
                } else {
                    v26 = v25 + (v24 << 3);
                    v23 = v24 - 1;
                    v27 = v24 & 7;
                    if (v27 != 0) {
                        v28 = 0;
                        do {
                            v26 = v26 - 8;
                            *(uint64_u *)v26 = 0;
                            v28 = v28 + 1;
                        } while (v27 != v28);
                        v24 = v24 - v28;
                    }
                    if (v23 >= 7) {
                        v29 = 0;
                        do {
                            v30 = v26 + (v29 << 3);
                            *(uint64_u *)(v30 - 8) = 0;
                            *(uint64_u *)(v30 - 16) = 0;
                            *(uint64_u *)(v30 - 24) = 0;
                            *(uint64_u *)(v30 - 32) = 0;
                            *(uint64_u *)(v30 - 40) = 0;
                            *(uint64_u *)(v30 - 48) = 0;
                            *(uint64_u *)(v30 - 56) = 0;
                            *(uint64_u *)(v30 - 64) = 0;
                            v29 = v29 - 8;
                        } while (-v24 != v29);
                    }
                }
                free(v25, v26, v23) /* likely */;
                local_f8 = (uint64_t)&g_141fff7e0;
                v31 = local_e8;
                v32 = local_e0;
                v33 = v31 < v32 ? v31 : v32;
                v34 = (void *)local_d8;
                if (v33 == 0) {
                    v35 = (void *)__clobbered_rdx;
                } else {
                    v35 = v34 + (v33 << 3);
                    v32 = v33 - 1;
                    v36 = v33 & 7;
                    if (v36 != 0) {
                        v37 = 0;
                        do {
                            v35 = v35 - 8;
                            *(uint64_u *)v35 = 0;
                            v37 = v37 + 1;
                        } while (v36 != v37);
                        v33 = v33 - v37;
                    }
                    if (v32 >= 7) {
                        v38 = 0;
                        do {
                            v39 = v35 + (v38 << 3);
                            *(uint64_u *)(v39 - 8) = 0;
                            *(uint64_u *)(v39 - 16) = 0;
                            *(uint64_u *)(v39 - 24) = 0;
                            *(uint64_u *)(v39 - 32) = 0;
                            *(uint64_u *)(v39 - 40) = 0;
                            *(uint64_u *)(v39 - 48) = 0;
                            *(uint64_u *)(v39 - 56) = 0;
                            *(uint64_u *)(v39 - 64) = 0;
                            v38 = v38 - 8;
                        } while (-v33 != v38);
                    }
                }
                free(v34, v35, v32) /* likely */;
                local_c8 = (uint64_t)&g_141fff7e0;
                v40 = local_b8;
                v41 = local_b0;
                v42 = v40 < v41 ? v40 : v41;
                v43 = (void *)local_a8;
                if (v42 == 0) {
                    v44 = (void *)__clobbered_rdx;
                } else {
                    v44 = v43 + (v42 << 3);
                    v41 = v42 - 1;
                    v45 = v42 & 7;
                    if (v45 != 0) {
                        v46 = 0;
                        do {
                            v44 = v44 - 8;
                            *(uint64_u *)v44 = 0;
                            v46 = v46 + 1;
                        } while (v45 != v46);
                        v42 = v42 - v46;
                    }
                    if (v41 >= 7) {
                        v47 = 0;
                        do {
                            v48 = v44 + (v47 << 3);
                            *(uint64_u *)(v48 - 8) = 0;
                            *(uint64_u *)(v48 - 16) = 0;
                            *(uint64_u *)(v48 - 24) = 0;
                            *(uint64_u *)(v48 - 32) = 0;
                            *(uint64_u *)(v48 - 40) = 0;
                            *(uint64_u *)(v48 - 48) = 0;
                            *(uint64_u *)(v48 - 56) = 0;
                            *(uint64_u *)(v48 - 64) = 0;
                            v47 = v47 - 8;
                        } while (-v42 != v47);
                    }
                }
                free(v43, v44, v41) /* likely */;
                local_98 = (uint64_t)&g_141fff7e0;
                v49 = local_88;
                v50 = local_80;
                v51 = v49 < v50 ? v49 : v50;
                v52 = (void *)local_78;
                if (v51 == 0) {
                    v53 = (void *)__clobbered_rdx;
                } else {
                    v53 = v52 + (v51 << 3);
                    v50 = v51 - 1;
                    v54 = v51 & 7;
                    if (v54 != 0) {
                        v55 = 0;
                        do {
                            v53 = v53 - 8;
                            *(uint64_u *)v53 = 0;
                            v55 = v55 + 1;
                        } while (v54 != v55);
                        v51 = v51 - v55;
                    }
                    if (v50 >= 7) {
                        v56 = 0;
                        do {
                            v57 = v53 + (v56 << 3);
                            *(uint64_u *)(v57 - 8) = 0;
                            *(uint64_u *)(v57 - 16) = 0;
                            *(uint64_u *)(v57 - 24) = 0;
                            *(uint64_u *)(v57 - 32) = 0;
                            *(uint64_u *)(v57 - 40) = 0;
                            *(uint64_u *)(v57 - 48) = 0;
                            *(uint64_u *)(v57 - 56) = 0;
                            *(uint64_u *)(v57 - 64) = 0;
                            v56 = v56 - 8;
                        } while (-v51 != v56);
                    }
                }
                free(v52, v53, v50) /* likely */;
                local_158 = (uint64_t)&g_141fff7e0;
                v58 = local_148;
                v59 = local_140;
                v60 = v58 < v59 ? v58 : v59;
                v61 = (void *)local_138;
                if (v60 == 0) {
                    v62 = (void *)__clobbered_rdx;
                } else {
                    v62 = v61 + (v60 << 3);
                    v59 = v60 - 1;
                    v63 = v60 & 7;
                    if (v63 != 0) {
                        v64 = 0;
                        do {
                            v62 = v62 - 8;
                            *(uint64_u *)v62 = 0;
                            v64 = v64 + 1;
                        } while (v63 != v64);
                        v60 = v60 - v64;
                    }
                    if (v59 >= 7) {
                        v65 = 0;
                        do {
                            v66 = v62 + (v65 << 3);
                            *(uint64_u *)(v66 - 8) = 0;
                            *(uint64_u *)(v66 - 16) = 0;
                            *(uint64_u *)(v66 - 24) = 0;
                            *(uint64_u *)(v66 - 32) = 0;
                            *(uint64_u *)(v66 - 40) = 0;
                            *(uint64_u *)(v66 - 48) = 0;
                            *(uint64_u *)(v66 - 56) = 0;
                            *(uint64_u *)(v66 - 64) = 0;
                            v65 = v65 - 8;
                        } while (-v60 != v65);
                    }
                }
                free(v61, v62, v59) /* likely */;
            } else {
                v1 = 0;
            }
        }
    }
    local_68 = (uint64_t)&g_141fff7e0;
    v67 = local_58;
    v68 = local_50;
    v69 = v67 < v68 ? v67 : v68;
    v70 = (void *)local_48;
    if (v69 == 0) {
        free(v70) /* likely */;
        return v1;
    }
    v71 = v70 + (v69 << 3);
    v72 = v69 & 7;
    if (v72 == 0) {
        v73 = v69;
    } else {
        v74 = 0;
        do {
            v71 = v71 - 8;
            *(uint64_u *)v71 = 0;
            v74 = v74 + 1;
        } while (v72 != v74);
        v73 = v69 - v74;
    }
    if (v69 - 1 >= 7) {
        v75 = 0;
        do {
            v76 = v71 + (v75 << 3);
            *(uint64_u *)(v76 - 8) = 0;
            *(uint64_u *)(v76 - 16) = 0;
            *(uint64_u *)(v76 - 24) = 0;
            *(uint64_u *)(v76 - 32) = 0;
            *(uint64_u *)(v76 - 40) = 0;
            *(uint64_u *)(v76 - 48) = 0;
            *(uint64_u *)(v76 - 56) = 0;
            *(uint64_u *)(v76 - 64) = 0;
            v75 = v75 - 8;
        } while (-v73 != v75);
    }
    free(v70) /* likely */;
    return v1;
}
