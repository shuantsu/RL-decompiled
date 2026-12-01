/* sub_14058c740 @ 0x14058c740
 * 1178 bytes, 36 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c68f0
 * calls:
 *   0x14058c79a (indirect)
 *   0x14058c7a5 (indirect)
 *   0x14058c7ad sub_140506bf0
 *   0x14058c7c0 (indirect)
 *   0x14058c7d0 (indirect)
 *   0x14058c7da sub_140506fb0
 *   0x14058c7f9 (indirect)
 *   0x14058c810 (indirect)
 *   0x14058c83a class_141b90da8::class_141b90da8 (79)
 *   0x14058c851 (indirect)
 *   0x14058c85c (indirect)
 *   0x14058c86c (indirect)
 *   0x14058c88a (indirect)
 *   0x14058c896 (indirect)
 *   0x14058c8a1 (indirect)
 *   0x14058c8b1 sub_140501ff0
 *   0x14058c8c1 (indirect)
 *   0x14058c8ce sub_140506fb0
 *   0x14058c8ed (indirect)
 *   0x14058c8f9 (indirect)
 *   0x14058c904 (indirect)
 *   0x14058c912 (indirect)
 *   0x14058c922 sub_140501ff0
 *   0x14058c95c sub_140a21750
 *   0x14058c975 sub_1405778a0
 *   0x14058c98b sub_1405778a0
 *   0x14058c9c0 (indirect)
 *   0x14058c9df (indirect)
 *   0x14058c9f4 (indirect)
 *   0x14058ca1b (indirect)
 *   0x14058ca32 (indirect)
 *   0x14058ca65 sub_1409c0450
 *   0x14058ca86 (indirect)
 *   0x14058cabc sub_1409c0100
 *   0x14058cad5 sub_140a9d7d0
 *   0x14058cae1 sub_140a20360
 *   0x14058cafa (indirect)
 *   0x14058cb41 (indirect)
 *   0x14058cb5d sub_1409c0fc0
 *   0x14058cb81 sub_140a3d920
 *   0x14058cb90 class_141b90da8::vf0
 *   0x14058cbb0 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c7ff0 g_1422c7ff0 arg
 *   0x1422c80f0 g_1422c80f0 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_14058c740(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040ecf0_1 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14058c740_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_2) == 296, "");

struct s_14058c740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14058c740_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_0) == 24, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14058c740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_32) == 8, "");

struct s_14058c740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_33) == 448, "");

struct s_14058c740_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_34) == 8, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_14058c740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_35) == 448, "");

struct s_14058c740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_36) == 448, "");

struct s_14058c740_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_37) == 104, "");

struct s_14058c740_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_38) == 96, "");

struct s_14058c740_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_39) == 288, "");

struct s_14058c740_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_40) == 60, "");

struct s_1409c0100_1; /* likely: accessed elsewhere (types.h) */

struct s_14058c740_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058c740_41) == 288, "");

