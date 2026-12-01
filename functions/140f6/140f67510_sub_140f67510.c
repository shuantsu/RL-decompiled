/* sub_140f67510 @ 0x140f67510
 * 2269 bytes, 120 blocks, 564 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f67539 sub_14039d920
 *   0x140f675d8 sub_140324c10
 *   0x140f67615 sub_140303d60
 *   0x140f6765a sub_1403ed520
 *   0x140f67666 sub_1403ed520
 *   0x140f6769e memmove (import)
 *   0x140f676b2 sub_1402d7bd0
 *   0x140f676d7 sub_140324c10
 *   0x140f67717 (indirect)
 *   0x140f67733 sub_14030ad50
 *   0x140f67753 sub_140324820
 *   0x140f6778a sub_1403ed520
 *   0x140f67796 sub_1403ed520
 *   0x140f677ce memmove (import)
 *   0x140f677e2 sub_1402d7bd0
 *   0x140f67807 sub_140324c10
 *   0x140f678bf (indirect)
 *   0x140f67919 atexit
 *   0x140f67952 sub_140324c10
 *   0x140f679ab sub_1406565a0
 *   0x140f679d0 sub_1402d7bd0
 *   0x140f679fa sub_140324c10
 *   0x140f67a70 atexit
 *   0x140f67aa6 sub_140324c10
 *   0x140f67af3 (indirect)
 *   0x140f67b0d (indirect)
 *   0x140f67b25 (indirect)
 *   0x140f67c18 sub_1402d7bd0
 *   0x140f67c43 sub_140324c10
 *   0x140f67c6c memmove (import)
 *   0x140f67d4f (indirect)
 *   0x140f67d9f (indirect)
 * structure: 68 ifs, 0 switches, 15 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425177e0 g_1425177e0 read|write 8
 *   0x1425177e8 g_1425177e8 read|write 4,8
 *   0x1425177ec g_1425177ec read|write 4
 *   0x1425177f0 g_1425177f0 read|write 4
 *   0x1425177f8 g_1425177f8 read|write 8
 *   0x142517800 g_142517800 read|write 4,8
 *   0x142517804 g_142517804 read|write 4
 * interface:
 *   signature: void sub_140f67510(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f67510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67510_0) == 152, "");

struct s_140f67510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67510_32) == 8, "");

struct s_140f67510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67510_33) == 148, "");

struct s_140f67510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67510_34) == 1900, "");

struct s_140f67510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1406565a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67510_35) == 128, "");

struct s_1406565a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f67510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67510_36) == 680, "");

struct s_140f67510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67510_37) == 156, "");

// 0x140f67510 sub_140f67510 (2269 bytes)
// likely: that there is no result (heuristic)
void sub_140f67510(struct s_140f67510_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint128_t v1;
    int32_t v2, v3, v6, v7, v13, v20, v22, v23, v26, v27, v31, v42, v43, v46, v50, v53, v54, v55, v59,
        v60, v63, v73, v79, v81, v85, v86, v87, v90, v92, v100, v103, v106, v109, v110, v112, v118, v121,
        v122;
    struct s_140f67510_0 *v4;
    uint64_t v5, v10, v11, v14, v15, v16, v17, v21, v28, v29, v32, v33, v34, v38, v41, v47, v49, v57,
        v61, v62, v64, v72, v74, v82, v83, v88, v89, v91, v93, v99, v105, v111, v113, v115, v117;
    void *v8, *v9, *v12, *v19, *v24, *v25, *v30, *v39, *v56, *v58, *v65, *v67, *v68, *v70, *v80, *v84,
        *v96, *v98, *v101, *v102, *v104, *v107, *v108, *v116, *v119, *v120;
    uint32_t v18, v44, v45, v95, v97, v114;
    struct s_140f67510_32 *v35, *v37, *v40;
    bool v36;
    struct s_140f67510_34 *v48;
    struct s_140f67510_35 *v51;
    struct s_1406565a0_0 *v52;
    struct s_140f67510_36 *v66;
    float v69, v75, v76, v77, v78, v94;
    struct s_140f67510_37 *v71;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = sub_14039d920();
    a1->f0x80_f32 = (float)as_f64((uint64_t)v1) + a1->f0x7c_f32;
    v2 = a1->f0x90_32;
    if (v2 < 1) {
        v3 = v2;
        v4 = a1;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 1;
        do {
            v8 = (void *)a1->f0x88_64;
            v9 = v8 + v5;
            if (*(uint64_u *)v9 != 0) goto continue_b41;
            if ((*(uint8_t *)(v9 + 40) & 1) == 0) {
                if (v6 < v7) {
                    v10 = (int64_t)v6 * 48;
                    v11 = (uint32_t)(v7 - v6);
                    do {
                        v12 = (void *)a1->f0x88_64;
                        sub_1403ed520(v12 + 24 + v10);
                        sub_1403ed520(v12 + 8 + v10);
                        v10 = v10 + 48;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                }
                v13 = ~v6 + a1->f0x90_32;
                if (v13 != 0) {
                    v14 = a1->f0x88_64;
                    memmove(v14 + v5, (int64_t)v7 * 48 + v14, (int64_t)v13 * 48) /* likely */;
                }
                a1->f0x90_32 = a1->f0x90_32 - 1;
                v15 = sub_1402d7bd0(a1->f0x90_32, a1->f0x94_32, 48);
                if ((uint32_t)v15 == a1->f0x94_32) {
                    r8 = 48;
                } else {
                    a1->f0x94_32 = v15;
                    v16 = a1->f0x88_64;
                    if (v16 != 0 || (int32_t)v15 >= 1) {
                        a1->f0x88_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 4, 8) /* likely */;
                        r8 = __clobbered_r8;
                    } else {
                        r8 = 48;
                    }
                }
                v6 = v6 - 1;
                v7 = v7 - 1;
                v5 = v5 - 48;
            } else {
                v17 = (uint64_t)v8 + 24 + v5;
                local_68 = 0;
                *(uint64_u *)local_60 = 0;
                if ((uint64_t)&local_68 == v17) {
                    v18 = 0;
                } else {
                    v19 = (void *)(v17 + 8);
                    v20 = *(uint32_u *)v19;
                    *(uint32_u *)local_60 = 0;
                    if (v20 < 1) {
                        v18 = 0;
                    } else {
                        *(uint32_u *)&local_60[4] = v20;
                        v21 = sub_140324c10(0, (uint32_t)(v20 << 5), 8) /* likely */;
                        local_68 = v21;
                        v22 = *(uint32_u *)v19;
                        if (v22 < 1) {
                            v18 = v22;
                        } else {
                            v23 = 0;
                            v24 = (void *)(v21 + 24);
                            do {
                                v25 = (void *)(((int64_t)v23 << 5) + *(uint64_u *)v17);
                                *(uint32_u *)(v24 - 8) = 0;
                                *(uint64_u *)v24 = 0;
                                sub_140303d60(v24 - 24, v25);
                                v26 = v23 + 1;
                                v27 = *(uint32_u *)v19;
                                v23 = v26;
                                v24 = v24 + 32;
                            } while (v23 < v27);
                            v18 = v27;
                        }
                        *(uint32_u *)local_60 = v18;
                    }
                }
                if (v6 < v7) {
                    v28 = (int64_t)v6 * 48;
                    v29 = (uint32_t)(v7 - v6);
                    do {
                        v30 = (void *)a1->f0x88_64;
                        sub_1403ed520(v30 + 24 + v28);
                        sub_1403ed520(v30 + 8 + v28);
                        v28 = v28 + 48;
                        v29 = v29 - 1;
                    } while (v29 != 0);
                }
                v31 = ~v6 + a1->f0x90_32;
                if (v31 != 0) {
                    v32 = a1->f0x88_64;
                    memmove(v32 + v5, (int64_t)v7 * 48 + v32, (int64_t)v31 * 48) /* likely */;
                }
                a1->f0x90_32 = a1->f0x90_32 - 1;
                v33 = sub_1402d7bd0(a1->f0x90_32, a1->f0x94_32, 48);
                if ((uint32_t)v33 == a1->f0x94_32) {
                    r8 = 48;
                } else {
                    a1->f0x94_32 = v33;
                    v34 = a1->f0x88_64;
                    if (v34 != 0 || (int32_t)v33 >= 1) {
                        a1->f0x88_64 = sub_140324c10(v34, (uint32_t)(v33 * 3) << 4, 8) /* likely */;
                        r8 = __clobbered_r8;
                    } else {
                        r8 = 48;
                    }
                }
                v35 = (struct s_140f67510_32 *)local_68;
                v36 = (int32_t)v18 < 1;
                if (!v36) {
                    v37 = v35;
                    v38 = v18;
                    do {
                        v39 = (void *)v37->f0x0_64;
                        if (v39 != NULL) {
                            shadow_1 = 0;
                            VCALL(v39, 69)(v39, 0, v37, 0, 0) /* likely */;
                            r8 = __clobbered_r8;
                        }
                        v37 = (void *)v37 + 32;
                        v38 = v38 - 1;
                    } while (v38 != 0);
                }
                if (!v36) {
                    v40 = v35;
                    v41 = v18;
                    do {
                        sub_14030ad50(v40);
                        v40 = (void *)v40 + 32;
                        v41 = v41 - 1;
                    } while (v41 != 0);
                    r8 = __clobbered_r8;
                }
                *(uint64_u *)local_60 = 0;
                if (v35 != NULL) {
                    sub_140324820(v35) /* likely */;
                    local_68 = 0;
                    r8 = __clobbered_r8;
                }
                v6 = v6 - 1;
                v7 = v7 - 1;
                v5 = v5 - 48;
            }
        continue_b41:
            v42 = v6 + 1;
            v43 = *(uint32_u *)(shadow_0 + 144);
            v5 = v5 + 48;
            v6 = v42;
            v7 = v7 + 1;
        } while (v6 < v43);
        v3 = v43;
        v4 = (struct s_140f67510_0 *)shadow_0;
    }
    if (v3 >= (int32_t)v4->f0x78_32) {
        v44 = *(uint32_u *)&g_1425177f0;
        if (((uint8_t)v44 & 1) != 0) {
            v45 = v44;
        } else {
            *(uint32_u *)&g_1425177f0 = v44 | 1;
            *(uint64_u *)&g_1425177e0 = 0;
            *(uint64_u *)&g_1425177e8 = 0;
            atexit(sub_141a49dc0);
            v45 = *(uint32_u *)&g_1425177f0;
            r8 = __clobbered_r8;
        }
        v46 = *(uint32_u *)&g_1425177ec;
        *(uint32_u *)&g_1425177e8 = 0;
        if (v46 <= -1 && v46 != 0) {
            *(uint32_u *)&g_1425177ec = 0;
            v47 = *(uint64_u *)&g_1425177e0;
            if (v47 != 0) {
                *(uint64_u *)&g_1425177e0 = sub_140324c10(v47, 0, 8) /* likely */;
                v45 = *(uint32_u *)&g_1425177f0;
                r8 = __clobbered_r8;
            }
        }
        v48 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v48->f0x768_32 >= 1) {
            v49 = 0;
            v50 = 0;
            do {
                v51 = *(ptr_u *)(v49 + v48->f0x760_64);
                if (v51 == NULL) goto continue_b70;
                v52 = (struct s_1406565a0_0 *)v51->f0x78_64;
                if (v52 == NULL) goto continue_b70;
                sub_1406565a0(v52, &local_88, local_78);
                v53 = *(uint32_u *)&g_1425177e8;
                v54 = v53 + 1;
                *(uint32_u *)&g_1425177e8 = v54;
                v55 = *(uint32_u *)&g_1425177ec;
                if (v54 <= v55) {
                    v56 = *(ptr_u *)&g_1425177e0;
                    r8 = (uint64_t)local_78;
                } else {
                    v57 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 12);
                    *(uint32_u *)&g_1425177ec = v57;
                    v56 = *(ptr_u *)&g_1425177e0;
                    if (v56 != NULL || (int32_t)v57 >= 1) {
                        v56 = (void *)sub_140324c10(v56, (uint32_t)(v57 * 3) << 2, 8) /* likely */;
                        *(ptr_u *)&g_1425177e0 = v56;
                        r8 = __clobbered_r8;
                    } else {
                        r8 = 12;
                    }
                }
                v58 = v56 + (int64_t)v53 * 12;
                *(uint64_u *)v58 = local_88;
                *(uint32_u *)(v58 + 8) = local_80;
                v48 = *(ptr_u *)&g_1424fb810;
            continue_b70:
                v59 = v50 + 1;
                v49 = v49 + 8;
                v50 = v59;
            } while (v50 < (int32_t)v48->f0x768_32);
            v45 = *(uint32_u *)&g_1425177f0;
        }
        if (((uint8_t)v45 & 2) == 0) {
            *(uint32_u *)&g_1425177f0 = v45 | 2;
            *(uint64_u *)&g_1425177f8 = 0;
            *(uint64_u *)&g_142517800 = 0;
            atexit(sub_141a49d60);
            v48 = (struct s_140f67510_34 *)__clobbered_rdx;
            r8 = __clobbered_r8;
        }
        v60 = *(uint32_u *)&g_142517804;
        *(uint32_u *)&g_142517800 = 0;
        if (v60 <= -1 && v60 != 0) {
            *(uint32_u *)&g_142517804 = 0;
            v61 = *(uint64_u *)&g_1425177f8;
            if (v61 != 0) {
                *(uint64_u *)&g_1425177f8 = sub_140324c10(v61, 0, 8) /* likely */;
                v48 = (struct s_140f67510_34 *)__clobbered_rdx;
                r8 = __clobbered_r8;
            }
        }
        if ((int32_t)v4->f0x90_32 >= 1) {
            v62 = 0;
            v63 = 0;
            do {
                v64 = v62 + v4->f0x88_64;
                v65 = *(ptr_u *)v64;
                if (v65 != NULL) {
                    v66 = (struct s_140f67510_36 *)VCALL(v65, 182)(v65, v48, r8, 0) /* likely */;
                    if (v66 != NULL) {
                        v67 = (void *)v66->f0x2a0_64;
                        if (v67 != NULL) {
                            v68 = (void *)VCALL(v67, 179)(v67) /* likely */;
                            if (v68 != NULL) {
                                if ((uint32_t)VCALL(v68, 211)(v68) /* likely */ != 0) {
                                    *(uint32_u *)(v64 + 44) = 0;
                                    v69 = 0.0f;
                                    goto L_b90;
                                }
                            }
                        }
                    }
                }
                v70 = (void *)(v64 + 44);
                *(uint32_u *)v70 = 0x7f7fffff;
                if (*(int32_u *)&g_1425177e8 < 1) {
                    v69 = 3.4028235e38f;
                } else {
                    v71 = *(ptr_u *)v64;
                    v72 = 0;
                    v69 = 3.4028235e38f;
                    v73 = 0;
                    do {
                        v74 = v72 + *(uint64_u *)&g_1425177e0;
                        v75 = *(float_u *)v74 - v71->f0x90_f32;
                        v76 = *(float_u *)(v74 + 4) - v71->f0x94_f32;
                        v77 = *(float_u *)(v74 + 8) - v71->f0x98_f32;
                        v78 = f32_min_x86(v69, v76 * v76 + v75 * v75 + v77 * v77);
                        v69 = v78;
                        *(float_u *)v70 = v78;
                        v79 = v73 + 1;
                        v72 = v72 + 12;
                        v73 = v79;
                    } while (v73 < *(int32_u *)&g_1425177e8);
                }
            L_b90:
                v80 = *(ptr_u *)&g_1425177f8;
                v81 = *(uint32_u *)&g_142517800;
                if (v81 < 1) {
                    v82 = 0;
                    v83 = 0;
                } else {
                    v84 = (void *)v4->f0x88_64;
                    v83 = 0;
                    v82 = 0;
                    for (;;) {
                        if (*(float_u *)(v84 + (int64_t)*(int32_u *)(v80 + (v83 << 2)) * 48 + 44) > v69) break;
                        v85 = (uint32_t)v82 + 1;
                        v83 = v83 + 1;
                        if (v85 >= v81) {
                            v82 = (uint32_t)v85;
                            break;
                        }
                        v82 = (uint32_t)v85;
                    }
                }
                v86 = v81 + 1;
                *(uint32_u *)&g_142517800 = v86;
                v87 = *(uint32_u *)&g_142517804;
                if (v86 <= v87) goto continue_b98;
                v88 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 4);
                *(uint32_u *)&g_142517804 = v88;
                v80 = *(ptr_u *)&g_1425177f8;
                if (v80 != NULL || (int32_t)v88 >= 1) {
                    v80 = (void *)sub_140324c10(v80, (uint32_t)(v88 << 2), 8) /* likely */;
                    *(ptr_u *)&g_1425177f8 = v80;
                }
            continue_b98:
                v89 = (int32_t)(v82 + 1);
                memmove(v80 + (v89 << 2), v80 + ((int64_t)(int32_t)v82 << 2), (int64_t)(int32_t)(v81 - (uint32_t)v82) << 2, v89) /* likely */;
                *(uint32_u *)(*(uint64_u *)&g_1425177f8 + (v83 << 2)) = v63;
                v90 = v63 + 1;
                v62 = v62 + 48;
                v48 = (struct s_140f67510_34 *)__clobbered_rdx;
                r8 = __clobbered_r8;
                v63 = v90;
            } while (v63 < (int32_t)v4->f0x90_32);
        }
        if (*(int32_u *)&g_142517800 < 1) {
            return;
        }
        v91 = 0;
        v92 = 0;
        do {
            v93 = v4->f0x88_64 + (int64_t)*(int32_u *)(v91 + *(uint64_u *)&g_1425177f8) * 48;
            v94 = *(float_u *)(v93 + 44);
            if ((f32_unordered(v94, 0.0f) || f32_lessgreater(v94, 0.0f)) && v92 >= (int32_t)v4->f0x78_32) {
                v95 = 0;
            } else {
                v95 = 1;
            }
            v96 = (void *)(v93 + 40);
            v97 = *(uint32_u *)v96;
            if (v95 == (v97 & 1)) goto continue_b118;
            *(uint32_u *)v96 = (v97 & 0xfffffffe) | v95;
            if (v95 == 0) {
                v98 = (void *)(v93 + 32);
                if (*(int32_u *)v98 < 1) goto continue_b118;
                v99 = 0;
                v100 = 0;
                do {
                    v101 = (void *)(*(uint64_u *)(v93 + 24) + v99);
                    v102 = *(ptr_u *)v101;
                    if (v102 != NULL) {
                        shadow_1 = 0;
                        VCALL(v102, 69)(v102, shadow_1, v101, 0, 0) /* likely */;
                    }
                    v103 = v100 + 1;
                    v99 = v99 + 32;
                    v100 = v103;
                } while (v100 < *(int32_u *)v98);
            } else {
                v104 = (void *)(v93 + 16);
                if (*(int32_u *)v104 < 1) goto continue_b118;
                v105 = 0;
                v106 = 0;
                do {
                    v107 = (void *)(*(uint64_u *)(v93 + 8) + v105);
                    v108 = *(ptr_u *)v107;
                    if (v108 != NULL) {
                        shadow_0 = 0;
                        VCALL(v108, 69)(v108, shadow_0, v107, 0, 0) /* likely */;
                    }
                    v109 = v106 + 1;
                    v105 = v105 + 32;
                    v106 = v109;
                } while (v106 < *(int32_u *)v104);
            }
        continue_b118:
            v110 = v92 + 1;
            v91 = v91 + 4;
            v92 = v110;
        } while (v92 < *(int32_u *)&g_142517800);
    } else {
        if (v3 < 1) {
            return;
        }
        v111 = 0;
        v112 = 0;
        do {
            v113 = a1->f0x88_64 + v111 + 40;
            v114 = *(uint32_u *)v113;
            if (((uint8_t)v114 & 1) != 0) goto continue_b52;
            *(uint32_u *)v113 = v114 | 1;
            v115 = v111 + a1->f0x88_64;
            v116 = (void *)(v115 + 16);
            if (*(int32_u *)v116 < 1) goto continue_b52;
            v117 = 0;
            v118 = 0;
            do {
                v119 = (void *)(*(uint64_u *)(v115 + 8) + v117);
                v120 = *(ptr_u *)v119;
                if (v120 != NULL) {
                    shadow_0 = 0;
                    VCALL(v120, 69)(v120, shadow_0, v119, 0, 0) /* likely */;
                }
                v121 = v118 + 1;
                v117 = v117 + 32;
                v118 = v121;
            } while (v118 < *(int32_u *)v116);
        continue_b52:
            v122 = v112 + 1;
            v111 = v111 + 48;
            v112 = v122;
        } while (v112 < (int32_t)v4->f0x90_32);
    }
    return;
}
