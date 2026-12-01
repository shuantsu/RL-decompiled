/* sub_140fd5580 @ 0x140fd5580
 * 1077 bytes, 46 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd55bc sub_140ffb450
 *   0x140fd5600 sub_14104c8f0
 *   0x140fd5605 sub_140fd98a0
 *   0x140fd568e sub_14103fbe0
 *   0x140fd56ad (indirect)
 *   0x140fd56b3 sub_140fda360
 *   0x140fd56ba (indirect)
 *   0x140fd56cc (indirect)
 *   0x140fd56d2 sub_140fda360
 *   0x140fd56f1 sub_14104ba70
 *   0x140fd578b sub_140fd98a0
 *   0x140fd57be sub_14104ba70
 *   0x140fd5804 sub_140fd5f00
 *   0x140fd589c sub_140fb0190
 *   0x140fd58b5 sub_140fd8750
 *   0x140fd5937 sub_140fb0190
 *   0x140fd598d sub_14104c240
 * structure: 21 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read 4
 *   0x142518600 g_142518600 read 8
 *   0x142518608 g_142518608 read|write 4
 * interface:
 *   signature: void sub_140fd5580()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd5580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5580_32) == 244, "");

struct s_140fd5580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fd5580_34 * */
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[260];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5580_33) == 325, "");

struct s_140fd5580_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[488];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5580_34) == 497, "");

struct s_140fd5580_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5580_35) == 244, "");

struct s_140fd5580_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5580_36) == 341, "");

struct s_140fd5580_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5580_37) == 20, "");

struct s_140fd5580_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5580_38) == 244, "");

