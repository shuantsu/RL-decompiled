/* sub_14010ad00 @ 0x14010ad00
 * 2530 bytes, 83 blocks, 532 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14010b6f0, unwind sub_14010b7e0, unwind sub_14010b8e0, unwind sub_14010b9d0, unwind sub_14010bac0, unwind sub_14010bbc0, unwind sub_14010bcb0, unwind sub_14010bdb0 (+10)
 * calls:
 *   0x14010ad30 sub_1401289b0
 *   0x14010ad48 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010ad58 sub_1400b0580
 *   0x14010ad6c sub_1400b3c40
 *   0x14010ad83 sub_1400b03f0
 *   0x14010ad98 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010adb9 sub_1400b4cb0
 *   0x14010adc7 sub_14009fab0
 *   0x14010aea1 free (import)
 *   0x14010af71 free (import)
 *   0x14010b041 free (import)
 *   0x14010b111 free (import)
 *   0x14010b1f1 free (import)
 *   0x14010b22c sub_140f7de50
 *   0x14010b24a class_141fff7e0::class_141fff7e0 (4)
 *   0x14010b259 sub_1400b0580
 *   0x14010b273 sub_1400be580
 *   0x14010b341 free (import)
 *   0x14010b421 free (import)
 *   0x14010b436 sub_1400be580
 *   0x14010b477 sub_1400b7ee0
 *   0x14010b494 sub_14010cce0
 *   0x14010b4c4 sub_14010cce0
 *   0x14010b5b1 free (import)
 *   0x14010b681 free (import)
 *   0x14010b6a8 sub_1400b7ee0
 *   0x14010b6c0 sub_14010cce0
 * structure: 51 ifs, 0 switches, 20 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff7e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14010ad00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xa0_64, f0xa8_64, f0xb8_64 */

struct s_14010ad00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010ad00_32) == 16, "");

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b4a00_0; /* likely: accessed elsewhere (types.h) */

