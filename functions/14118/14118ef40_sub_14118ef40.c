/* sub_14118ef40 @ 0x14118ef40
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\rrarenaallocator.h:444
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::Alloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:444, in 4 functions)
 * 1475 bytes, 60 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fac80
 * calls:
 *   0x14118f080 (indirect)
 *   0x14118f096 sub_141124330
 *   0x14118f0b9 (indirect)
 *   0x14118f0cf sub_141124330
 *   0x14118f0f7 sub_141123040
 *   0x14118f189 sub_1400095a0
 *   0x14118f190 sub_140009360
 *   0x14118f418 memcpy (import)
 *   0x14118f42e memmove (import)
 *   0x14118f4d1 (indirect)
 *   0x14118f4e3 __security_check_cookie
 * structure: 34 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f48860 "oo2::rrScopeArenaAlloc::Alloc"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_14118ef40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14118ef40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118ef40_32) == 44, "");

struct s_14118ef40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118ef40_33) == 16, "");

// 0x14118ef40 sub_14118ef40 (1475 bytes)
// likely: the result (heuristic)
uint64_t sub_14118ef40(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v26,
        v28, v30, v32, v35, v37, v38, v40, v42, v44, v45, v47, v48, v49, v50, v51, v56;
    struct s_14118ef40_32 *v2;
    void *v3, *v7, *v25, *v27, *v34, *v41, *v43, *v53, *v54, *v55;
    int64_t v15;
    uint32_t v21, v24;
    int32_t v29, v31, v33, v36, v39, v46;
    struct s_14118ef40_33 *v52;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[8];

    local_b0 = 0xfffffffffffffffe;
    local_118 = a4;
    local_f0 = (uint64_t)a2;
    local_d8 = (uint64_t)a1;
    v1 = a5;
    local_120 = v1;
    local_110 = a6;
    local_108 = a7;
    v2 = (struct s_14118ef40_32 *)a8;
    local_e0 = (uint64_t)v2;
    v3 = a1 + 2;
    local_100 = (uint64_t)v3;
    v4 = (int64_t)mulhi_s64(v1 * 11 + 23, 0x2aaaaaaaaaaaaaab) >> 2;
    v5 = (v4 >> 63) + 9 + v4;
    local_d0 = v5;
    local_c0 = 0;
    local_c8 = (uint64_t)v2;
    local_b8 = v5;
    if (v2 == NULL) {
        v6 = ((fn_t)*(uint64_u *)&g_142398520)(v5, 16) /* likely */;
        local_f8 = v6;
        if (v6 == 0) {
            sub_141124330(v5);
        }
    } else {
        v7 = (void *)((v5 + 15) & 0xfffffffffffffff0);
        v8 = v2->f0x20_64;
        v9 = (uint32_t)-(int32_t)(v8 != 0) & 0x10;
        v6 = v2->f0x8_64;
        local_f8 = v6;
        v10 = v6 + (uint64_t)v7;
        if (v10 + v9 > v2->f0x18_64 + v2->f0x0_64) {
            if (v2->f0x28_32 == 0) {
                local_f8 = 0;
                v6 = 0;
                v3 = (void *)local_100;
            } else {
                v6 = ((fn_t)*(uint64_u *)&g_142398520)(v7, 16, v8) /* likely */;
                local_f8 = v6;
                if (v6 != 0) {
                    v3 = (void *)local_100;
                } else {
                    sub_141124330(v7);
                    v3 = (void *)local_100;
                }
            }
        } else {
            v2->f0x8_64 = v10;
            if (v8 == 0) {
                v11 = v2->f0x10_64;
                v2->f0x10_64 = v11 <= v10 ? v10 : v11;
                v3 = (void *)local_100;
            } else {
                *(ptr_u *)v10 = v7;
                *(uint64_u *)(v10 + 8) = 0;
                v2->f0x8_64 = v2->f0x8_64 + v9;
                v12 = v2->f0x8_64;
                v13 = v2->f0x10_64;
                v2->f0x10_64 = v13 <= v12 ? v12 : v13;
                v3 = (void *)local_100;
            }
        }
    }
    local_c0 = v6;
    if (v6 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    local_128 = 0;
    v14 = local_118;
    v15 = local_120;
    v16 = v15 + v14;
    local_120 = v16;
    if (v15 < 16) {
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = v6;
    } else {
        *(uint128_u *)local_70 = 0;
        *(uint128_u *)local_60 = 0;
        *(uint64_u *)local_50 = 0;
        local_a8 = v14;
        local_a0 = v16;
        local_98 = local_108;
        local_90 = local_110;
        local_88 = local_100;
        local_80 = local_f0;
        local_78 = v6;
        if (*(int8_t *)&g_142519e70 > -1) {
            sub_140009360(&local_a8);
        } else {
            sub_1400095a0(&local_a8);
        }
        v14 = local_a8;
        local_118 = v14;
        v3 = (void *)local_88;
        a2 = (void *)local_80;
        v23 = local_78;
        v18 = *(uint64_u *)local_70;
        v20 = *(uint64_u *)&local_70[8];
        v22 = *(uint64_u *)local_60;
        v17 = *(uint32_u *)&local_60[8];
        v19 = *(uint32_u *)&local_60[12];
        v24 = *(uint32_u *)local_50;
        local_128 = v24;
        v21 = v24;
    }
    v25 = (void *)(v14 + 3);
    if ((uint64_t)v25 > local_120) {
        v26 = local_120;
    } else {
        v27 = (void *)local_118;
        for (;;) {
            v28 = *(uint8_t *)v27;
            v18 = v18 | (*(uint64_u *)(local_108 + (v28 << 3)) << ((uint8_t)v17 & 0x3f));
            v29 = (uint32_t)v17 + *(uint8_t *)(local_110 + v28);
            v30 = *(uint8_t *)(v27 + 1);
            v20 = v20 | (*(uint64_u *)(local_108 + (v30 << 3)) << ((uint8_t)v19 & 0x3f));
            v31 = (uint32_t)v19 + *(uint8_t *)(local_110 + v30);
            v32 = *(uint8_t *)(v27 + 2);
            v22 = v22 | (*(uint64_u *)(local_108 + (v32 << 3)) << ((uint8_t)v21 & 0x3f));
            v33 = v21 + *(uint8_t *)(local_110 + v32);
            if (v29 < 32) {
                v17 = (uint32_t)v29;
            } else {
                *(uint32_u *)v3 = v18;
                v17 = (uint32_t)(v29 - 32);
                v18 = v18 >> 32;
                v3 = v3 + 4;
            }
            if (v31 < 32) {
                v19 = (uint32_t)v31;
            } else {
                a2 = a2 - 4;
                *(uint32_u *)a2 = bswap32((uint32_t)v20);
                v19 = (uint32_t)(v31 - 32);
                v20 = v20 >> 32;
            }
            if (v33 < 32) {
                v21 = v33;
            } else {
                *(uint32_u *)v23 = v22;
                v21 = v33 - 32;
                v22 = v22 >> 32;
                v23 = v23 + 4;
            }
            v34 = v25 + 3;
            v26 = local_120;
            if ((uint64_t)v34 <= v26) {
                v27 = v25;
                v25 = v34;
            } else {
                break;
            }
        }
        local_118 = (uint64_t)v25;
        local_128 = v21;
        v14 = local_118;
        v6 = local_f8;
        v2 = (struct s_14118ef40_32 *)local_e0;
    }
    if (v14 < v26) {
        v35 = *(uint8_t *)v14;
        local_118 = v14 + 1;
        v18 = v18 | (*(uint64_u *)(local_108 + (v35 << 3)) << ((uint8_t)v17 & 0x3f));
        v36 = (uint32_t)v17 + *(uint8_t *)(v35 + local_110);
        if (v36 < 32) {
            v17 = (uint32_t)v36;
        } else {
            *(uint32_u *)v3 = v18;
            v3 = v3 + 4;
            v17 = (uint32_t)(v36 - 32);
            v18 = v18 >> 32;
        }
        v37 = local_118;
        if (v37 < local_120) {
            v38 = *(uint8_t *)v37;
            v20 = v20 | (*(uint64_u *)(local_108 + (v38 << 3)) << ((uint8_t)v19 & 0x3f));
            v39 = (uint32_t)v19 + *(uint8_t *)(v38 + local_110);
            if (v39 < 32) {
                v19 = (uint32_t)v39;
            } else {
                a2 = a2 - 4;
                *(uint32_u *)a2 = bswap32((uint32_t)v20);
                v19 = (uint32_t)(v39 - 32);
                v20 = v20 >> 32;
            }
        }
    }
    v40 = local_100;
    v41 = v3 - v40;
    v42 = local_f0 - (uint64_t)a2;
    local_120 = v42;
    v43 = (void *)(v23 - v6);
    if ((int32_t)v17 >= 1) {
        v44 = ((uint32_t)(v17 - 1) >> 3) + 1;
        do {
            *(uint8_t *)(v41 + v40) = v18;
            v41 = v41 + 1;
            v18 = v18 >> 8;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    if ((int32_t)v19 >= 1) {
        v45 = ((uint32_t)(v19 - 1) >> 3) + 1;
        v42 = v42 + v45;
        local_120 = v42;
        do {
            a2 = a2 - 1;
            *(uint8_t *)a2 = v20;
            v20 = v20 >> 8;
            v45 = v45 - 1;
        } while (v45 != 0);
    }
    v46 = local_128;
    if (v46 >= 1) {
        v47 = ((uint32_t)(v46 - 1) >> 3) + 1;
        do {
            *(uint8_t *)(v43 + v6) = v22;
            v43 = v43 + 1;
            v22 = v22 >> 8;
            v47 = v47 - 1;
        } while (v47 != 0);
    }
    *(uint16_u *)local_d8 = (uint16_t)(uint64_t)v41;
    local_100 = v40 + (uint64_t)v41;
    v48 = local_100;
    memcpy(v48, v6, v43, v20) /* likely */;
    v49 = local_120;
    memmove(v43 + v48, local_f0 - v49, v49) /* likely */;
    if (v6 == 0) {
        return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
    }
    if (v2 == NULL) {
        ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
        return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
    }
    v50 = (local_d0 + 15) & 0xfffffffffffffff0;
    v51 = v2->f0x20_64;
    if (v51 != 0) {
        if (v6 < v51 || v6 >= v2->f0x18_64 + v2->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
            return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
        }
        v52 = (struct s_14118ef40_33 *)(v50 + v6);
        v52->f0x8_64 = 1;
        v53 = (void *)v2->f0x8_64;
        if ((uint64_t)v52 + 16 != (uint64_t)v53) {
            return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
        }
        v54 = (void *)v2->f0x20_64;
        if (v53 == v54) {
            return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
        }
        do {
            if (v52->f0x8_64 != 1) {
                return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
            }
            v2->f0x8_64 = v2->f0x8_64 + (0xfffffffffffffff0 - v52->f0x0_64);
            v55 = (void *)v2->f0x8_64;
            v52 = v55 - 16;
        } while (v55 != v54);
        return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
    }
    v56 = v2->f0x8_64;
    if (v6 + v50 == v56) {
        v2->f0x8_64 = v56 - v50;
        return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
    return (uint64_t)v43 + v42 + (uint64_t)v41 + 2;
}
