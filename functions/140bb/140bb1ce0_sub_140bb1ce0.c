/* sub_140bb1ce0 @ 0x140bb1ce0
 * 1196 bytes, 63 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb1d1b (indirect)
 *   0x140bb1d7b class_141d66210::class_141d66210
 *   0x140bb1da1 (indirect)
 *   0x140bb1dcb sub_140324820
 *   0x140bb1e28 sub_140301160
 *   0x140bb1e37 sub_1402e6280
 *   0x140bb1e8e sub_140324c10
 *   0x140bb1eb8 sub_1402d7bd0
 *   0x140bb1edb sub_140324c10
 *   0x140bb1f2e sub_1403ae3d0
 *   0x140bb1f71 sub_140324c10
 *   0x140bb1fc0 sub_1402d7bd0
 *   0x140bb1fe7 sub_140324c10
 *   0x140bb2088 sub_1405b61e0
 *   0x140bb2094 sub_1405ba710
 *   0x140bb20f0 sub_1402d7bd0
 *   0x140bb2116 sub_140324c10
 *   0x140bb215f sub_140b9e6d0
 * structure: 33 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_140bb1ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb1ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_140bb1ce0_35 * */
    uint8_t _pad_0x60[152];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_1) == 252, "");

struct s_140bb1ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140bb1ce0_32 * */
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64; /* struct s_140bb1ce0_1 * */
    uint64_t f0xb0_64; /* struct s_140bb1ce0_34 * */
    uint8_t _pad_0xb8[24];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[32];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_0) == 288, "");

struct s_140bb1ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_32) == 312, "");

struct s_140bb1ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_33) == 36, "");

struct s_140bb1ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[124];
    uint64_t f0x110_64; /* struct s_140bb1ce0_37 * */
    uint8_t _pad_0x118[240];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[180];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_34) == 712, "");

struct s_140bb1ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bb1ce0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_35) == 88, "");

struct s_140bb1ce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[556];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_36) == 712, "");

