/* sub_1413caa60 @ 0x1413caa60
 * 1228 bytes, 45 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413caa9c sub_1413cc2a0
 *   0x1413caac3 (indirect)
 *   0x1413caad9 class_14200cb80::class_14200cb80 (2)
 *   0x1413cab00 sub_1413792e0
 *   0x1413cab6f sub_141388700
 *   0x1413cabe8 sub_1413c7750
 *   0x1413cabf6 sub_1413c6f80
 *   0x1413cabff sub_1413c7bc0
 *   0x1413cac0a sub_1413c7bc0
 *   0x1413cac72 (indirect)
 *   0x1413cac7b sub_1413c7cc0
 *   0x1413caccb (indirect)
 *   0x1413cacd9 sub_1413c7f00
 *   0x1413cad1a (indirect)
 *   0x1413cad28 sub_1413c8360
 *   0x1413cad38 sub_1413c7cc0
 *   0x1413cad45 (indirect)
 *   0x1413cad4e sub_1413c7e10
 *   0x1413cad5e sub_1413c7e10
 *   0x1413cadb1 sub_1413797e0
 *   0x1413cadce sub_1413797e0
 *   0x1413cadef (indirect)
 *   0x1413cadfb sub_1413c8540
 *   0x1413cae06 sub_1413c8540
 *   0x1413cae14 sub_1413c6f30
 *   0x1413cae38 sub_1413c7a10
 *   0x1413cae43 sub_1413c7a10
 *   0x1413cae51 sub_1413c6f30
 *   0x1413caeb0 sub_1413c8260
 *   0x1413caec4 sub_1413c8260
 *   0x1413caed0 sub_141384840
 *   0x1413caeee sub_1413793c0
 *   0x1413caf0e sub_1413793c0
 *   0x1413caf1d __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200cbd0 g_14200cbd0 stored
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1422b5a60 g_1422b5a60 arg
 *   0x1423a0ff0 g_1423a0ff0 read|addr 16
 *   0x1423a1000 g_1423a1000 read 16
 * interface:
 *   signature: i64@rax sub_1413caa60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64 */

struct s_1413caa60_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1413c6f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_16) == 40, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1413caa60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413caa60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_32) == 24, "");

struct s_1413caa60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17312];
    uint64_t f0x43a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_33) == 17320, "");

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_1413caa60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_34) == 11, "");

struct s_1413caa60_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_35) == 152, "");

struct s_1413caa60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_36) == 12, "");

struct s_1413c7e10_1; /* likely: accessed elsewhere (types.h) */

struct s_1413caa60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_37) == 12, "");

struct s_1413caa60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413caa60_38) == 16, "");

// 0x1413caa60 sub_1413caa60 (1228 bytes)
// likely: the result (heuristic)
struct s_1413caa60_16 *sub_1413caa60(struct class_142010a78 *a1)
{
    struct s_1413c6f80_0 *v1;
    void *v2, *v3, *v12, *v19, *v20, *v22;
    struct class_14200cbd0 *v4;
    struct s_1413caa60_16 *v5, *v36, *v38;
    uint64_t v6, v7, v9, v10, v11, v14, v15, v16, v21, v23, v24, v25, v27, v39, v40;
    uint8_t v8;
    uint32_t v13, v29;
    int64_t v17;
    bool v18, v37;
    uint128_t v26, v31;
    struct s_1413caa60_37 *v28;
    struct s_1413caa60_38 *v30;
    float v32, v33, v34, v35;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];

    if (a1->f0x48_64 == 0) {
        sub_1413cc2a0(a1);
    }
    v1 = *(ptr_u *)(a1->f0x48_64 + 32);
    v2 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 0x43a0);
    v3 = *(ptr_u *)v2;
    v4 = (struct class_14200cbd0 *)VCALL(v3, 10)(v3, 160, 0) /* likely */;
    if (v4 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v4, 2);
        v4->vt = (void *)&g_14200cbd0;
        v4->f0x98_64 = 0;
        v4->f0x90_64 = 0;
    }
    v5 = (struct s_1413caa60_16 *)sub_1413792e0(v2, v4);
    if (v1 != NULL) {
        v6 = a1->f0x48_64;
        v7 = v6 & 0xfffffffffffff000;
        v8 = (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v7 + 32) + ((uint64_t)(uint32_t)((int64_t)(v6 - v7 - 56) / 56) << 3) + 40) + 10) >> 5) & 1;
        if (v8 != 0) {
            sub_1413c7bc0(v1, 0);
            sub_1413c7bc0(v1, v5);
        } else {
            v9 = sub_141388700(v1);
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = (uint64_t)v1 & 0xfffffffffffff000;
                v12 = *(ptr_u *)(v11 + 32);
                v13 = (int64_t)((uint64_t)v1 - v11 - 56) / 56;
                v10 = 0;
                do {
                    v14 = *(uint64_u *)(v12 + ((uint64_t)v13 << 3) + 40) + 144;
                    if ((*(uint8_t *)v14 & 1) != 0) {
                        v14 = (*(uint64_u *)v14 & 0xfffffffffffffffe) + 16;
                    }
                    if (*(uint64_u *)(v14 + (v10 << 3)) == v6) break;
                    v10 = v10 + 1;
                } while (v10 < v9);
            }
            sub_1413c7750(v1, v10, 1);
            sub_1413c6f80(v1, v10, v5);
        }
    }
    v15 = a1->f0x48_64;
    if (v15 != 0) {
        v16 = v15 & 0xfffffffffffff000;
        v17 = v15 - v16 - 56;
        v18 = ((uint8_t)(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v16 + 32) + ((uint64_t)(uint32_t)(v17 / 56) << 3) + 40) + 10) >> 9) & 1) == 0;
        if (!v18) {
            sub_1413c7cc0(v5, a1->vt->vf4(a1, (int64_t)mulhi_s64((uint64_t)v17, 0x4924924924924925) >> 4, v16) /* likely */);
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)local_40 = 0;
            local_70 = 0;
            local_60 = 0;
            local_58 = 0;
            local_48 = 0;
            v19 = (void *)(uint64_t)a1->vt;
            *(uint32_u *)local_78 = 0x3f800000;
            *(uint32_u *)&local_68[4] = 0x3f800000;
            *(uint32_u *)local_50 = 0x3f800000;
            *(uint32_u *)&local_40[4] = 0x3f800000;
            if ((uint8_t)((struct class_142010a78_vtbl *)v19)->vf6(a1, local_78, 0) /* likely */ != 0) {
                sub_1413c7f00(v5, local_78);
            }
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)local_80 = 0;
            local_a0 = 0;
            local_90 = 0;
            local_88 = 0;
            v20 = (void *)(uint64_t)a1->vt;
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_98[4] = 0x3f800000;
            *(uint32_u *)local_80 = 0x3f800000;
            if ((uint8_t)((struct class_142010a78_vtbl *)v20)->vf9(a1, local_a8, 0) /* likely */ != 0) {
                sub_1413c8360(v5, local_a8);
            }
            sub_1413c7cc0(a1->f0x48_64, &g_1422b5a60);
            goto L_b23;
        }
    }
    sub_1413c7e10(v5, a1->vt->vf2(a1) /* likely */);
    sub_1413c7e10(a1->f0x48_64, &g_1422b5a40);
