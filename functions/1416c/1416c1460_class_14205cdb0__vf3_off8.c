/* class_14205cdb0::vf3_off8 @ 0x1416c1460
 * name: class_14205cdb0::vf3_off8 (vtable); C name class_14205cdb0__vf3_off8
 * 937 bytes, 35 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c14e1 (indirect)
 *   0x1416c1506 sub_141375930
 *   0x1416c155b sub_1416b90e0
 *   0x1416c15b3 (indirect)
 *   0x1416c15d3 (indirect)
 *   0x1416c15ff sub_1416b90e0
 *   0x1416c1657 (indirect)
 *   0x1416c1677 (indirect)
 *   0x1416c16a4 (indirect)
 *   0x1416c16d4 (indirect)
 *   0x1416c16dd sub_1414e6e50
 *   0x1416c16fc (indirect)
 *   0x1416c1718 (indirect)
 *   0x1416c1730 (indirect)
 *   0x1416c174d (indirect)
 *   0x1416c1768 (indirect)
 *   0x1416c1783 (indirect)
 *   0x1416c179c (indirect)
 *   0x1416c17a7 (indirect)
 *   0x1416c17be (indirect)
 *   0x1416c17cd (indirect)
 *   0x1416c17d7 (indirect)
 *   0x1416c17e2 sub_14135f700
 *   0x1416c17f8 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14205c520 "RemoveList"
 *   0x14205c530 "CreateList"
 * globals:
 *   0x142070858 g_142070858 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205cdb0 (slot 3 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x14205cdf8 vtable_14205cdf8 [code]
 * interface:
 *   signature: i32@rax class_14205cdb0__vf3_off8(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c1460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c1460_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[45];
    uint16_t f0x55_16;
    uint8_t _pad_0x57[25];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1460_0) == 162, "");

struct s_1416c1460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416c1460_34 * */
    uint8_t _pad_0x10[136];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1416c1460_33 * */
    uint8_t _pad_0xb0[20];
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1460_32) == 201, "");

struct s_1416c1460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1460_33) == 32, "");

struct s_1416c1460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1460_34) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416c1460 class_14205cdb0__vf3_off8 (937 bytes)
// likely: the result (heuristic)
int32_t class_14205cdb0__vf3_off8(struct s_1416c1460_0 *a1, uint64_t a2, void *a3)
{
    struct s_1416c1460_32 *v1;
    uint64_t v2, v3, v8, v10, v16;
    void *v4, *v5, *v6, *v7, *v9, *v11, *v12, *v13, *v14, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    struct s_14135f700_0 *v23;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[112];

    *(uint8_t *)(a1->f0x8_64 + 200) = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_16 = 0;
    *(uint32_u *)a3 = 0;
    v1 = (struct s_1416c1460_32 *)a1->f0x8_64;
    if (((v1->f0x98_32 + 0xff000000) & 0xfeffffff) == 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 6)(v1, v1->f0x8_64) /* likely */ == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 + 196;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    if (sub_141375930(a1->f0x8_64 + 16) != 0) {
        local_f8 = 0x4024000000000000;
        local_b8 = 0;
        local_b0 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_108 = 0;
        local_100 = 5;
        sub_1416b90e0(&local_e8, &local_e8, 1);
        v3 = local_e0;
        v4 = (void *)(local_e8 - 48 + v3 * 48);
        if (v4 != NULL) {
            v5 = v4 + 16;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 24) = local_100;
            v6 = v4 + 32;
            *(uint64_u *)v6 = local_f8;
            *(uint64_u *)(v4 + 40) = local_f0;
            if (((uint8_t)(local_100 >> 6) & 1) != 0) {
                v7 = (void *)local_108;
                v8 = *(uint64_u *)v6;
                *(ptr_u *)v5 = v7;
                VCALL(v7, 1)(v7, v4, v8) /* likely */;
            }
        }
        if (((uint8_t)(local_100 >> 6) & 1) != 0) {
            v9 = (void *)local_108;
            VCALL(v9, 2)(v9, local_118, local_f8) /* likely */;
        }
        local_f8 = 0x3ff0000000000000;
        local_108 = 0;
        local_100 = 5;
        sub_1416b90e0(&local_e8, &local_e8, v3 + 1);
        v10 = local_e0;
        v11 = (void *)local_e8;
        v12 = v11 - 48 + v10 * 48;
        if (v12 != NULL) {
            v13 = v12 + 16;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(v12 + 24) = local_100;
            v14 = v12 + 32;
            *(uint64_u *)v14 = local_f8;
            *(uint64_u *)(v12 + 40) = local_f0;
            if (((uint8_t)(local_100 >> 6) & 1) != 0) {
                v15 = (void *)local_108;
                v16 = *(uint64_u *)v14;
                *(ptr_u *)v13 = v15;
                VCALL(v15, 1)(v15, v12, v16) /* likely */;
            }
        }
        if (((uint8_t)(local_100 >> 6) & 1) != 0) {
            v17 = (void *)local_108;
            VCALL(v17, 2)(v17, local_118, local_f8) /* likely */;
        }
        v18 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 168) + 24);
        if (v18 != NULL) {
            VCALL(v18, 15)(v18, "RemoveList", local_c8, 0, 0) /* likely */;
        }
        v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 168) + 24);
        if (v19 != NULL) {
            VCALL(v19, 15)(v19, "CreateList", local_c8, v11, 2) /* likely */;
        }
        sub_1414e6e50(v11, v10);
        if (v11 != NULL) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v11) /* likely */;
        }
        if (((uint8_t)(local_b0 >> 6) & 1) != 0) {
            v21 = (void *)local_b8;
            VCALL(v21, 2)(v21, local_c8, local_a8) /* likely */;
        }
    }
    v22 = (void *)(*(uint64_u *)(a1->f0x8_64 + 8) + 16);
    v23 = (struct s_14135f700_0 *)VCALL(v22, 3)(v22, 24) /* likely */;
    v24 = (void *)a1->f0x20_64;
    a1->f0x55_16 = 0;
    if ((int32_t)VCALL(v24, 0)(v24, &g_142070858, &local_d0) /* likely */ >= 0) {
        v25 = (void *)local_d0;
        if (v25 != NULL) {
            if ((uint32_t)VCALL(v25, 3)(v25, &local_120) /* likely */ == 0) {
                v26 = (void *)local_120;
                if ((uint32_t)VCALL(v26, 4)(v26, 1, &local_128, 0) /* likely */ == 0) {
                    do {
                        v27 = (void *)local_128;
                        VCALL(v27, 3)(v27, local_98) /* likely */;
                        v28 = (void *)local_128;
                        VCALL(v28, 2)(v28) /* likely */;
                        v29 = (void *)local_120;
                    } while ((uint32_t)VCALL(v29, 4)(v29, 1, &local_128, 0) /* likely */ == 0);
                }
                v30 = (void *)local_120;
                VCALL(v30, 2)(v30) /* likely */;
            }
            v31 = (void *)local_d0;
            VCALL(v31, 2)(v31) /* likely */;
        }
    }
    if (v23 != NULL) {
        sub_14135f700(v23);
    }
    return 0;
}