struct s_140bb1ce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bb1ce0_38 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[31];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140bb1ce0_37 * */
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64; /* struct s_140bb1ce0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_37) == 208, "");

struct s_140bb1ce0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_38) == 492, "");

struct s_140bb1ce0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bb1ce0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1ce0_39) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140bb1ce0 sub_140bb1ce0 (1196 bytes)
// likely: that there is no result (heuristic)
void sub_140bb1ce0(struct s_140bb1ce0_0 *a1, struct s_140bb1ce0_1 *a2)
{
    uint64_t v1, v4, v8, v10, v11, v14, v18, v23, v28, v29, v30, v39, v40;
    void *v2, *v6;
    struct s_140bb1ce0_33 *v3;
    int32_t v5, v7, v15, v16, v17, v22, v25, v26, v27, v34, v35, v36, v37, v38, v41;
    struct s_140bb1ce0_32 *v9;
    struct s_140bb1ce0_34 *v12, *v24;
    uint32_t v13, v21, v32;
    struct s_140bb1ce0_35 *v19;
    struct s_140bb1ce0_36 *v20;
    struct s_140bb1ce0_37 *v31;
    struct s_140bb1ce0_39 *v33;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[60];
    uint32_t local_bc;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0xa8_64 = (uint64_t)a2;
    v1 = a2->f0x50_64;
    a1->f0xb0_64 = v1;
    v2 = *(ptr_u *)(a1->f0x60_64 + 304);
    v3 = (struct s_140bb1ce0_33 *)VCALL(v2, 83)(v2, v1) /* likely */;
    v4 = a1->f0x60_64 + ((int64_t)(int32_t)a1->f0x6c_32 << 2);
    v5 = *(uint32_u *)(v4 + 0x90c8);
    if (v5 >= 1) {
        v6 = (void *)(v4 + 0x50c8);
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v5 - 1;
        v8 = (int32_t)a1->f0x6c_32;
        v9 = (struct s_140bb1ce0_32 *)a1->f0x60_64;
        while (*(int32_u *)((void *)v9 + (v8 << 2) + 0x90c8) <= v7) {
            class_141d66210__ctor((struct class_141d66210 *)local_f8, a1, 0);
            if (local_bc == 0) {
                local_28 = local_28 | 8;
                VCALL(a1, 85)(a1, local_f8, 0) /* likely */;
                v10 = a1->f0x60_64 + ((int64_t)(int32_t)a1->f0x6c_32 << 2) + 0x90c8;
                *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
            }
            local_60 = 0;
            v11 = local_68;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            v8 = (int32_t)a1->f0x6c_32;
            v9 = (struct s_140bb1ce0_32 *)a1->f0x60_64;
        }
        *(uint32_u *)((void *)v9 + ((int64_t)(int32_t)v8 << 2) + 0x50c8) = v7;
        *(uint32_u *)(a1->f0x60_64 + ((int64_t)(int32_t)a1->f0x6c_32 << 2) + 0x90c8) = 0;
    }
    local_108 = a1->f0xa8_64;
    local_100 = (uint64_t)a1;
    sub_140301160(a1->f0x60_64 + 0xb108, shadow_0, &local_108, 0);
    sub_1402e6280((void *)a1 + 224, v3->f0x20_32);
    if ((a2->f0xf8_32 & 0x80000) == 0) {
        v12 = (struct s_140bb1ce0_34 *)a1->f0xb0_64;
        if (v12->f0x2c0_64 == 0) {
            v13 = 0;
        } else {
            v13 = v12->f0x90_32;
        }
        if ((int32_t)v13 > (int32_t)a1->f0xdc_32) {
            a1->f0xdc_32 = v13;
            v14 = a1->f0xd0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a1->f0xd0_64 = sub_140324c10(v14, v13, 8) /* likely */;
            }
        }
        v15 = a1->f0xd8_32 + v13;
        a1->f0xd8_32 = v15;
        v16 = a1->f0xdc_32;
        if (v15 > v16) {
            v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 1);
            a1->f0xdc_32 = v17;
            v18 = a1->f0xd0_64;
            if (v18 != 0 || v17 >= 1) {
                a1->f0xd0_64 = sub_140324c10(v18, (uint32_t)v17, 8) /* likely */;
            }
        }
        v19 = *(ptr_u *)(a1->f0xa8_64 + 88);
        v20 = (struct s_140bb1ce0_36 *)v19->f0x50_64;
        if (v20->f0x2c0_64 == 0) {
            v21 = 0;
        } else {
            v21 = v20->f0x90_32;
        }
        sub_1403ae3d0(a1->f0xd0_64, v13, a1->f0xb0_64, v19, v21, 0, 0, 0);
    }
    v22 = *(uint32_u *)(a1->f0xb0_64 + 520);
    a1->f0x108_32 = 0;
    if (a1->f0x10c_32 != (uint32_t)v22) {
        a1->f0x10c_32 = v22;
        v23 = a1->f0x100_64;
        if (v23 != 0 || v22 >= 1) {
            a1->f0x100_64 = sub_140324c10(v23, (uint32_t)(v22 * 12), 8) /* likely */;
        }
    }
    v24 = (struct s_140bb1ce0_34 *)a1->f0xb0_64;
    while ((int32_t)a1->f0x108_32 < (int32_t)v24->f0x208_32) {
        v25 = a1->f0x108_32;
        v26 = v25 + 1;
        a1->f0x108_32 = v26;
        v27 = a1->f0x10c_32;
        if (v26 > v27) {
            v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 12);
            a1->f0x10c_32 = v28;
            v29 = a1->f0x100_64;
            if (v29 != 0 || (int32_t)v28 >= 1) {
                a1->f0x100_64 = sub_140324c10(v29, (uint32_t)(v28 * 3) << 2, 8) /* likely */;
            }
        }
        v30 = a1->f0x100_64 + (int64_t)v25 * 12;
        if (v30 != 0) {
            *(uint64_u *)v30 = 0xffffffffffffffff;
        }
        v24 = (struct s_140bb1ce0_34 *)a1->f0xb0_64;
    }
    v31 = (struct s_140bb1ce0_37 *)v24->f0x110_64;
    if (v31 == NULL) {
        return;
    }
    do {
        if ((v31->f0x78_8 & 0x20) == 0) goto continue_b61;
        v32 = *(uint32_u *)(v31->f0x50_64 + 488);
        if ((v32 >> 16) & 1 && v31 != NULL) {
            v33 = (struct s_140bb1ce0_39 *)v31->f0xc8_64;
            if (v33 == NULL) goto continue_b61;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            while ((uint64_t)v33 != *(uint64_u *)&g_1424f7ea8) {
                v33 = (struct s_140bb1ce0_39 *)v33->f0x80_64;
                if (v33 == NULL) goto continue_b61;
            }
            if ((int32_t)v31->f0x70_32 < 1) goto continue_b61;
            v34 = 0;
            do {
                v35 = a1->f0x118_32;
                v36 = v35 + 1;
                a1->f0x118_32 = v36;
                v37 = a1->f0x11c_32;
                if (v36 > v37) {
                    v38 = (uint32_t)sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 16);
                    a1->f0x11c_32 = v38;
                    v39 = a1->f0x110_64;
                    if (v39 != 0 || v38 >= 1) {
                        a1->f0x110_64 = sub_140324c10(v39, (uint32_t)(v38 << 4), 8) /* likely */;
                    }
                }
                v40 = ((int64_t)v35 << 4) + a1->f0x110_64;
                if (v40 != 0) {
                    *(uint32_u *)v40 = v34 * v31->f0x74_32 + v31->f0x98_32;
                    *(ptr_u *)(v40 + 8) = v31;
                }
                v41 = v34 + 1;
                v34 = v41;
            } while (v34 < (int32_t)v31->f0x70_32);
        } else if ((v32 >> 20) & 1) {
            sub_140b9e6d0(v31, 0, (void *)a1 + 272);
        }
    continue_b61:
        v31 = (struct s_140bb1ce0_37 *)v31->f0xa0_64;
    } while (v31 != NULL);
    return;
}