struct s_14010cce0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14010ad00 sub_14010ad00 (2530 bytes)
// likely: that there is no result (heuristic)
void sub_14010ad00(struct class_141fff7e0 *this)
{
    struct s_14010ad00_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v11, v12, v13, v14, v16, v17, v18, v21, v22, v23, v24, v26, v27,
        v28, v31, v32, v33, v34, v36, v37, v38, v41, v42, v43, v44, v46, v47, v48, v50, v52, v53, v54,
        v55, v57, v61, v64, v65, v66, v69, v70, v71, v72, v74, v75, v76, v80, v81, v82, v83, v85, v87,
        v90, v91, v92, v95, v96, v97, v98, v100, v101, v102, v105, v106, v107, v108;
    void *v4, *v9, *v10, *v15, *v19, *v20, *v25, *v29, *v30, *v35, *v39, *v40, *v45, *v49, *v51, *v56,
        *v62, *v67, *v68, *v73, *v77, *v79, *v84, *v93, *v94, *v99, *v103, *v104, *v109;
    struct class_141fff7e0 *v58;
    uint32_t v59, v88, v89;
    struct s_1400b21d0_0 *v60;
    uint16_t v63, v86;
    struct s_14009f190_1 *v78;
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
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_14010ad00_32 *)sub_1401289b0();
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_80, 1);
    sub_1400b0580((void *)this + 48, &local_158, this);
    v4 = (void *)this + 96;
    sub_1400b3c40(&local_158, &local_188, v4);
    sub_1400b03f0(&local_188, &local_b8, &local_80);
    local_50 = (uint64_t)v4;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_128, 0x8000);
    local_c0 = v2;
    local_88 = (uint64_t)this;
    v5 = sub_14009fab0((int32_t)sub_1400b4cb0(&local_b8, &local_128) < 0 ? (uint64_t)&local_b8 : (uint64_t)&local_128);
    local_128 = (uint64_t)&g_141fff7e0;
    v6 = local_118;
    v7 = local_110;
    v8 = v6 < v7 ? v6 : v7;
    v9 = (void *)local_108;
    if (v8 != 0) {
        v10 = v9 + (v8 << 3);
        v11 = v8 & 7;
        if (v11 == 0) {
            v12 = v8;
        } else {
            v13 = 0;
            do {
                v10 = v10 - 8;
                *(uint64_u *)v10 = 0;
                v13 = v13 + 1;
            } while (v11 != v13);
            v12 = v8 - v13;
        }
        if (v8 - 1 >= 7) {
            v14 = 0;
            do {
                v15 = v10 + (v14 << 3);
                *(uint64_u *)(v15 - 8) = 0;
                *(uint64_u *)(v15 - 16) = 0;
                *(uint64_u *)(v15 - 24) = 0;
                *(uint64_u *)(v15 - 32) = 0;
                *(uint64_u *)(v15 - 40) = 0;
                *(uint64_u *)(v15 - 48) = 0;
                *(uint64_u *)(v15 - 56) = 0;
                *(uint64_u *)(v15 - 64) = 0;
                v14 = v14 - 8;
            } while (-v12 != v14);
        }
    }
    free(v9) /* likely */;
    local_b8 = (uint64_t)&g_141fff7e0;
    v16 = local_a8;
    v17 = local_a0;
    v18 = v16 < v17 ? v16 : v17;
    v19 = (void *)local_98;
    if (v18 != 0) {
        v20 = v19 + (v18 << 3);
        v21 = v18 & 7;
        if (v21 == 0) {
            v22 = v18;
        } else {
            v23 = 0;
            do {
                v20 = v20 - 8;
                *(uint64_u *)v20 = 0;
                v23 = v23 + 1;
            } while (v21 != v23);
            v22 = v18 - v23;
        }
        if (v18 - 1 >= 7) {
            v24 = 0;
            do {
                v25 = v20 + (v24 << 3);
                *(uint64_u *)(v25 - 8) = 0;
                *(uint64_u *)(v25 - 16) = 0;
                *(uint64_u *)(v25 - 24) = 0;
                *(uint64_u *)(v25 - 32) = 0;
                *(uint64_u *)(v25 - 40) = 0;
                *(uint64_u *)(v25 - 48) = 0;
                *(uint64_u *)(v25 - 56) = 0;
                *(uint64_u *)(v25 - 64) = 0;
                v24 = v24 - 8;
            } while (-v22 != v24);
        }
    }
    free(v19) /* likely */;
    local_188 = (uint64_t)&g_141fff7e0;
    v26 = local_178;
    v27 = local_170;
    v28 = v26 < v27 ? v26 : v27;
    v29 = (void *)local_168;
    if (v28 != 0) {
        v30 = v29 + (v28 << 3);
        v31 = v28 & 7;
        if (v31 == 0) {
            v32 = v28;
        } else {
            v33 = 0;
            do {
                v30 = v30 - 8;
                *(uint64_u *)v30 = 0;
                v33 = v33 + 1;
            } while (v31 != v33);
            v32 = v28 - v33;
        }
        if (v28 - 1 >= 7) {
            v34 = 0;
            do {
                v35 = v30 + (v34 << 3);
                *(uint64_u *)(v35 - 8) = 0;
                *(uint64_u *)(v35 - 16) = 0;
                *(uint64_u *)(v35 - 24) = 0;
                *(uint64_u *)(v35 - 32) = 0;
                *(uint64_u *)(v35 - 40) = 0;
                *(uint64_u *)(v35 - 48) = 0;
                *(uint64_u *)(v35 - 56) = 0;
                *(uint64_u *)(v35 - 64) = 0;
                v34 = v34 - 8;
            } while (-v32 != v34);
        }
    }
    free(v29) /* likely */;
    local_158 = (uint64_t)&g_141fff7e0;
    v36 = local_148;
    v37 = local_140;
    v38 = v36 < v37 ? v36 : v37;
    v39 = (void *)local_138;
    if (v38 != 0) {
        v40 = v39 + (v38 << 3);
        v41 = v38 & 7;
        if (v41 == 0) {
            v42 = v38;
        } else {
            v43 = 0;
            do {
                v40 = v40 - 8;
                *(uint64_u *)v40 = 0;
                v43 = v43 + 1;
            } while (v41 != v43);
            v42 = v38 - v43;
        }
        if (v38 - 1 >= 7) {
            v44 = 0;
            do {
                v45 = v40 + (v44 << 3);
                *(uint64_u *)(v45 - 8) = 0;
                *(uint64_u *)(v45 - 16) = 0;
                *(uint64_u *)(v45 - 24) = 0;
                *(uint64_u *)(v45 - 32) = 0;
                *(uint64_u *)(v45 - 40) = 0;
                *(uint64_u *)(v45 - 48) = 0;
                *(uint64_u *)(v45 - 56) = 0;
                *(uint64_u *)(v45 - 64) = 0;
                v44 = v44 - 8;
            } while (-v42 != v44);
        }
    }
    free(v39) /* likely */;
    local_80 = (uint64_t)&g_141fff7e0;
    v46 = local_70;
    v47 = local_68;
    v48 = v46 < v47 ? v46 : v47;
    v49 = (void *)local_60;
    v50 = local_c0;
    if (v48 != 0) {
        v51 = v49 + (v48 << 3);
        v52 = v48 & 7;
        if (v52 == 0) {
            v53 = v48;
        } else {
            v54 = 0;
            do {
                v51 = v51 - 8;
                *(uint64_u *)v51 = 0;
                v54 = v54 + 1;
            } while (v52 != v54);
            v53 = v48 - v54;
        }
        if (v48 - 1 >= 7) {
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
    free(v49) /* likely */;
    v57 = v3 - v50;
    v58 = (struct class_141fff7e0 *)local_88;
    v58->f0xa8_64 = v58->f0xa0_64;
    v58->f0xb8_64 = 0;
    sub_140f7de50((void *)v58 + 160, (uint32_t)v5, 0);
    v59 = v58->f0x90_32;
    if (v59 == 0) {
        v60 = (struct s_1400b21d0_0 *)local_50;
        if ((uint32_t)(v57 >> 1) != 0) {
            v61 = 0;
            do {
                v62 = (void *)(v50 + (v61 << 1));
                v63 = (uint16_t)sub_1400b7ee0(v60, *(uint16_u *)v62);
                sub_14010cce0((void *)v58 + 160, *(uint16_u *)v62, v58, v60, v63);
                v61 = v61 + 1;
            } while ((uint32_t)(v57 >> 1) != v61);
        }
    } else {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_80, v59);
        sub_1400b0580(v58, &local_f8, &local_80);
        local_c8 = (uint64_t)&v58->f0xa0_64;
        sub_1400be580(&local_f8, &local_b8, 1);
        local_f8 = (uint64_t)&g_141fff7e0;
        v64 = local_e8;
        v65 = local_e0;
        v66 = v64 < v65 ? v64 : v65;
        v67 = (void *)local_d8;
        if (v66 != 0) {
            v68 = v67 + (v66 << 3);
            v69 = v66 & 7;
            if (v69 == 0) {
                v70 = v66;
            } else {
                v71 = 0;
                do {
                    v68 = v68 - 8;
                    *(uint64_u *)v68 = 0;
                    v71 = v71 + 1;
                } while (v69 != v71);
                v70 = v66 - v71;
                v58 = (struct class_141fff7e0 *)local_88;
            }
            if (v66 - 1 >= 7) {
                v72 = 0;
                do {
                    v73 = v68 + (v72 << 3);
                    *(uint64_u *)(v73 - 8) = 0;
                    *(uint64_u *)(v73 - 16) = 0;
                    *(uint64_u *)(v73 - 24) = 0;
                    *(uint64_u *)(v73 - 32) = 0;
                    *(uint64_u *)(v73 - 40) = 0;
                    *(uint64_u *)(v73 - 48) = 0;
                    *(uint64_u *)(v73 - 56) = 0;
                    *(uint64_u *)(v73 - 64) = 0;
                    v72 = v72 - 8;
                } while (-v70 != v72);
            }
        }
        free(v67) /* likely */;
        local_80 = (uint64_t)&g_141fff7e0;
        v74 = local_70;
        v75 = local_68;
        v76 = v74 < v75 ? v74 : v75;
        v77 = (void *)local_60;
        v78 = (struct s_14009f190_1 *)local_50;
        if (v76 != 0) {
            v79 = v77 + (v76 << 3);
            v80 = v76 & 7;
            if (v80 == 0) {
                v81 = v76;
            } else {
                v82 = 0;
                do {
                    v79 = v79 - 8;
                    *(uint64_u *)v79 = 0;
                    v82 = v82 + 1;
                } while (v80 != v82);
                v81 = v76 - v82;
                v58 = (struct class_141fff7e0 *)local_88;
            }
            if (v76 - 1 >= 7) {
                v83 = 0;
                do {
                    v84 = v79 + (v83 << 3);
                    *(uint64_u *)(v84 - 8) = 0;
                    *(uint64_u *)(v84 - 16) = 0;
                    *(uint64_u *)(v84 - 24) = 0;
                    *(uint64_u *)(v84 - 32) = 0;
                    *(uint64_u *)(v84 - 40) = 0;
                    *(uint64_u *)(v84 - 48) = 0;
                    *(uint64_u *)(v84 - 56) = 0;
                    *(uint64_u *)(v84 - 64) = 0;
                    v83 = v83 - 8;
                } while (-v81 != v83);
            }
        }
        free(v77) /* likely */;
        sub_1400be580(v78, &local_80, 1);
        if ((uint32_t)(v57 >> 1) != 0) {
            v85 = 0;
            do {
                v86 = *(uint16_u *)(local_c0 + (v85 << 1));
                v87 = sub_1400b7ee0(local_50, v86);
                sub_14010cce0(local_c8, v86, v58, local_50, (uint16_t)v87);
                v88 = (uint32_t)v87 << 1;
                if ((v88 & 0x1fffe) < v86) {
                    v89 = 0;
                } else {
                    v89 = v86;
                }
                sub_14010cce0(local_c8, v86, &local_b8, &local_80, (uint16_t)(v88 - v89));
                v85 = v85 + 1;
            } while (v85 < (uint32_t)(v57 >> 1));
        }
        local_80 = (uint64_t)&g_141fff7e0;
        v90 = local_70;
        v91 = local_68;
        v92 = v90 < v91 ? v90 : v91;
        v93 = (void *)local_60;
        if (v92 != 0) {
            v94 = v93 + (v92 << 3);
            v95 = v92 & 7;
            if (v95 == 0) {
                v96 = v92;
            } else {
                v97 = 0;
                do {
                    v94 = v94 - 8;
                    *(uint64_u *)v94 = 0;
                    v97 = v97 + 1;
                } while (v95 != v97);
                v96 = v92 - v97;
            }
            if (v92 - 1 >= 7) {
                v98 = 0;
                do {
                    v99 = v94 + (v98 << 3);
                    *(uint64_u *)(v99 - 8) = 0;
                    *(uint64_u *)(v99 - 16) = 0;
                    *(uint64_u *)(v99 - 24) = 0;
                    *(uint64_u *)(v99 - 32) = 0;
                    *(uint64_u *)(v99 - 40) = 0;
                    *(uint64_u *)(v99 - 48) = 0;
                    *(uint64_u *)(v99 - 56) = 0;
                    *(uint64_u *)(v99 - 64) = 0;
                    v98 = v98 - 8;
                } while (-v96 != v98);
            }
        }
        free(v93) /* likely */;
        local_b8 = (uint64_t)&g_141fff7e0;
        v100 = local_a8;
        v101 = local_a0;
        v102 = v100 < v101 ? v100 : v101;
        v103 = (void *)local_98;
        if (v102 == 0) {
            free(v103) /* likely */;
            return;
        }
        v104 = v103 + (v102 << 3);
        v105 = v102 & 7;
        if (v105 == 0) {
            v106 = v102;
        } else {
            v107 = 0;
            do {
                v104 = v104 - 8;
                *(uint64_u *)v104 = 0;
                v107 = v107 + 1;
            } while (v105 != v107);
            v106 = v102 - v107;
        }
        if (v102 - 1 >= 7) {
            v108 = 0;
            do {
                v109 = v104 + (v108 << 3);
                *(uint64_u *)(v109 - 8) = 0;
                *(uint64_u *)(v109 - 16) = 0;
                *(uint64_u *)(v109 - 24) = 0;
                *(uint64_u *)(v109 - 32) = 0;
                *(uint64_u *)(v109 - 40) = 0;
                *(uint64_u *)(v109 - 48) = 0;
                *(uint64_u *)(v109 - 56) = 0;
                *(uint64_u *)(v109 - 64) = 0;
                v108 = v108 - 8;
            } while (-v106 != v108);
        }
        free(v103) /* likely */;
    }
    return;
}
