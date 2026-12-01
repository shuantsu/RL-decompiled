/* sub_141169900 @ 0x141169900
 * source (likely, from 4 reporter calls): v:\devel\projects\oodle2\core\rrhuffman.cpp:284-1910, v:\devel\projects\oodle2\core\rrarenaallocator.h:444
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::Alloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:444, in 4 functions), oo2::rrHuffman_ScaleCounts (v:\devel\projects\oodle2\core\rrhuffman.cpp:284), oo2::rrHuffman_BuildCodeLens (v:\devel\projects\oodle2\core\rrhuffman.cpp:1767-1910)
 * 1424 bytes, 61 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa6c0
 * calls:
 *   0x141169993 memset (import)
 *   0x1411699f4 sub_1411236e0
 *   0x141169a0b (indirect)
 *   0x141169a20 sub_141124330
 *   0x141169a49 sub_141123040
 *   0x141169a72 sub_141123040
 *   0x141169b73 sub_141123040
 *   0x141169d4b sub_14116ac80
 *   0x141169d6b sub_14116a860
 *   0x141169d8f oo2::rrHuffman_BuildCodeLens_Limited_PackageMerge
 *   0x141169da0 sub_141169ea0
 *   0x141169dc8 sub_141123040
 *   0x141169e71 (indirect)
 * structure: 34 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f48860 "oo2::rrScopeArenaAlloc::Alloc"
 *   0x141f4a2c0 "destCounts[maxi] > 0"
 *   0x141f4a2d8 "oo2::rrHuffman_ScaleCounts"
 *   0x141f4a2f8 "v:\\devel\\projects\\oodle2\\core\\rrhuffman.cpp"
 *   0x141f4a388 "dest != NULL"
 *   0x141f4a398 "oo2::rrHuffman_BuildCodeLens"
 *   0x141f4a3b8 "HI->maxCodeLen <= limitCodeLen"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141169900(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141169900_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141169900_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[644];
            uint32_t f0x284_32;
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[4];
            uint32_t f0x290_32;
            uint32_t f0x294_32;
            uint64_t f0x298_64;
            uint64_t f0x2a0_64;
            uint64_t f0x2a8_64; /* struct s_141169900_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[668];
            uint32_t f0x29c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169900_0) == 688, "");

struct s_141169900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169900_32) == 40, "");

struct s_141169900_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169900_33) == 4, "");

struct s_141169900_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169900_34) == 16, "");

struct s_141169900_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141169900_35) == 16, "");

// 0x141169900 sub_141169900 (1424 bytes)
// likely: that there is no result (heuristic)
void sub_141169900(struct s_141169900_0 *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v12, v13, v14, v16, v17, v19, v21, v23, v24, v25, v26, v27, v29, v36, v51;
    struct s_141169900_32 *v2, *v8;
    int32_t v3, v4, v10, v31, v32, v35, v49;
    void *v5, *v7, *v28, *v37, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v56, *v57,
        *v58;
    uint64_t v6, v15, v22, v38, v53, v54, v59;
    bool v9, v18;
    int64_t v11, v20, v50, v52;
    struct s_141169900_33 *v30, *v33;
    struct s_141169900_34 *v34;
    struct s_141169900_35 *v55;
    uint64_t local_78;
    uint64_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a6;
    v2 = (struct s_141169900_32 *)a5;
    local_68 = 0xfffffffffffffffe;
    v3 = a1->f0x284_32;
    a1->f0x298_64 = 0;
    *(uint128_u *)((void *)a1 + 512) = 0;
    *(uint128_u *)((void *)a1 + 528) = 0;
    *(uint128_u *)((void *)a1 + 544) = 0;
    *(uint128_u *)((void *)a1 + 560) = 0;
    *(uint128_u *)((void *)a1 + 576) = 0;
    *(uint128_u *)((void *)a1 + 592) = 0;
    *(uint128_u *)((void *)a1 + 608) = 0;
    *(uint128_u *)((void *)a1 + 624) = 0;
    memset(a1->f0x2a0_64, 0, (int64_t)v3) /* likely */;
    v4 = (uint32_t)(a4 - 1) > 14 ? 15 : a4;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    if (a3 < 0x10000) {
        v5 = a2;
        v6 = 0;
        v7 = *(ptr_u *)&local_58[8];
        v8 = *(ptr_u *)local_58;
    } else {
        v6 = (int64_t)(int32_t)a1->f0x284_32 << 2;
        *(ptr_u *)local_58 = v2;
        local_48 = v6;
        if (v2 == NULL) {
            v5 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v6, 16) /* likely */;
            if (v5 == NULL) {
                sub_141124330(v6);
            }
            *(ptr_u *)&local_58[8] = v5;
        } else {
            v5 = (void *)sub_1411236e0(v2, v6, 0);
            *(ptr_u *)&local_58[8] = v5;
        }
        v9 = v5 != NULL;
        if (!v9) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
            if (!v9) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
        }
        v10 = a1->f0x284_32;
        if (v10 < 1) {
            v7 = v5;
            v8 = v2;
            v5 = a2;
        } else {
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            do {
                v16 = *(uint32_u *)(a2 + (v11 << 2));
                v17 = v12 + v16;
                v18 = v16 <= v14;
                v15 = (int32_t)(v18 ? (uint32_t)v15 : v13);
                v19 = v18 ? v14 : v16;
                v11 = v11 + 1;
                v12 = v17;
                v13 = v13 + 1;
                v14 = v19;
            } while (v11 < v10);
            if (v19 > 0xffff || v17 >= 0x10000) {
                v20 = 0;
                v21 = 0;
                do {
                    v22 = v20 << 2;
                    v23 = *(uint32_u *)(a2 + v22);
                    if (v23 == 0) {
                        v24 = v23;
                    } else {
                        v25 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v23 * f32_min_x86(65535.0f / (float)(int64_t)(uint64_t)v19, 65535.0f / (float)(int64_t)(uint64_t)v17) + 0.5f);
                        v26 = v25 < 0xffff ? v25 : 0xffff;
                        v27 = v26 > 1 ? v26 : 1;
                        v24 = v27;
                        v21 = v21 + v27;
                    }
                    *(uint32_u *)(v5 + v22) = v24;
                    v20 = v20 + 1;
                } while (v20 < v10);
                if (v21 >= 0x10000) {
                    v28 = v5 + (v15 << 2);
                    v29 = *(uint32_u *)v28 + (0xffff - v21);
                    *(uint32_u *)v28 = v29;
                    if (v29 == 0) {
                        if ((uint32_t)sub_141123040() != 0) {
                            __trap("bp");
                        }
                    }
                }
                v7 = *(ptr_u *)&local_58[8];
                v8 = *(ptr_u *)local_58;
            } else {
                v7 = v5;
                v8 = v2;
                v5 = a2;
            }
        }
    }
    v30 = (struct s_141169900_33 *)a1->f0x2a8_64;
    v31 = (uint32_t)v3 & 0xfffffff8;
    if (v31 < 1) {
        v32 = 0;
        v33 = v30;
    } else {
        v34 = v5 + 16;
        v35 = 0;
        v33 = v30;
        v36 = 2;
        do {
            v37 = (void *)v34 - 16;
            v38 = *(uint64_u *)v37;
            v39 = (void *)v34 - 8;
            if ((v38 | v34->f0x0_64 | v34->f0x8_64 | *(uint64_u *)v39) != 0) {
                v33->f0x0_32 = ((uint32_t)v38 << 16) + v35;
                v40 = (void *)v33 + (*(uint32_u *)v37 != 0 ? (uint64_t)4 : 0);
                v41 = (void *)v34 - 12;
                *(uint32_u *)v40 = (*(uint32_u *)v41 << 16) - 1 + v36;
                v42 = v40 + (*(uint32_u *)v41 != 0 ? (uint64_t)4 : 0);
                *(uint32_u *)v42 = (*(uint32_u *)v39 << 16) + v36;
                v43 = v42 + (*(uint32_u *)v39 != 0 ? (uint64_t)4 : 0);
                v44 = (void *)v34 - 4;
                *(uint32_u *)v43 = (*(uint32_u *)v44 << 16) + 1 + v36;
                v45 = v43 + (*(uint32_u *)v44 != 0 ? (uint64_t)4 : 0);
                *(uint32_u *)v45 = (v34->f0x0_32 << 16) + 2 + v36;
                v46 = v45 + (v34->f0x0_32 != 0 ? (uint64_t)4 : 0);
                *(uint32_u *)v46 = (v34->f0x4_32 << 16) + 3 + v36;
                v47 = v46 + (v34->f0x4_32 != 0 ? (uint64_t)4 : 0);
                *(uint32_u *)v47 = (v34->f0x8_32 << 16) + 4 + v36;
                v48 = v47 + (v34->f0x8_32 != 0 ? (uint64_t)4 : 0);
                *(uint32_u *)v48 = (v34->f0xc_32 << 16) + 5 + v36;
                v33 = v48 + (v34->f0xc_32 != 0 ? (uint64_t)4 : 0);
            }
            v49 = v35 + 8;
            v34 = (void *)v34 + 32;
            v35 = v49;
            v36 = v36 + 8;
        } while (v35 < v31);
        v32 = v49;
    }
    if (v32 < v3) {
        v50 = v32;
        do {
            v51 = *(uint32_u *)(v5 + (v50 << 2));
            v33->f0x0_32 = (v51 << 16) + v32;
            v33 = (void *)v33 + (v51 != 0 ? (uint64_t)4 : 0);
            v50 = v50 + 1;
            v32 = v32 + 1;
        } while (v50 < v3);
    }
    v52 = (uint64_t)v33 - (uint64_t)v30;
    a1->f0x294_32 = *(uint16_u *)((void *)v30 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v52 >> 2) << 2) - 4);
    a1->f0x288_32 = (uint32_t)((uint64_t)v52 >> 2);
    if ((int32_t)(uint32_t)((uint64_t)v52 >> 2) > 1) {
        sub_14116ac80(v30, v52 >> 2, v2);
        a1->f0x290_32 = *(uint16_u *)((void *)v30 + ((int64_t)(int32_t)a1->f0x288_32 << 2) - 4);
        sub_14116a860(a1, (uint32_t)v4, v30);
        if ((int32_t)a1->f0x29c_32 > v4) {
            if (v1 == 0) {
                local_78 = (uint64_t)v2;
                sub_141169ea0(a1, v5, (uint32_t)v4, v30);
            } else {
                oo2__rrHuffman_BuildCodeLens_Limited_PackageMerge(a1, v5, (uint32_t)v4, v2);
            }
            if ((int32_t)a1->f0x29c_32 > v4) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
        }
    } else {
        a1->f0x290_32 = v30->f0x0_16;
    }
    if (v7 == NULL) {
        return;
    }
    if (v8 == NULL) {
        ((fn_t)*(uint64_u *)&g_142398528)(v7) /* likely */;
        return;
    }
    v53 = (v6 + 15) & 0xfffffffffffffff0;
    v54 = v8->f0x20_64;
    if (v54 != 0) {
        if ((uint64_t)v7 < v54 || (uint64_t)v7 >= v8->f0x18_64 + v8->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(v7) /* likely */;
            return;
        }
        v55 = v7 + v53;
        v55->f0x8_64 = 1;
        v56 = (void *)v8->f0x8_64;
        if ((uint64_t)v55 + 16 != (uint64_t)v56) {
            return;
        }
        v57 = (void *)v8->f0x20_64;
        if (v56 == v57) {
            return;
        }
        do {
            if (v55->f0x8_64 != 1) {
                return;
            }
            v8->f0x8_64 = v8->f0x8_64 + (0xfffffffffffffff0 - v55->f0x0_64);
            v58 = (void *)v8->f0x8_64;
            v55 = v58 - 16;
        } while (v58 != v57);
        return;
    }
    v59 = v8->f0x8_64;
    if (v53 + (uint64_t)v7 == v59) {
        v8->f0x8_64 = v59 - v53;
        return;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v7) /* likely */;
    return;
}
