/* sub_1405dc130 @ 0x1405dc130
 * 1068 bytes, 27 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca6a0, unwind sub_1419ca700
 * calls:
 *   0x1405dc171 sub_1405cf060
 *   0x1405dc19b sub_1400857c0
 *   0x1405dc20d (indirect)
 *   0x1405dc25d sub_1405ce9f0
 *   0x1405dc271 sub_140085990
 *   0x1405dc28c (indirect)
 *   0x1405dc2a0 free (import)
 *   0x1405dc2bc sub_1400c8560
 *   0x1405dc2e0 (indirect)
 *   0x1405dc303 (indirect)
 *   0x1405dc30e class_141c3c118::vf16
 *   0x1405dc336 sub_140324c10
 *   0x1405dc353 sub_1402d7bd0
 *   0x1405dc36f sub_140324c10
 *   0x1405dc385 class_141c3c118::vf18
 *   0x1405dc3ef free (import)
 *   0x1405dc44d free (import)
 *   0x1405dc468 (indirect)
 *   0x1405dc4ad free (import)
 *   0x1405dc4ed free (import)
 *   0x1405dc51e free (import)
 *   0x1405dc52c sub_1405d07a0
 *   0x1405dc546 __security_check_cookie
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c3c518 "IV"
 * globals:
 *   0x141a60828 g_141a60828 stored
 *   0x141c3c110 g_141c3c110 stored
 *   0x141c3c118 g_141c3c118 stored
 *   0x141c3c300 g_141c3c300 stored
 *   0x141c3c318 g_141c3c318 stored
 *   0x141c3c500 g_141c3c500 stored
 *   0x141c3c570 g_141c3c570 stored
 *   0x141c3c748 g_141c3c748 stored
 *   0x141c3c7a0 g_141c3c7a0 stored
 *   0x141c3c828 g_141c3c828 stored
 * interface:
 *   signature: i32@rax sub_1405dc130(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405dc130_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc130_3) == 16, "");

struct s_1405dc130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc130_0) == 24, "");

struct class_141ffeec8; /* likely: a class, its layout is in types.h */

