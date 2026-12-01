/* sub_14041f560 @ 0x14041f560
 * 1193 bytes, 37 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bec80, unwind sub_1419bece0
 * calls:
 *   0x14041f5b1 class_141bff430::class_141bff430
 *   0x14041f5c5 sub_140550b60
 *   0x14041f5dc (indirect)
 *   0x14041f5e1 sub_14054abe0
 *   0x14041f5ee atexit
 *   0x14041f5fa sub_140498d70
 *   0x14041f66f sub_140498d70
 *   0x14041f70e sub_14057d9c0
 *   0x14041f740 (indirect)
 *   0x14041f75f (indirect)
 *   0x14041f769 sub_14041a910
 *   0x14041f77a sub_1405778a0
 *   0x14041f798 sub_14040f2f0
 *   0x14041f7b5 (indirect)
 *   0x14041f7fa sub_1405778a0
 *   0x14041f845 (indirect)
 *   0x14041f84b sub_14054bf70
 *   0x14041f87b (indirect)
 *   0x14041f8c1 (indirect)
 *   0x14041f8dc (indirect)
 *   0x14041f8f7 (indirect)
 *   0x14041f92b (indirect)
 *   0x14041f960 sub_14054c000
 *   0x14041f986 (indirect)
 *   0x14041f9a6 (indirect)
 *   0x14041f9be (indirect)
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422b6170 g_1422b6170 addr
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f34b8 g_1424f34b8 read 4
 *   0x1424f3660 g_1424f3660 read|write|arg 8
 *   0x1424f36a8 g_1424f36a8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14041f560(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041f560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f560_32) == 56, "");

struct s_14041f560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f560_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14041f560_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f560_34) == 76, "");

struct s_14041f560_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[178];
    uint16_t f0x11a_16;
    uint8_t _pad_0x11c[2];
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f560_35) == 292, "");

// 0x14041f560 sub_14041f560 (1193 bytes)
// likely: that there is no result (heuristic)
void sub_14041f560(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v6, v9, v15, v18, v21, v28, v32;
    struct s_14041f560_33 *v2;
    int32_t v3, v8, v12, v17, v31, v43;
    void *v4, *v7, *v13, *v16, *v20, *v22, *v26, *v29, *v30, *v35, *v37, *v38, *v40, *v42;
    uint64_t v5, v14, v23, v24, v25, v33, v34, v36, v39, v41;
    struct s_14057d9c0_2 *v10;
    struct s_14041f560_34 *v11;
    struct s_14041f560_35 *v19;
    uint16_t v27;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint8_t local_90[20];
    uint64_t local_78;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_1424f36a8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f36a8 = v1 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f3660);
        *(ptr_u *)&g_1424f3660 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f3660);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f3660 + 48))(&g_1424f3660) /* likely */;
        }
        atexit(sub_141a03ba0);
    }
    v2 = (struct s_14041f560_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v2->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 56 : 0) | v5) + (((uint64_t)((int64_t)v3 - 1) & 0x422c2940) << 2));
        if (v6 == -1) {
            v4 = NULL;
        } else {
            v7 = (void *)v2->f0x0_64;
            v8 = v6;
            for (;;) {
                v4 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422c2940) break;
                v9 = *(uint32_u *)(v4 + 16);
                if (v9 == -1) {
                    v4 = NULL;
                    break;
                }
                v8 = v9;
            }
        }
    }
    v10 = *(ptr_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
    v11 = (struct s_14041f560_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v12 = v11->f0x48_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = v11->f0x40_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v11 + 56 : 0) | v14) + (((uint64_t)((int64_t)v12 - 1) & 0x422b6170) << 2));
        if (v15 == -1) {
            v13 = NULL;
        } else {
            v16 = (void *)v11->f0x0_64;
            v17 = v15;
            for (;;) {
                v13 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v13 == (uint64_t)&g_1422b6170) break;
                v18 = *(uint32_u *)(v13 + 16);
                if (v18 == -1) {
                    v13 = NULL;
                    break;
                }
                v17 = v18;
            }
        }
    }
    v19 = *(ptr_u *)(v13 == NULL ? 0 : (uint64_t)v13 + 8);
    sub_14057d9c0(&g_1424f3660, *(uint64_u *)&g_1422c2830, v10, v19, 16, 0, 0);
    local_a8 = 0;
    v20 = a3 + 48;
    v21 = 0;
    do {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 153)(v22, *(uint64_u *)v20, 0) /* likely */;
        if (v19->f0x11a_16 != 0) {
            v23 = *(uint64_u *)VCALL(a1, 16)(a1, &shadow_3) /* likely */;
            v24 = sub_14041a910();
            if ((v19->f0x20_8 & 1) == 0) {
                sub_1405778a0(v19);
            }
            sub_14040f2f0(v19->f0x60_64, (void *)v19 + 280, v24, v23, 0);
            v25 = shadow_3;
            if (v25 != 0) {
                v26 = *(ptr_u *)&g_1424f43b0;
                VCALL(v26, 222)(v26, v25) /* likely */;
            }
        }
        if (v19->f0x122_16 == 0) goto continue_14041f84b;
        *(uint32_u *)local_a0 = *(uint32_u *)&g_1424f34b8;
        *(uint32_u *)&local_a0[4] = v_sitof32x4((uint128_t)v21);
        local_98 = 0;
        if ((v19->f0x20_8 & 1) == 0) {
            sub_1405778a0(v19);
        }
        v27 = v19->f0x122_16;
        v28 = v27 > 11 ? 12 : (uint32_t)v27;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 134)(v29, v19->f0x60_64, v19->f0x11e_16, v19->f0x120_16, v28, local_a0, 0xffffffff) /* likely */;
        }
    continue_14041f84b:
        sub_14054bf70();
        *(uint64_u *)local_90 = 0xffffffff00000000;
        *(uint64_u *)&local_90[8] = 0xffffffffffffffff;
        *(uint32_u *)&local_90[16] = 0xffffffff;
        local_78 = 0;
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 63)(v30, *(uint64_u *)v20, 0, local_90) /* likely */;
        v31 = v21 + 1;
        v20 = v20 + 8;
        v21 = v31;
    } while ((int32_t)v21 < 6);
    *(uint64_u *)local_a0 = 0;
    v32 = 0;
    do {
        v33 = v32;
        v34 = VCALL(a1, 15)(a1, &shadow_3, v33) /* likely */;
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 153)(v35, *(uint64_u *)v34, 0) /* likely */;
        v36 = shadow_3;
        if (v36 != 0) {
            v37 = *(ptr_u *)&g_1424f43b0;
            VCALL(v37, 227)(v37, v36) /* likely */;
        }
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 176)(v38, 1, &g_1422b1540, 1, 0, 0, 255) /* likely */;
        sub_14054c000(-1.0f, -1.0f, 0.0, 0.0, 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000, a3, 0);
        *(uint64_u *)&local_90[4] = 0xffffffffffffffff;
        *(uint64_u *)&local_90[12] = 0xffffffffffffffff;
        local_78 = 0;
        *(uint32_u *)local_90 = v32;
        v39 = VCALL(a1, 15)(a1, &local_a8, v33) /* likely */;
        v40 = *(ptr_u *)&g_1424f43b0;
        VCALL(v40, 63)(v40, *(uint64_u *)v39, 0, local_90) /* likely */;
        v41 = local_a8;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_1424f43b0;
            VCALL(v42, 227)(v42, v41) /* likely */;
        }
        v43 = v32 + 1;
        v32 = v43;
        a3 = a3 + 8;
    } while ((int32_t)v32 < 6);
    return;
}