// 0x140fd5580 sub_140fd5580 (1077 bytes)
// likely: that there is no result (heuristic)
void sub_140fd5580(void)
{
    void *v1, *v3, *v9, *v14, *v26, *v29, *v31, *v33;
    uint64_t v2, v21, v27, v30, v32;
    struct s_140fd5580_32 *v4;
    uint32_t v5, v10, v13, v19, v24;
    struct s_140fd5580_33 *v6;
    uint8_t v7;
    struct s_140fd5580_34 *v8;
    float v11, v12, v25, v28;
    struct s_140fd5580_35 *v15;
    int32_t v16;
    int64_t v17;
    struct s_140fd5580_36 *v18;
    struct s_140fd5580_37 *v20, *v22;
    uint128_t v23;
    struct s_140fd5580_38 *v34;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1425185b8;
    v2 = *(uint32_u *)&g_1425185c0;
    if ((uint64_t)v1 != (uint64_t)v1 + (v2 << 3)) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)v1;
            if (v4->f0xf0_32 == 1) {
                sub_140ffb450(v4);
                v2 = *(uint32_u *)&g_1425185c0;
                v3 = *(ptr_u *)&g_1425185b8;
            }
            v1 = v1 + 8;
        } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)(uint32_t)v2 << 3));
    }
    sub_14104c8f0();
    sub_140fd98a0();
    if (*(uint32_u *)&g_1425185b0 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)&g_1425185a8 + ((uint64_t)v5 << 3));
            v7 = v6->f0x144_8;
            if ((v7 & 3) != 1) {
                sub_14103fbe0(v6, 0xffffffff, ~v7 & 1);
            }
            v8 = (struct s_140fd5580_34 *)v6->f0x8_64;
            if (v8 == NULL) {
                v6->f0x10_32 = 0x3f800000;
            } else {
                v9 = (void *)v8->f0x0_64;
                if ((v8->f0x1f0_8 & 1) != 0) {
                    VTCALL(v9, 14)(v8) /* likely */;
                    if ((v8->f0x1f0_8 & 0x10) != 0) {
                        VCALL(v8, 15)(v8) /* likely */;
                    }
                    sub_140fda360(v6);
                } else {
                    VTCALL(v9, 13)(v8, 0) /* likely */;
                    sub_140fda360(v6);
                }
            }
            if (v6->f0x8_64 == 0 || v6->f0x38_64 == 0) {
                *(uint32_u *)shadow_0 = v6->f0x10_32;
                v10 = *(uint32_u *)shadow_0;
                v11 = as_f32((v10 & 0x7fffff) + 0x3f800000);
                v12 = v11 + 1.0f;
                v6->f0x14_f32 = (v11 * v11 * v11 - 1.0f) * 1.1581186f / (v12 * v12 * v12) * 20.0f + ((float)(int64_t)(uint64_t)(uint8_t)(v10 >> 23) - 127.0f) * 6.0206003f;
            } else {
                sub_14104ba70(v6, 0);
            }
            v13 = v5 + 1;
            v5 = v13;
        } while (v5 < *(uint32_u *)&g_1425185b0);
    }
    sub_140fd98a0();
    v14 = *(ptr_u *)&g_1425185b8;
    if ((uint64_t)v14 != (uint64_t)v14 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3)) {
        do {
            v15 = *(ptr_u *)v14;
            if (v15->f0xf0_32 == 1) {
                sub_14104ba70(v15, 1);
            }
            v14 = v14 + 8;
        } while ((uint64_t)v14 != *(uint64_u *)&g_1425185b8 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3));
    }
    v16 = *(uint32_u *)&g_1425185b0 - 1;
    if (v16 >= 0) {
        v17 = v16;
        do {
            v18 = *(ptr_u *)(*(uint64_u *)&g_1425185a8 + (v17 << 3));
            if ((v18->f0x154_8 & 4) != 0) {
                sub_140fd5f00(v18);
            }
            v17 = v17 - 1;
        } while (v17 > -1);
    }
    v19 = *(uint32_u *)&g_142518608;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_142518600;
        v21 = v19;
        v22 = v20;
        v23 = 0xff7fffff;
        v24 = v20->f0x0_32;
        while ((uint64_t)v22 != (uint64_t)v20 + v21 * 24) {
            if (v24 == v22->f0x0_32) {
                v25 = as_f32((uint32_t)v23);
            } else {
                v26 = *(ptr_u *)&g_pGameSyncMgr;
                *(uint32_u *)shadow_0 = v24;
                *(uint8_t *)&shadow_0[4] = 0;
                v27 = *(uint64_u *)shadow_0;
                local_80 = 0;
                local_78 = 0;
                local_70 = 255;
                local_68 = 255;
                local_60 = 0;
                local_88 = 0;
                sub_140fb0190(v26, v27, &local_88, v23, 0, 1, 0);
                v24 = v22->f0x0_32;
                v25 = -3.4028235e38f;
            }
            v28 = v22->f0x10_f32;
            sub_140fd8750(v28, v24, v22->f0x8_64);
            v21 = *(uint32_u *)&g_142518608;
            v20 = *(ptr_u *)&g_142518600;
            v22 = (void *)v22 + 24;
            v23 = (uint128_t)as_u32(f32_max_x86(v28, v25));
        }
        v29 = *(ptr_u *)&g_pGameSyncMgr;
        *(uint32_u *)shadow_0 = v24;
        *(uint8_t *)&shadow_0[4] = 0;
        v30 = *(uint64_u *)shadow_0;
        local_80 = 0;
        local_78 = 0;
        local_70 = 255;
        local_68 = 255;
        local_60 = 0;
        local_88 = 0;
        sub_140fb0190(v29, v30, &local_88, v23, 0, 1, 0);
        *(uint32_u *)&g_142518608 = 0;
    }
    v31 = *(ptr_u *)&g_1425185b8;
    v32 = *(uint32_u *)&g_1425185c0;
    for (v33 = (uint64_t)v31; (uint64_t)v33 != (uint64_t)v31 + (v32 << 3); v32 = *(uint32_u *)&g_1425185c0, v31 = *(uint64_u *)&g_1425185b8, v33 = (uint64_t)v33 + 8) {
        v34 = *(ptr_u *)v33;
        if (v34->f0xf0_32 == 1) {
            sub_14104c240(v34);
        }
    }
    return;
}
