/* class_141d70df8::vf66 @ 0x140bbf9c0
 * name: class_141d70df8::vf66 (vtable); C name class_141d70df8__vf66
 * 922 bytes, 43 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbf9f1 sub_1403c7b60
 *   0x140bbfa16 sub_1403c7b60
 *   0x140bbfc96 sub_1403c7b60
 *   0x140bbfcb0 sub_1402d86e0
 *   0x140bbfd33 sub_140bc73b0
 * structure: 22 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d70df8 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141d70df8 vtable_141d70df8 [code]
 * interface:
 *   signature: void class_141d70df8__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d70df8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_32, f0xb8_64, f0xc0_32 */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_140bbf9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf9c0_32) == 76, "");

// 0x140bbf9c0 class_141d70df8__vf66 (922 bytes)
// likely: that there is no result (heuristic)
void class_141d70df8__vf66(struct class_141d70df8 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v2, *v3, *v47, *v49, *v51, *v52;
    uint64_t v4, v6, v7, v10, v28, v29, v32, v46, v50;
    int32_t v5, v8, v12, v14, v19, v23, v24, v30, v34, v36, v41, v48, v55, v57;
    uint32_t v9, v11, v13, v15, v16, v17, v18, v26, v27, v31, v33, v35, v37, v38, v39, v40, v45, v54,
        v56;
    uint128_t v20, v21, v22, v42, v43, v44;
    uint8_t v25;
    struct s_140bbf9c0_32 *v53;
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

    sub_1403c7b60(a2, this->f0x68_64);
    v1 = (void *)this->f0x70_64;
    v2 = v1 + ((int64_t)(int32_t)this->f0x78_32 << 3);
    while (v1 != v2) {
        sub_1403c7b60(a2, *(uint64_u *)v1);
        v1 = v1 + 8;
    }
    v3 = (void *)this + 152;
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v4 = (uint64_t)this + 168;
    *(uint64_u *)&local_108[8] = v4;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v5 = this->f0xc0_32;
    if (v5 != 0) {
        v6 = this->f0xb8_64;
        v7 = (v6 == 0 ? v4 : 0) | v6;
        v8 = (v5 - 1) / 32;
        v9 = *(uint32_u *)v7;
        if (v9 != 0) {
            v10 = v9;
            v11 = 0;
        } else {
            v12 = 0;
            v13 = 0;
            do {
                v14 = v12 + 1;
                *(uint32_u *)local_108 = v14;
                v15 = v13 + 32;
                *(uint32_u *)&local_f8[8] = v15;
                if (v14 > v8) {
                    *(uint32_u *)&local_f8[4] = v5;
                    goto L_140bbfae4;
                }
                v16 = *(uint32_u *)(v7 + ((int64_t)v12 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v12 = v14;
                v13 = v15;
            } while (v16 == 0);
            v10 = v16;
            v11 = v15;
        }
        v17 = ~(uint32_t)(v10 - 1) & (uint32_t)v10;
        *(uint32_u *)&local_108[4] = v17;
        if (v17 != 0) {
            v18 = 31 - (uint32_t)(v17 == 0 ? (uint64_t)v17 : (uint64_t)(31 - clz32(v17)));
        } else {
            v18 = 32;
        }
        v19 = v11 - v18 + 31;
        *(uint32_u *)&local_f8[4] = v19;
        if (v19 > v5) {
            *(uint32_u *)&local_f8[4] = v5;
        }
    }
L_140bbfae4:
    *(ptr_u *)local_d8 = v3;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v20 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v20;
    v21 = *(uint128_u *)local_d8;
    v22 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = v3;
    *(uint128_u *)local_a8 = v21;
    *(uint128_u *)local_98 = v22;
    local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v20, v20, 1, 3), 0, 64);
    local_78 = (uint64_t)v3;
    *(uint64_u *)local_70 = 0;
    v23 = this->f0xc0_32;
    v24 = v23 >> 5;
    *(uint32_u *)local_108 = v24;
    v25 = (uint32_t)v23 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v25);
    *(uint64_u *)&local_108[8] = v4;
    v26 = shl32(0xffffffff, v25);
    *(uint32_u *)local_f8 = v26;
    *(uint32_u *)&local_f8[4] = v23;
    v27 = (uint32_t)v23 & 0xffffffe0;
    *(uint32_u *)&local_f8[8] = v27;
    if (v23 != v5) {
        v28 = this->f0xb8_64;
        v29 = (v28 == 0 ? v4 : 0) | v28;
        v30 = (v5 - 1) / 32;
        v31 = v26 & *(uint32_u *)(v29 + ((int64_t)v24 << 2));
        if (v31 != 0) {
            v32 = v31;
            v33 = v27;
        } else {
            v34 = v24;
            v35 = v27;
            do {
                v36 = v34 + 1;
                *(uint32_u *)local_108 = v36;
                v37 = v35 + 32;
                *(uint32_u *)&local_f8[8] = v37;
                if (v36 > v30) {
                    *(uint32_u *)&local_f8[4] = v5;
                    goto L_140bbfbfd;
                }
                v38 = *(uint32_u *)(v29 + ((int64_t)v34 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v34 = v36;
                v35 = v37;
            } while (v38 == 0);
            v32 = v38;
            v33 = v37;
        }
        v39 = ~(uint32_t)(v32 - 1) & (uint32_t)v32;
        *(uint32_u *)&local_108[4] = v39;
        if (v39 != 0) {
            v40 = 31 - (uint32_t)(v39 == 0 ? (uint64_t)v39 : (uint64_t)(31 - clz32(v39)));
        } else {
            v40 = 32;
        }
        v41 = v33 - v40 + 31;
        *(uint32_u *)&local_f8[4] = v41;
        if (v41 > v5) {
            *(uint32_u *)&local_f8[4] = v5;
        }
    }
L_140bbfbfd:
    *(ptr_u *)local_d8 = v3;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v42 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v42;
    v43 = *(uint128_u *)local_d8;
    v44 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = v3;
    local_68 = v43;
    local_58 = v44;
    local_48 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v42, v42, 1, 3), 0, 64);
    local_38 = (uint64_t)v3;
    local_30 = 0;
    v45 = *(uint32_u *)&local_d8[28];
    v46 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v47 = *(ptr_u *)local_a8;
        v48 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v48 == v45 && *(uint64_u *)local_98 == v46 && v47 == v3) break;
        v49 = *(ptr_u *)v47;
        v50 = (int64_t)v48 * 88 + (uint64_t)v49;
        v51 = v49 + ((*(int32_u *)(v50 + 72) + ((int64_t)v48 * 11 + 1)) << 3);
        v52 = (void *)(v50 + 8);
        if (v52 == v51) goto continue_b29;
        do {
            sub_1403c7b60(a2, *(uint64_u *)v52);
            v52 = v52 + 8;
        } while (v52 != v51);
    continue_b29:
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 == 0 || *(uint32_u *)&local_70[4] == 0) {
        return;
    }
    v53 = (struct s_140bbf9c0_32 *)local_78;
    v54 = v53->f0x8_32 - v53->f0x34_32;
    if (v54 < 4) {
        v55 = 1;
    } else {
        v56 = v54 >> 1;
        v55 = (uint32_t)1 << ((uint8_t)((32 - clz32(v56 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v56 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v54 < 1) {
        return;
    }
    v57 = v53->f0x48_32;
    if (v57 != 0) {
        if (v57 >= v55 && v57 <= v55) {
            return;
        }
    }
    v53->f0x48_32 = v55;
    sub_140bc73b0(v53);
    return;
}
