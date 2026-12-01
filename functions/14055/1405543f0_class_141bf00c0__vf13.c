/* class_141bf00c0::vf13 @ 0x1405543f0
 * name: class_141bf00c0::vf13 (vtable); C name class_141bf00c0__vf13
 * 990 bytes, 41 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055441a sub_1403b6a50
 *   0x140554449 sub_140551130
 *   0x140554461 sub_14043afe0
 *   0x14055448e (indirect)
 *   0x1405544c3 (indirect)
 *   0x1405544da (indirect)
 *   0x14055473b sub_1409bfe30
 *   0x14055474c sub_1402d86e0
 *   0x140554763 sub_140553280
 *   0x1405547a1 (indirect)
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bf00c0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141bf00c0 vtable_141bf00c0 [code]
 * interface:
 *   signature: void class_141bf00c0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405543f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405543f0_1) == 116, "");

struct class_141bf00c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x78_32, f0x7c_32, f0x90_64, f0x98_32, f0x9c_32, f0xb8_32, f0xc4_32, f0xc8_64, f0xd0_32 */

struct s_1409bfe30_0; /* likely: accessed elsewhere (types.h) */

struct s_140553280_0; /* likely: accessed elsewhere (types.h) */

struct s_1405543f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405543f0_32) == 504, "");

