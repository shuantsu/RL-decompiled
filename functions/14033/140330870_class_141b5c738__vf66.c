/* class_141b5c738::vf66 @ 0x140330870
 * name: class_141b5c738::vf66 (vtable); C name class_141b5c738__vf66
 * 706 bytes, 28 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140330ad7 sub_1403c7b60
 *   0x140330ae8 sub_1402d86e0
 *   0x140330b0b sub_1402d6370
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5c738 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141b5c738 vtable_141b5c738 [code]
 * interface:
 *   signature: void class_141b5c738__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5c738; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_140330870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330870_32) == 56, "");

// 0x140330870 class_141b5c738__vf66 (706 bytes)
// likely: that there is no result (heuristic)
void class_141b5c738__vf66(struct class_141b5c738 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v46;
    uint64_t v2, v4, v5, v8, v26, v27, v30, v45;
    int32_t v3, v6, v10, v12, v17, v21, v22, v28, v32, v34, v40, v47;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v24, v25, v29, v31, v33, v35, v36, v37, v39, v44;
    uint128_t v18, v19, v20, v41, v42, v43;
    uint8_t v23;
    bool v38;
    struct s_140330870_32 *v48;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint64_t local_68;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)this + 112;
    *(uint32_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[4] = 1;
    v2 = (uint64_t)this + 128;
    *(uint64_u *)&local_f8[8] = v2;
    *(uint32_u *)local_e8 = 0xffffffff;
    *(uint64_u *)&local_e8[4] = 0;
    v3 = this->f0x98_32;
    if (v3 != 0) {
        v4 = this->f0x90_64;
        v5 = (v4 == 0 ? v2 : 0) | v4;
        v6 = (v3 - 1) / 32;
        v7 = *(uint32_u *)v5;
        if (v7 != 0) {
            v8 = v7;
            v9 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 + 1;
                *(uint32_u *)local_f8 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_e8[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_e8[4] = v3;
                    goto L_140330955;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_e8 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_f8[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_e8[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_e8[4] = v3;
        }
    }
L_140330955:
    *(ptr_u *)local_c8 = v1;
    *(uint128_u *)&local_c8[8] = *(uint128_u *)local_f8;
    v18 = *(uint128_u *)local_e8;
    *(uint128_u *)&local_c8[24] = v18;
    v19 = *(uint128_u *)local_c8;
    v20 = *(uint128_u *)&local_c8[16];
    *(ptr_u *)&local_c8[40] = v1;
    *(uint128_u *)local_98 = v19;
    *(uint128_u *)local_88 = v20;
    local_78 = insert128(*(uint128_u *)&local_c8[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    local_68 = (uint64_t)v1;
    *(uint64_u *)local_60 = 0;
    v21 = this->f0x98_32;
    v22 = v21 >> 5;
    *(uint32_u *)local_f8 = v22;
    v23 = (uint32_t)v21 & 0x1f;
    *(uint32_u *)&local_f8[4] = shl32(1, v23);
    *(uint64_u *)&local_f8[8] = v2;
    v24 = shl32(0xffffffff, v23);
    *(uint32_u *)local_e8 = v24;
    *(uint32_u *)&local_e8[4] = v21;
    v25 = (uint32_t)v21 & 0xffffffe0;
    *(uint32_u *)&local_e8[8] = v25;
    if (v21 != v3) {
        v26 = this->f0x90_64;
        v27 = (v26 == 0 ? v2 : 0) | v26;
        v28 = (v3 - 1) / 32;
        v29 = v24 & *(uint32_u *)(v27 + ((int64_t)v22 << 2));
        if (v29 != 0) {
            v30 = v29;
            v31 = v25;
        } else {
            v32 = v22;
            v33 = v25;
            do {
                v34 = v32 + 1;
                *(uint32_u *)local_f8 = v34;
                v35 = v33 + 32;
                *(uint32_u *)&local_e8[8] = v35;
                if (v34 > v28) {
                    *(uint32_u *)&local_e8[4] = v3;
                    goto L_b19;
                }
                v36 = *(uint32_u *)(v27 + ((int64_t)v32 << 2) + 4);
                *(uint32_u *)local_e8 = 0xffffffff;
                v32 = v34;
                v33 = v35;
            } while (v36 == 0);
            v30 = v36;
            v31 = v35;
        }
        v37 = ~(uint32_t)(v30 - 1) & (uint32_t)v30;
        *(uint32_u *)&local_f8[4] = v37;
        v38 = v37 == 0;
        if (v38) {
            v39 = 32;
        } else {
            v39 = 31 - (uint32_t)(v38 ? (uint64_t)v37 : (uint64_t)(31 - clz32(v37)));
        }
        v40 = v31 - v39 + 31;
        *(uint32_u *)&local_e8[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_e8[4] = v3;
        }
    }
L_b19:
    *(ptr_u *)local_c8 = v1;
    *(uint128_u *)&local_c8[8] = *(uint128_u *)local_f8;
    v41 = *(uint128_u *)local_e8;
    *(uint128_u *)&local_c8[24] = v41;
    v42 = *(uint128_u *)local_c8;
    v43 = *(uint128_u *)&local_c8[16];
    *(ptr_u *)&local_d8[8] = v1;
    local_58 = v42;
    local_48 = v43;
    local_38 = insert128(*(uint128_u *)local_d8, (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    local_28 = (uint64_t)v1;
    local_20 = 0;
    v44 = *(uint32_u *)&local_c8[28];
    v45 = *(uint64_u *)&local_c8[16];
    for (;;) {
        v46 = *(ptr_u *)local_98;
        v47 = *(uint32_u *)&local_88[12];
        if ((uint32_t)v47 == v44 && *(uint64_u *)local_88 == v45 && v46 == v1) break;
        sub_1403c7b60(a2, *(uint64_u *)(((int64_t)v47 << 5) + *(uint64_u *)v46 + 16));
        *(uint32_u *)&local_88[8] = *(uint32_u *)&local_88[8] & ~*(uint32_u *)&local_98[12];
        sub_1402d86e0(&local_98[8]);
    }
    if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
        v48 = (struct s_140330870_32 *)local_68;
        sub_1402d6370(v48, v48->f0x8_32 - v48->f0x34_32, 1);
    }
    return;
}
