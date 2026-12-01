/* class_141eb45c0::vf91 @ 0x140ebbef0
 * name: class_141eb45c0::vf91 (vtable); C name class_141eb45c0__vf91
 * 965 bytes, 58 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebbf10 class_141e63a78::vf91
 *   0x140ebbf3b sub_140e397a0
 *   0x140ebbf47 sub_140e421a0
 *   0x140ebbf56 sub_1403717d0
 *   0x140ebbfc0 sub_140f4da40
 *   0x140ebc03e sub_140f7c810
 *   0x140ebc05b wcsstr (import)
 *   0x140ebc0cc sub_140324c10
 *   0x140ebc0e5 sub_140324e20
 *   0x140ebc104 sub_1402d7bd0
 *   0x140ebc124 sub_140324c10
 *   0x140ebc171 sub_140324c10
 *   0x140ebc192 memcpy (import)
 *   0x140ebc1a1 sub_1403c4d50
 *   0x140ebc1d6 sub_140324c10
 *   0x140ebc203 memcpy (import)
 *   0x140ebc21a sub_140324820
 *   0x140ebc251 sub_140324c10
 *   0x140ebc277 memcpy (import)
 *   0x140ebc28d sub_140324820
 *   0x140ebc2a7 sub_140324820
 * structure: 30 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7c2fc g_141e7c2fc arg
 *   0x142512810 g_142512810 read|write 8
 * class: class_141eb45c0 (slot 91, overrides class_141e63a78::vf91) [likely]
 * vtable slots:
 *   slot 91 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141eb45c0__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebbef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbef0_1) == 16, "");

struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ebbef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140ebbef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbef0_32) == 216, "");

struct s_140ebbef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbef0_33) == 180, "");

struct s_140ebbef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbef0_34) == 164, "");

struct s_140ebbef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140ebbef0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbef0_35) == 88, "");

struct s_140ebbef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebbef0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbef0_36) == 136, "");

// 0x140ebbef0 class_141eb45c0__vf91 (965 bytes)
// likely: that there is no result (heuristic)
void class_141eb45c0__vf91(struct class_141eb45c0 *this, struct s_140ebbef0_1 *a2)
{
    void *v1, *v32, *v37, *v38;
    struct s_1403ad810_0 *v2;
    struct s_140ebbef0_33 *v3;
    uint64_t v4, v7, v10, v12, v14, v17, v20, v25, v26, v27, v28, v29, v30, v33, v34, v36, v39, v40, v42;
    int32_t v5, v8, v15, v16, v18, v21, v22, v23, v24, v31, v35, v41, v43, v44;
    struct s_140ebbef0_34 *v6;
    struct s_140ebbef0_35 *v9;
    struct s_140ebbef0_36 *v11;
    uint32_t v13;
    bool v19;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    class_141e63a78__vf91((struct class_141e63a78 *)__noarg, a2);
    if (this->f0x78_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)this->f0x70_64;
    }
    v2 = *(ptr_u *)&g_142512810;
    if (v2 == NULL) {
        *(uint64_u *)&g_142512810 = sub_140e397a0(u"ProjectX");
        sub_140e421a0();
        v2 = *(ptr_u *)&g_142512810;
    }
    v3 = *(ptr_u *)(sub_1403717d0(v2, v1) + 208);
    local_78 = (uint64_t)v3;
    shadow_0 = 0;
    if ((int32_t)v3->f0xb0_32 < 1) {
        return;
    }
    shadow_2 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v3->f0xa8_64);
        shadow_3 = (uint64_t)v6;
        if (v6 == NULL) goto continue_b18;
        if ((int32_t)v6->f0xa0_32 < 1) goto continue_b18;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6->f0x98_64 + v7);
            if (v9 != NULL) {
                v10 = sub_140f4da40();
                if (v10 != 0) {
                    v11 = (struct s_140ebbef0_36 *)v9->f0x50_64;
                    if (v11 == NULL) goto continue_b16;
                    while ((uint64_t)v11 != v10) {
                        v11 = (struct s_140ebbef0_36 *)v11->f0x80_64;
                        if (v11 == NULL) goto continue_b16;
                    }
                }
                sub_140f7c810(v9, &local_60);
                v12 = wcsstr(*(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, &g_141e7c2fc) /* likely */;
                v13 = *(uint32_u *)local_58;
                v14 = local_60;
                if (v12 == 0) {
                    v15 = 0xffffffff;
                } else {
                    v15 = (int64_t)(v12 - (v13 != 0 ? v14 : (uint64_t)&g_141a682c0)) >> 1;
                }
                v16 = v13 == 0 ? 0 : v13 - 1;
                if (v15 > -1) {
                    v17 = (uint32_t)(v15 < v16 ? v15 : v16);
                } else {
                    v17 = 0;
                }
                v18 = (uint32_t)v17 == 0 ? 0 : (uint32_t)(v17 + 1);
                local_50 = 0;
                *(uint32_u *)local_48 = v18;
                *(uint32_u *)&local_48[4] = v18;
                v19 = v18 < 1;
                if (v19) {
                    v20 = 0;
                } else {
                    v20 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                    local_50 = v20;
                }
                if (v18 != 0) {
                    sub_140324e20(v20, v13 != 0 ? v14 : (uint64_t)&g_141a682c0, (uint32_t)v18) /* likely */;
                }
                v21 = a2->f0x8_32;
                v22 = v21 + 1;
                a2->f0x8_32 = v22;
                v23 = a2->f0xc_32;
                if (v22 > v23) {
                    v24 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 32);
                    a2->f0xc_32 = v24;
                    v25 = a2->f0x0_64;
                    if (v25 != 0 || v24 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 5), 8) /* likely */;
                    }
                }
                v26 = (int64_t)v21 << 5;
                v27 = v26 + a2->f0x0_64;
                *(uint128_u *)v27 = 0;
                *(uint128_u *)(v27 + 16) = 0;
                v28 = a2->f0x0_64 + v26;
                if (v9->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v9 + 72, &local_70);
                    v29 = *(uint32_u *)local_68;
                } else {
                    local_70 = 0;
                    *(uint32_u *)local_68 = 16;
                    *(uint32_u *)&local_68[4] = 16;
                    v30 = sub_140324c10(0, 32, 8) /* likely */;
                    local_70 = v30;
                    v31 = *(uint32_u *)local_68;
                    if (v31 == 0) {
                        v29 = v31;
                    } else {
                        memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
                        v29 = *(uint32_u *)local_68;
                    }
                }
                if (v28 != (uint64_t)&local_70) {
                    *(uint32_u *)(v28 + 12) = v29;
                    v32 = (void *)(v28 + 8);
                    *(uint32_u *)v32 = v29;
                    v33 = *(uint64_u *)v28;
                    if (v33 == 0) {
                        if ((int32_t)v29 < 1) {
                            v34 = 0;
                            goto L_b43;
                        }
                    }
                    v34 = sub_140324c10(v33, (uint32_t)(v29 << 1), 8) /* likely */;
                    *(uint64_u *)v28 = v34;
                    v29 = *(uint32_u *)local_68;
                L_b43:
                    v35 = *(uint32_u *)v32;
                    if (v35 != 0) {
                        memcpy(v34, (uint32_t)v29 != 0 ? local_70 : (uint64_t)&g_141a682c0, (int64_t)v35 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_68 = 0;
                v36 = local_70;
                if (v36 != 0) {
                    sub_140324820(v36) /* likely */;
                    local_70 = 0;
                }
                v37 = (void *)(v28 + 16);
                if ((void *)v37 != &local_50) {
                    *(uint32_u *)(v28 + 28) = v18;
                    v38 = (void *)(v28 + 24);
                    *(uint32_u *)v38 = v18;
                    v39 = *(uint64_u *)v37;
                    if (v39 != 0 || !v19) {
                        v40 = sub_140324c10(v39, (uint32_t)(v18 << 1), 8) /* likely */;
                        *(uint64_u *)v37 = v40;
                    } else {
                        v40 = 0;
                    }
                    v41 = *(uint32_u *)v38;
                    if (v41 != 0) {
                        memcpy(v40, v18 != 0 ? v20 : (uint64_t)&g_141a682c0, (int64_t)v41 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_48 = 0;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_50 = 0;
                }
                *(uint64_u *)local_58 = 0;
                v42 = local_60;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                    local_60 = 0;
                }
            }
        continue_b16:
            v43 = v8 + 1;
            v6 = (struct s_140ebbef0_34 *)shadow_3;
            v7 = v7 + 8;
            v8 = v43;
        } while (v8 < (int32_t)v6->f0xa0_32);
        v5 = shadow_0;
        v4 = shadow_2;
    continue_b18:
        v44 = v5 + 1;
        shadow_0 = v44;
        v4 = v4 + 8;
        shadow_2 = v4;
        v3 = (struct s_140ebbef0_33 *)local_78;
        v5 = v44;
    } while (v5 < (int32_t)v3->f0xb0_32);
    return;
}