// 0x1405543f0 class_141bf00c0__vf13 (990 bytes)
// likely: that there is no result (heuristic)
void class_141bf00c0__vf13(struct class_141bf00c0 *this, struct s_1405543f0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v9, v27, v28, v31, v46;
    void *v2, *v47, *v50, *v51;
    int32_t v4, v7, v11, v13, v18, v22, v23, v29, v33, v35, v41, v48;
    uint32_t v8, v10, v12, v14, v15, v16, v17, v25, v26, v30, v32, v34, v36, v37, v38, v40, v45;
    uint128_t v19, v20, v21, v42, v43, v44;
    uint8_t v24;
    bool v39;
    struct s_1405543f0_32 *v49;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    sub_1403b6a50(this, a2);
    if (a2->f0x1c_32 == 0) {
        if (a2->f0x18_32 != 0) {
            sub_140551130(this, a2, (uint32_t)(this->f0x10_64 >> 39) & 1);
        }
    } else {
        this->f0xc4_32 = 0;
    }
    if ((int32_t)a2->f0x10_32 >= 22) {
        sub_14043afe0(a2, (void *)this + 200);
    }
    if (a2->f0x70_32 != 0) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x78_32 * 96, (int64_t)(int32_t)this->f0x7c_32 * 96) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)((int32_t)this->f0x98_32 / 32) << 2, (int64_t)((int32_t)this->f0x9c_32 / 32) << 2) /* likely */;
        v1 = (int64_t)(int32_t)this->f0xb8_32 << 2;
        VCALL(a2, 6)(a2, v1) /* likely */;
        v2 = (void *)this + 112;
        *(uint32_u *)local_108 = 0;
        *(uint32_u *)&local_108[4] = 1;
        v3 = (uint64_t)this + 128;
        *(uint64_u *)&local_108[8] = v3;
        *(uint32_u *)local_f8 = 0xffffffff;
        *(uint64_u *)&local_f8[4] = 0;
        v4 = this->f0x98_32;
        if (v4 != 0) {
            v5 = this->f0x90_64;
            v6 = (v5 == 0 ? v3 : 0) | v5;
            v7 = (v4 - 1) / 32;
            v8 = *(uint32_u *)v6;
            if (v8 != 0) {
                v9 = v8;
                v10 = 0;
            } else {
                v11 = 0;
                v12 = 0;
                do {
                    v13 = v11 + 1;
                    *(uint32_u *)local_108 = v13;
                    v14 = v12 + 32;
                    *(uint32_u *)&local_f8[8] = v14;
                    if (v13 > v7) {
                        *(uint32_u *)&local_f8[4] = v4;
                        goto L_1405545a8;
                    }
                    v15 = *(uint32_u *)(v6 + ((int64_t)v11 << 2) + 4);
                    *(uint32_u *)local_f8 = 0xffffffff;
                    v11 = v13;
                    v12 = v14;
                } while (v15 == 0);
                v9 = v15;
                v10 = v14;
            }
            v16 = ~(uint32_t)(v9 - 1) & (uint32_t)v9;
            *(uint32_u *)&local_108[4] = v16;
            if (v16 != 0) {
                v17 = 31 - (uint32_t)(v16 == 0 ? (uint64_t)v16 : (uint64_t)(31 - clz32(v16)));
            } else {
                v17 = 32;
            }
            v18 = v10 - v17 + 31;
            *(uint32_u *)&local_f8[4] = v18;
            if (v18 > v4) {
                *(uint32_u *)&local_f8[4] = v4;
            }
        }
    L_1405545a8:
        *(ptr_u *)local_d8 = v2;
        *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
        v19 = *(uint128_u *)local_f8;
        *(uint128_u *)&local_d8[24] = v19;
        v20 = *(uint128_u *)local_d8;
        v21 = *(uint128_u *)&local_d8[16];
        *(ptr_u *)&local_d8[40] = v2;
        *(uint128_u *)local_a8 = v20;
        *(uint128_u *)local_98 = v21;
        local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v19, v19, 1, 3), 0, 64);
        local_78 = (uint64_t)v2;
        *(uint64_u *)local_70 = 0;
        v22 = this->f0x98_32;
        v23 = v22 >> 5;
        *(uint32_u *)local_108 = v23;
        v24 = (uint32_t)v22 & 0x1f;
        *(uint32_u *)&local_108[4] = shl32(1, v24);
        *(uint64_u *)&local_108[8] = v3;
        v25 = shl32(0xffffffff, v24);
        *(uint32_u *)local_f8 = v25;
        *(uint32_u *)&local_f8[4] = v22;
        v26 = (uint32_t)v22 & 0xffffffe0;
        *(uint32_u *)&local_f8[8] = v26;
        if (v22 != v4) {
            v27 = this->f0x90_64;
            v28 = (v27 == 0 ? v3 : 0) | v27;
            v29 = (v4 - 1) / 32;
            v30 = v25 & *(uint32_u *)(v28 + ((int64_t)v23 << 2));
            if (v30 != 0) {
                v31 = v30;
                v32 = v26;
            } else {
                v33 = v23;
                v34 = v26;
                do {
                    v35 = v33 + 1;
                    *(uint32_u *)local_108 = v35;
                    v36 = v34 + 32;
                    *(uint32_u *)&local_f8[8] = v36;
                    if (v35 > v29) {
                        *(uint32_u *)&local_f8[4] = v4;
                        goto L_b26;
                    }
                    v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                    *(uint32_u *)local_f8 = 0xffffffff;
                    v33 = v35;
                    v34 = v36;
                } while (v37 == 0);
                v31 = v37;
                v32 = v36;
            }
            v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
            *(uint32_u *)&local_108[4] = v38;
            v39 = v38 == 0;
            if (v39) {
                v40 = 32;
            } else {
                v40 = 31 - (uint32_t)(v39 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
            }
            v41 = v32 - v40 + 31;
            *(uint32_u *)&local_f8[4] = v41;
            if (v41 > v4) {
                *(uint32_u *)&local_f8[4] = v4;
            }
        }
    L_b26:
        *(ptr_u *)local_d8 = v2;
        *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
        v42 = *(uint128_u *)local_f8;
        *(uint128_u *)&local_d8[24] = v42;
        v43 = *(uint128_u *)local_d8;
        v44 = *(uint128_u *)&local_d8[16];
        *(ptr_u *)&local_e8[8] = v2;
        local_68 = v43;
        local_58 = v44;
        local_48 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v42, v42, 1, 3), 0, 64);
        local_38 = (uint64_t)v2;
        local_30 = 0;
        v45 = *(uint32_u *)&local_d8[28];
        v46 = *(uint64_u *)&local_d8[16];
        for (;;) {
            v47 = *(ptr_u *)local_a8;
            v48 = *(uint32_u *)&local_98[12];
            if ((uint32_t)v48 == v45 && *(uint64_u *)local_98 == v46 && v47 == v2) break;
            sub_1409bfe30(*(uint64_u *)((int64_t)v48 * 96 + *(uint64_u *)v47 + 80), a2);
            *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
            sub_1402d86e0(&local_a8[8]);
        }
        if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
            sub_140553280(local_78);
        }
    }
    if (a2->f0x18_32 == 0) {
        return;
    }
    v49 = (struct s_1405543f0_32 *)this->f0x28_64;
    if (v49 != NULL) {
        v50 = (void *)this->f0xc8_64;
        v51 = v50 + ((int64_t)(int32_t)this->f0xd0_32 << 3);
        while (v50 != v51) {
            VCALL(&v49->f0x1f0_64, 5)((void *)v49 + 496, *(uint64_u *)v50) /* likely */;
            v50 = v50 + 8;
        }
    }
    return;
}