// 0x1405dc130 sub_1405dc130 (1068 bytes)
// likely: the result (heuristic)
int32_t sub_1405dc130(struct s_1405dc130_0 *a1, uint64_t a2, int32_t a3, struct s_1405dc130_3 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14, v16, v17, v18, v19, v21, v23, v24, v25, v27,
        v28, v29, v30, v32, v33, v34, v35, v37;
    void *v5, *v15, *v20, *v22, *v26, *v31, *v36;
    int32_t v8, v9, v10;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_238[16];
    uint64_t local_228;
    uint8_t local_218[16];
    uint64_t local_208;
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_140;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;

    v1 = a1->f0x10_64;
    v2 = (int32_t)a1->f0x8_32;
    v3 = a1->f0x0_64;
    sub_1405cf060(&local_1e0);
    local_1e0 = (uint64_t)&g_141c3c570;
    local_1d8 = (uint64_t)&g_141c3c748;
    sub_1400857c0(&local_250, 1);
    *(uint64_u *)local_238 = 0xffffffffffffffff;
    *(uint64_u *)&local_238[8] = 0;
    local_228 = 0;
    *(uint64_u *)local_218 = 0xffffffffffffffff;
    *(uint64_u *)&local_218[8] = 0;
    local_208 = 0;
    *(uint64_u *)local_1f8 = 0xffffffffffffffff;
    *(uint64_u *)&local_1f8[8] = 0;
    local_1e8 = 0;
    local_258 = (uint64_t)&g_141c3c7a0;
    local_250 = (uint64_t)&g_141c3c828;
    local_248 = (uint64_t)&local_1e0;
    v4 = (uint32_t)VCALL(&local_1d8, 5)(&local_1d8) /* likely */;
    local_140 = 0xffffffffffffffff;
    local_130 = 0;
    local_158 = v1;
    local_150 = v4;
    local_160 = 0;
    sub_140085990(&local_258, v3, v2, sub_1405ce9f0(&local_178, "IV", &local_160, 1)) /* likely */;
    v5 = (void *)local_170;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1) /* likely */;
    }
    local_178 = (uint64_t)&g_141a60828;
    free(0) /* likely */;
    sub_1400c8560(&local_128, &local_250, 0, 5);
    VCALL(&local_128, 6)(&local_128, a2, (int64_t)a3, 0, 1) /* likely */;
    VCALL(&local_128, 6)(&local_128, 0, 0, 0xffffffff, 1) /* likely */;
    v6 = class_141c3c118__vf16((struct class_141c3c118 *)&local_128);
    a4->f0x8_32 = 0;
    if ((int32_t)v6 > (int32_t)a4->f0xc_32) {
        a4->f0xc_32 = v6;
        v7 = a4->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a4->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    }
    v8 = a4->f0x8_32 + (uint32_t)v6;
    a4->f0x8_32 = v8;
    v9 = a4->f0xc_32;
    if (v8 > v9) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 1);
        a4->f0xc_32 = v10;
        v11 = a4->f0x0_64;
        if (v11 != 0 || v10 >= 1) {
            a4->f0x0_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
        }
    }
    class_141c3c118__vf18((struct class_141c3c118 *)&local_128, a4->f0x0_64, (int64_t)(int32_t)v6);
    local_128 = (uint64_t)&g_141c3c318;
    local_120 = (uint64_t)&g_141c3c500;
    local_98 = (uint64_t)&g_141c3c110;
    v12 = local_78;
    v13 = local_80;
    v14 = local_88 < v13 ? local_88 : v13;
    if (v14 != 0) {
        v15 = (void *)(v12 + v14);
        for (;;) {
            v15 = v15 - 1;
            *(uint8_t *)v15 = 0;
            v16 = v14 - 1;
            if (v14 != 1) {
                v14 = v16;
            } else {
                v14 = v16;
                break;
            }
        }
    }
    free(v12, v14) /* likely */;
    local_128 = (uint64_t)&g_141c3c118;
    local_120 = (uint64_t)&g_141c3c300;
    v17 = local_c0;
    v18 = local_c8;
    v19 = local_d0 < v18 ? local_d0 : v18;
    if (v19 != 0) {
        v20 = (void *)(v17 + v19);
        for (;;) {
            v20 = v20 - 1;
            *(uint8_t *)v20 = 0;
            v21 = v19 - 1;
            if (v19 != 1) {
                v19 = v21;
            } else {
                v19 = v21;
                break;
            }
        }
    }
    free(v17, v19) /* likely */;
    v22 = (void *)local_110;
    if (v22 != NULL) {
        VCALL(v22, 0)(v22, 1) /* likely */;
    }
    v23 = local_1e8;
    v24 = *(uint64_u *)&local_1f8[8];
    v25 = *(uint64_u *)local_1f8 < v24 ? *(uint64_u *)local_1f8 : v24;
    if (v25 != 0) {
        v26 = (void *)(v23 + v25);
        for (;;) {
            v26 = v26 - 1;
            *(uint8_t *)v26 = 0;
            v27 = v25 - 1;
            if (v25 != 1) {
                v25 = v27;
            } else {
                v25 = v27;
                break;
            }
        }
    }
    free(v23, v25) /* likely */;
    v28 = local_208;
    v29 = *(uint64_u *)&local_218[8];
    v30 = *(uint64_u *)local_218 < v29 ? *(uint64_u *)local_218 : v29;
    if (v30 != 0) {
        v31 = (void *)(v28 + v30);
        for (;;) {
            v31 = v31 - 1;
            *(uint8_t *)v31 = 0;
            v32 = v30 - 1;
            if (v30 != 1) {
                v30 = v32;
            } else {
                v30 = v32;
                break;
            }
        }
    }
    free(v28, v30) /* likely */;
    v33 = local_228;
    v34 = *(uint64_u *)&local_238[8];
    v35 = *(uint64_u *)local_238 < v34 ? *(uint64_u *)local_238 : v34;
    if (v35 != 0) {
        v36 = (void *)(v35 + v33);
        for (;;) {
            v36 = v36 - 1;
            *(uint8_t *)v36 = 0;
            v37 = v35 - 1;
            if (v35 != 1) {
                v35 = v37;
            } else {
                v35 = v37;
                break;
            }
        }
    }
    free(v33, v35) /* likely */;
    sub_1405d07a0(&local_1e0);
    return 1;
}
