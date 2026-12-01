/* sub_14116ac80 @ 0x14116ac80
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 1097 bytes, 55 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116accb sub_141169540
 *   0x14116acf0 sub_1411236e0
 *   0x14116ad07 (indirect)
 *   0x14116ad20 sub_141124330
 *   0x14116ad44 sub_141123040
 *   0x14116ad68 memset (import)
 *   0x14116af87 memcpy (import)
 *   0x14116b004 memcpy (import)
 *   0x14116b0b1 (indirect)
 * structure: 31 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_14116ac80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141169540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14116ac80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ac80_2) == 40, "");

struct s_14116ac80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint16_t f0x2_16;
            uint8_t _pad_0x4[2];
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ac80_0) == 8, "");

struct s_14116ac80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint32_t f0x2_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ac80_32) == 6, "");

struct s_14116ac80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ac80_33) == 16, "");

// 0x14116ac80 sub_14116ac80 (1097 bytes)
// likely: that there is no result (heuristic)
void sub_14116ac80(struct s_14116ac80_0 *a1, int32_t a2, struct s_14116ac80_2 *a3)
{
    uint64_t v1, v2, v3, v4, v21, v32, v35, v38, v43, v45, v57, v58;
    bool v5;
    void *v6, *v7, *v8, *v10, *v14, *v15, *v16, *v17, *v19, *v20, *v26, *v28, *v29, *v36, *v41, *v46,
        *v48, *v50, *v52, *v54, *v55, *v60, *v61, *v62, *v63;
    struct s_14116ac80_0 *v9, *v11, *v22, *v23, *v24;
    uint16_t v12, v13, v18;
    int32_t v25, v27, v31, v40, v42;
    uint32_t v30, v33, v34, v47, v49, v51, v53, v56;
    uint8_t v37, v39;
    struct s_14116ac80_32 *v44;
    struct s_14116ac80_33 *v59;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    if (a2 < 2) {
        return;
    }
    local_50 = 0xfffffffffffffffe;
    v1 = (uint32_t)a2;
    v2 = a2;
    if (a2 > 32) {
        v3 = v2 << 2;
        v4 = v3 + 3072;
        local_58 = v4;
        v5 = a3 == NULL;
        if (v5) {
            v6 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v4, 16) /* likely */;
            local_68 = (uint64_t)v6;
            if (v6 != NULL) {
                v7 = v6;
            } else {
                sub_141124330(v4);
                v7 = v6;
            }
        } else {
            v6 = (void *)sub_1411236e0(a3, v4, 0);
            local_68 = (uint64_t)v6;
            v7 = v6;
        }
        if (v6 == NULL) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v8 = v6 + 2048;
        memset(v6, 0, 2048) /* likely */;
        v9 = v6 + 3072;
        v10 = (void *)a1 + ((v2 & 0xfffffffffffffffe) << 2);
        v11 = a1;
        while (v11 != v10) {
            v12 = v11->f0x2_16;
            v13 = v11->f0x6_16;
            v14 = v6 + ((uint64_t)(uint8_t)v12 << 2);
            *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
            v15 = v6 + ((uint64_t)(((uint32_t)v12 >> 8) + 256) << 2);
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v16 = v6 + ((uint64_t)(uint8_t)v13 << 2);
            *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
            v17 = v6 + ((uint64_t)(((uint32_t)v13 >> 8) + 256) << 2);
            *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
            v11 = (void *)v11 + 8;
        }
        if (((uint8_t)a2 & 1) != 0) {
            v18 = v11->f0x2_16;
            v19 = v6 + ((uint64_t)(uint8_t)v18 << 2);
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            v20 = v6 + ((uint64_t)(((uint32_t)v18 >> 8) + 256) << 2);
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
        }
        local_60 = (uint64_t)v9;
        v21 = 0;
        v22 = a1;
        v23 = v9;
        v24 = v9;
        v25 = 0;
        for (;;) {
            v26 = v6 + ((int64_t)(int32_t)((uint32_t)v21 << 8) << 2);
            v27 = 0;
            v28 = v26 + 4;
            do {
                v29 = v28 + ((uint64_t)v8 - (uint64_t)v26);
                *(uint32_u *)(v29 - 4) = v27;
                v30 = v27 + *(uint32_u *)(v28 - 4);
                *(uint32_u *)v29 = v30;
                v31 = v30 + *(uint32_u *)v28;
                v27 = v31;
                v28 = v28 + 8;
            } while (v27 < a2);
            if ((uint32_t)v21 != 0) {
                if (*(uint32_u *)v26 == (uint32_t)a2) {
                    memcpy(v23, v22, v3, v21) /* likely */;
                    break;
                }
                v32 = 1;
                v33 = v22->f0x3_8;
                v34 = 1;
                v35 = 0;
                for (;;) {
                    v36 = (void *)v22 + ((v32 << 2) + 2);
                    v37 = *(uint8_t *)(v36 + 1);
                    if (v37 != v33) {
                        v38 = v37;
                        goto continue_b34;
                    }
                    v38 = v37;
                    for (;;) {
                        v34 = v34 + 1;
                        v32 = v32 + 1;
                        if (v32 == v2) break;
                        v39 = *(uint8_t *)(v36 + 5);
                        if (v39 != v33) {
                            v38 = v39;
                            break;
                        }
                        v36 = v36 + 4;
                        v38 = v39;
                    }
                continue_b34:
                    v40 = v34 - (uint32_t)v35;
                    v41 = v8 + ((uint64_t)v33 << 2);
                    memcpy((void *)v23 + ((uint64_t)*(uint32_u *)v41 << 2), (void *)v22 + ((int64_t)(int32_t)v35 << 2), (int64_t)v40 << 2, v35) /* likely */;
                    *(uint32_u *)v41 = *(uint32_u *)v41 + v40;
                    v42 = v34 + 1;
                    if (v42 < a2) {
                        v32 = v32 + 1;
                        v33 = v38;
                        v35 = v34;
                        v23 = v24;
                        v34 = v42;
                    } else {
                        break;
                    }
                }
                if (v42 != a2) {
                    v21 = (uint32_t)v25;
                    v6 = v7;
                } else {
                    *(uint32_u *)((void *)v24 + ((uint64_t)*(uint32_u *)(v8 + (v38 << 2)) << 2)) = *(uint32_u *)((void *)v22 + (v32 << 2));
                    v21 = (uint32_t)v25;
                    v6 = v7;
                }
            } else {
                if (a2 - 4 < 0) {
                    v43 = 0;
                } else {
                    v44 = (void *)v22 + 10;
                    v45 = v1 >> 2;
                    do {
                        v46 = v8 + ((uint64_t)(uint8_t)*(uint16_u *)((void *)v44 - 8) << 2);
                        v47 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = v47 + 1;
                        *(uint32_u *)((void *)v23 + ((uint64_t)v47 << 2)) = *(uint32_u *)((void *)v44 - 10);
                        v48 = v8 + ((uint64_t)(uint8_t)*(uint16_u *)((void *)v44 - 4) << 2);
                        v49 = *(uint32_u *)v48;
                        *(uint32_u *)v48 = v49 + 1;
                        *(uint32_u *)((void *)v23 + ((uint64_t)v49 << 2)) = *(uint32_u *)((void *)v44 - 6);
                        v50 = v8 + ((uint64_t)(uint8_t)v44->f0x0_16 << 2);
                        v51 = *(uint32_u *)v50;
                        *(uint32_u *)v50 = v51 + 1;
                        *(uint32_u *)((void *)v23 + ((uint64_t)v51 << 2)) = *(uint32_u *)((void *)v44 - 2);
                        v52 = v8 + ((uint64_t)(uint8_t)v44->f0x4_16 << 2);
                        v53 = *(uint32_u *)v52;
                        *(uint32_u *)v52 = v53 + 1;
                        *(uint32_u *)((void *)v23 + ((uint64_t)v53 << 2)) = v44->f0x2_32;
                        v44 = (void *)v44 + 16;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                    v43 = v1 & 0xfffffffffffffffc;
                    v21 = (uint32_t)v25;
                }
                if (v43 >= v2) goto continue_b37;
                do {
                    v54 = (void *)v22 + (v43 << 2);
                    v55 = v8 + ((uint64_t)(uint8_t)*(uint16_u *)(v54 + 2) << 2);
                    v56 = *(uint32_u *)v55;
                    *(uint32_u *)v55 = v56 + 1;
                    *(uint32_u *)((void *)v23 + ((uint64_t)v56 << 2)) = *(uint32_u *)v54;
                    v43 = v43 + 1;
                } while ((int64_t)v43 < (int64_t)v2);
            }
        continue_b37:
            local_60 = (uint64_t)a1;
            v25 = (uint32_t)v21 + 1;
            if (v25 >= 2) break;
            v21 = (uint32_t)v25;
            v22 = v9;
            v23 = a1;
            v24 = a1;
        }
        if (v6 == NULL) {
            return;
        }
        if (v5) {
            ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
            return;
        }
        v57 = (v3 + 3087) & 0xfffffffffffffff0;
        v58 = a3->f0x20_64;
        if (v58 != 0) {
            if ((uint64_t)v6 < v58 || (uint64_t)v6 >= a3->f0x18_64 + a3->f0x0_64) {
                ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
                return;
            }
            v59 = v6 + v57;
            v59->f0x8_64 = 1;
            v60 = (void *)a3->f0x8_64;
            if ((uint64_t)v59 + 16 != (uint64_t)v60) {
                return;
            }
            v61 = (void *)a3->f0x20_64;
            if (v60 == v61) {
                return;
            }
            do {
                if (v59->f0x8_64 != 1) {
                    return;
                }
                a3->f0x8_64 = a3->f0x8_64 + (0xfffffffffffffff0 - v59->f0x0_64);
                v62 = (void *)a3->f0x8_64;
                v59 = v62 - 16;
            } while (v62 != v61);
            return;
        }
        v63 = (void *)a3->f0x8_64;
        if ((uint64_t)v6 + v57 == (uint64_t)v63) {
            a3->f0x8_64 = (uint64_t)v63 - v57;
            return;
        }
        ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
    } else {
        sub_141169540(a1, (void *)a1 + (v2 << 2));
    }
    return;
}
