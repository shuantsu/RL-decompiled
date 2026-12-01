/* class_141eb0b70::vf66 @ 0x140ebd540
 * name: class_141eb0b70::vf66 (vtable); C name class_141eb0b70__vf66
 * 844 bytes, 39 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebd7c8 sub_1403c7b60
 *   0x140ebd7e2 sub_1402d86e0
 *   0x140ebd865 sub_1402daf70
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eb0b70 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141eb0b70 vtable_141eb0b70 [code]
 * interface:
 *   signature: void class_141eb0b70__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141eb0b70; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32 */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_140ebd540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd540_32) == 76, "");

// 0x140ebd540 class_141eb0b70__vf66 (844 bytes)
// likely: that there is no result (heuristic)
void class_141eb0b70__vf66(struct class_141eb0b70 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v45, *v48, *v49;
    uint64_t v2, v4, v5, v8, v26, v27, v30, v44, v47;
    int32_t v3, v6, v10, v12, v17, v21, v22, v28, v32, v34, v39, v46, v52, v54;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v24, v25, v29, v31, v33, v35, v36, v37, v38, v43, v51, v53;
    uint128_t v18, v19, v20, v40, v41, v42;
    uint8_t v23;
    struct s_140ebd540_32 *v50;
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

    v1 = (void *)this + 304;
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v2 = (uint64_t)this + 320;
    *(uint64_u *)&local_108[8] = v2;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v3 = this->f0x158_32;
    if (v3 != 0) {
        v4 = this->f0x150_64;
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
                *(uint32_u *)local_108 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_f8[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_f8[4] = v3;
                    goto L_140ebd627;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_108[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_f8[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_f8[4] = v3;
        }
    }
L_140ebd627:
    *(ptr_u *)local_d8 = v1;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v18 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v18;
    v19 = *(uint128_u *)local_d8;
    v20 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = v1;
    *(uint128_u *)local_a8 = v19;
    *(uint128_u *)local_98 = v20;
    local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    local_78 = (uint64_t)v1;
    *(uint64_u *)local_70 = 0;
    v21 = this->f0x158_32;
    v22 = v21 >> 5;
    *(uint32_u *)local_108 = v22;
    v23 = (uint32_t)v21 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v23);
    *(uint64_u *)&local_108[8] = v2;
    v24 = shl32(0xffffffff, v23);
    *(uint32_u *)local_f8 = v24;
    *(uint32_u *)&local_f8[4] = v21;
    v25 = (uint32_t)v21 & 0xffffffe0;
    *(uint32_u *)&local_f8[8] = v25;
    if (v21 != v3) {
        v26 = this->f0x150_64;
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
                *(uint32_u *)local_108 = v34;
                v35 = v33 + 32;
                *(uint32_u *)&local_f8[8] = v35;
                if (v34 > v28) {
                    *(uint32_u *)&local_f8[4] = v3;
                    goto L_140ebd73d;
                }
                v36 = *(uint32_u *)(v27 + ((int64_t)v32 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v32 = v34;
                v33 = v35;
            } while (v36 == 0);
            v30 = v36;
            v31 = v35;
        }
        v37 = ~(uint32_t)(v30 - 1) & (uint32_t)v30;
        *(uint32_u *)&local_108[4] = v37;
        if (v37 != 0) {
            v38 = 31 - (uint32_t)(v37 == 0 ? (uint64_t)v37 : (uint64_t)(31 - clz32(v37)));
        } else {
            v38 = 32;
        }
        v39 = v31 - v38 + 31;
        *(uint32_u *)&local_f8[4] = v39;
        if (v39 > v3) {
            *(uint32_u *)&local_f8[4] = v3;
        }
    }
L_140ebd73d:
    *(ptr_u *)local_d8 = v1;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v40 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v40;
    v41 = *(uint128_u *)local_d8;
    v42 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = v1;
    local_68 = v41;
    local_58 = v42;
    local_48 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v40, v40, 1, 3), 0, 64);
    local_38 = (uint64_t)v1;
    local_30 = 0;
    v43 = *(uint32_u *)&local_d8[28];
    v44 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v45 = *(ptr_u *)local_a8;
        v46 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v46 == v43 && *(uint64_u *)local_98 == v44 && v45 == v1) break;
        v47 = ((int64_t)v46 << 5) + *(uint64_u *)v45;
        v48 = *(ptr_u *)(v47 + 8);
        v49 = v48 + ((int64_t)*(int32_u *)(v47 + 16) << 3);
        while (v48 != v49) {
            sub_1403c7b60(a2, *(uint64_u *)v48);
            v48 = v48 + 8;
        }
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 == 0 || *(uint32_u *)&local_70[4] == 0) {
        return;
    }
    v50 = (struct s_140ebd540_32 *)local_78;
    v51 = v50->f0x8_32 - v50->f0x34_32;
    if (v51 < 4) {
        v52 = 1;
    } else {
        v53 = v51 >> 1;
        v52 = (uint32_t)1 << ((uint8_t)((32 - clz32(v53 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v53 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v51 < 1) {
        return;
    }
    v54 = v50->f0x48_32;
    if (v54 != 0) {
        if (v54 >= v52 && v54 <= v52) {
            return;
        }
    }
    v50->f0x48_32 = v52;
    sub_1402daf70(v50);
    return;
}