L_b23:
    v21 = a1->f0x48_64;
    if (v21 == 0) {
        v22 = (void *)&g_1423a0ff0;
    } else {
        v23 = v21 & 0xfffffffffffff000;
        v22 = (void *)(*(uint64_u *)(*(uint64_u *)(v23 + 32) + ((uint64_t)(uint32_t)((int64_t)(v21 - v23 - 56) / 56) << 3) + 40) + 80);
    }
    v24 = sub_1413797e0(v5, 2);
    *(uint128_u *)(v24 + 80) = *(uint128_u *)v22;
    *(uint128_u *)(v24 + 96) = *(uint128_u *)(v22 + 16);
    v25 = sub_1413797e0(a1->f0x48_64, 2);
    *(uint128_u *)(v25 + 80) = *(uint128_u *)&g_1423a0ff0;
    v26 = *(uint128_u *)&g_1423a1000;
    *(uint128_u *)(v25 + 96) = v26;
    v27 = a1->vt->vf59(a1, v26) /* likely */;
    sub_1413c8540(v5, (uint8_t)v27);
    sub_1413c8540(a1->f0x48_64, 1);
    v28 = (struct s_1413caa60_37 *)sub_1413c6f30(a1->f0x48_64, 1);
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v29 = v28->f0x8_32;
    }
    sub_1413c7a10(v5, v29);
    sub_1413c7a10(a1->f0x48_64, 0);
    v30 = (struct s_1413caa60_38 *)sub_1413c6f30(a1->f0x48_64, 2);
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = *(uint128_u *)(v30->f0x8_64 + 16);
    }
    *(uint128_u *)local_c8 = v31;
    v32 = *(float_u *)local_c8;
    v33 = *(float_u *)&local_c8[8];
    v34 = *(float_u *)&local_c8[4];
    v35 = *(float_u *)&local_c8[12];
    local_b8 = as_u32(v32);
    local_b4 = as_u32(v34);
    local_b0 = as_u32(v33);
    local_ac = as_u32(v35);
    if (!(v32 >= v33) && !(v34 >= v35)) {
        sub_1413c8260(v5, &local_b8);
        v36 = (struct s_1413caa60_16 *)a1->f0x48_64;
        *(uint128_u *)local_c8 = 0;
        sub_1413c8260(v36, local_c8);
    }
    sub_141384840(v5, a1->f0x48_64);
    v37 = v5 == NULL;
    if (!v37) {
        v5->f0x8_64 = v5->f0x8_64 + 1;
    }
    v38 = (struct s_1413caa60_16 *)a1->f0x48_64;
    if (v38 != NULL) {
        v39 = v38->f0x8_64;
        v38->f0x8_64 = v39 - 1;
        if (v39 == 1) {
            sub_1413793c0(v38);
        }
    }
    a1->f0x48_64 = (uint64_t)v5;
    if (!v37) {
        v40 = v5->f0x8_64;
        v5->f0x8_64 = v40 - 1;
        if (v40 == 1) {
            sub_1413793c0(v5);
        }
    }
    return v5;
}