// 0x14058c740 sub_14058c740 (1178 bytes)
// likely: the result (heuristic)
int32_t sub_14058c740(struct s_14058c740_0 *a1, uint64_t a2, struct s_14058c740_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1404a1fc0_2 *v1;
    void *v2, *v6, *v7, *v9, *v10, *v14, *v15, *v20, *v22, *v23, *v25, *v26, *v32, *v38, *v42;
    struct s_14058c740_32 *v3;
    uint64_t v4, v18, v21, v30, v36, v37;
    uint32_t v5, v16, v28, v29, v34, v35, v39, v40;
    struct s_14058c740_34 *v8, *v11;
    struct s_140501ff0_2 *v12;
    struct s_140501ff0_2 *v13;
    struct s_14058c740_37 *v17;
    struct s_14058c740_38 *v19;
    struct s_14058c740_39 *v24;
    struct s_14058c740_40 *v27, *v33;
    struct s_1409c0100_1 *v31;
    struct s_14058c740_41 *v41;
    int32_t v43;
    uint8_t local_138[4];
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;

    local_130 = a4;
    v1 = (struct s_1404a1fc0_2 *)a6;
    local_134 = 0;
    v2 = (void *)a3->f0x120_64;
    v3 = (struct s_14058c740_32 *)VCALL(v2, 0)(v2) /* likely */;
    v4 = VCALL(v3, 60)(v3) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v4) != 0) {
        v5 = 0;
    } else {
        if ((uint32_t)VCALL(v3, 52)(v3) /* likely */ == 0) {
            if ((uint32_t)VCALL(v3, 7)(v3) /* likely */ == 0) {
                if ((uint32_t)sub_140506fb0(v3) == 0) {
                    v6 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    v2 = (void *)VCALL(v6, 97)(v6, 0, 0) /* likely */;
                }
            }
        }
        v7 = (void *)a3->f0x118_64;
        class_141b90da8__ctor_79((struct class_141b90da8 *)&local_e8, v7, v2, VCALL(v2, 0)(v2) /* likely */, 0, 0, 0, 0, 0);
        local_e8 = (uint64_t)&g_141b90da8;
        v8 = (struct s_14058c740_34 *)VCALL(v2, 0)(v2) /* likely */;
        if ((uint32_t)VCALL(v8, 52)(v8) /* likely */ == 0) {
            v9 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            v10 = (void *)VCALL(v9, 97)(v9, 0, 0) /* likely */;
            v11 = (struct s_14058c740_34 *)VCALL(v10, 0)(v10) /* likely */;
            v12 = (struct s_140501ff0_2 *)VCALL(v7, 10)(v7) /* likely */;
        } else {
            v12 = (struct s_140501ff0_2 *)VCALL(v7, 10)(v7) /* likely */;
            v11 = v8;
        }
        local_b0 = sub_140501ff0(v11, &g_1422c80f0, v12);
        if ((uint32_t)VCALL(v8, 52)(v8) /* likely */ != 0) {
            v13 = (struct s_140501ff0_2 *)VCALL(v7, 10)(v7) /* likely */;
        } else if ((uint32_t)sub_140506fb0(v8) != 0) {
            v13 = (struct s_140501ff0_2 *)VCALL(v7, 10)(v7) /* likely */;
        } else {
            v14 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            v15 = (void *)VCALL(v14, 97)(v14, 0, 0) /* likely */;
            v8 = (struct s_14058c740_34 *)VCALL(v15, 0)(v15) /* likely */;
            v13 = (struct s_140501ff0_2 *)VCALL(v7, 10)(v7) /* likely */;
        }
        local_b8 = sub_140501ff0(v8, &g_1422c7ff0, v13);
        if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
            v16 = 0;
        } else {
            v16 = a3->f0x108_16;
        }
        local_128 = 0;
        sub_140a21750(&local_e8, &local_128, &local_a8);
        if (v16 != 0) {
            local_a8 = v16;
        }
        v17 = (struct s_14058c740_37 *)local_b0;
        if ((v17->f0x20_8 & 1) == 0) {
            sub_1405778a0(v17);
        }
        v18 = v17->f0x60_64;
        v19 = (struct s_14058c740_38 *)local_b8;
        if ((v19->f0x20_8 & 1) == 0) {
            sub_1405778a0(v19);
        }
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 22)(v20, &local_f8, local_128, &local_a8, v19->f0x58_64, v18, 0) /* likely */;
        local_134 = 3;
        v21 = local_128;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 237)(v22, v21) /* likely */;
        }
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 96)(v23, local_f8) /* likely */;
        v24 = (struct s_14058c740_39 *)local_b8;
        v25 = (void *)local_d8;
        v26 = (void *)v24->f0x118_64;
        if (v26 != NULL) {
            VCALL(v26, 3)(v26, v24, local_e0, a1) /* likely */;
        }
        v27 = (struct s_14058c740_40 *)a1->f0x10_64;
        v28 = v27->f0x38_32;
        v29 = v27->f0x30_32;
        v30 = VCALL(v25, 0)(v25) /* likely */;
        local_120 = (uint64_t)v25;
        local_118 = v30;
        local_110 = v29;
        local_10c = v28;
        local_108 = (uint64_t)a1;
        local_100 = 1;
        sub_1409c0450((void *)v24 + 320, v24, &local_120);
        v31 = (struct s_1409c0100_1 *)local_b0;
        v32 = (void *)local_d8;
        v33 = (struct s_14058c740_40 *)a1->f0x10_64;
        v34 = v33->f0x38_32;
        v35 = v33->f0x30_32;
        v36 = VCALL(v32, 0)(v32) /* likely */;
        local_120 = (uint64_t)v32;
        local_118 = v36;
        local_110 = v35;
        local_10c = v34;
        local_108 = (uint64_t)a1;
        local_100 = 1;
        sub_1409c0100((void *)v31 + 320, v31, &local_120, 0);
        sub_140a9d7d0((void *)v31 + 952, a1, v31, 0, 0);
        sub_140a20360(&local_e8);
        v37 = local_f8;
        if (v37 != 0) {
            v38 = *(ptr_u *)&g_1424f43b0;
            VCALL(v38, 230)(v38, v37) /* likely */;
        }
        if ((int32_t)a3->f0xd0_32 < 1) {
            return 1;
        }
        v39 = local_130;
        v40 = 0;
        do {
            v41 = (struct s_14058c740_41 *)local_b8;
            v42 = (void *)v41->f0x118_64;
            if (v42 != NULL) {
                VCALL(v42, 4)(v42, v41, a3, v40, a1) /* likely */;
            }
            sub_1409c0fc0((void *)v41 + 320, v41, v1, a3, v40, a1);
            sub_140a3d920(&local_e8, a1, v1, a3, v40, v39, local_138) /* likely */;
            class_141b90da8__vf0((struct class_141b90da8 *)&local_e8, a3, v40);
            v43 = v40 + 1;
            v40 = v43;
        } while ((int32_t)v40 < (int32_t)a3->f0xd0_32);
        v5 = 1;
    }
    return v5;
}
