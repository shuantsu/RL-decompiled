/* class_141d71068::vf66 @ 0x140bbfd60
 * name: class_141d71068::vf66 (vtable); C name class_141d71068__vf66
 * 961 bytes, 40 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbfd97 sub_1403c7b60
 *   0x140bbffe9 sub_1403c7b60
 *   0x140bbfff5 sub_1403c7b60
 *   0x140bc0006 sub_1402d86e0
 *   0x140bc0085 sub_14030ce40
 *   0x140bc0095 sub_1403c7b60
 *   0x140bc00a4 sub_1403c7b60
 *   0x140bc00c9 sub_1403c7b60
 *   0x140bc00d5 sub_1403c7b60
 *   0x140bc00ed sub_1403c7b60
 * tail calls:
 *   sub_1403c7b60
 * structure: 20 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d71068 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141d71068 vtable_141d71068 [code]
 * interface:
 *   signature: void class_141d71068__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d71068; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x88_64, f0x90_32 */

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_140bbfd60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_1403c7b60_1 * */
    uint64_t f0xc0_64; /* struct s_1403c7b60_1 * */
    uint8_t _pad_0xc8[32];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64; /* struct s_1403c7b60_1 * */
    uint64_t f0x100_64; /* struct s_1403c7b60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbfd60_32) == 264, "");

struct s_140bbfd60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbfd60_33) == 76, "");

// 0x140bbfd60 class_141d71068__vf66 (961 bytes)
// likely: that there is no result (heuristic)
void class_141d71068__vf66(struct class_141d71068 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v45, *v54;
    uint64_t v2, v4, v5, v8, v26, v27, v30, v44, v47, v55;
    int32_t v3, v6, v10, v12, v17, v21, v22, v28, v32, v34, v39, v46, v51, v53;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v24, v25, v29, v31, v33, v35, v36, v37, v38, v43, v50, v52;
    uint128_t v18, v19, v20, v40, v41, v42;
    uint8_t v23;
    struct s_140bbfd60_32 *v48;
    struct s_140bbfd60_33 *v49;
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
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    v1 = (void *)this + 104;
    sub_1403c7b60(a2, this->f0x60_64);
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v2 = (uint64_t)this + 120;
    *(uint64_u *)&local_108[8] = v2;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v3 = this->f0x90_32;
    if (v3 != 0) {
        v4 = this->f0x88_64;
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
                    goto L_140bbfe54;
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
L_140bbfe54:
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
    v21 = this->f0x90_32;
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
        v26 = this->f0x88_64;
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
                    goto L_140bbff6d;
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
L_140bbff6d:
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
        v47 = *(uint64_u *)v45 + (int64_t)v46 * 24;
        sub_1403c7b60(a2, *(uint64_u *)v47);
        sub_1403c7b60(a2, *(uint64_u *)(v47 + 8));
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    v48 = (struct s_140bbfd60_32 *)shadow_0;
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v49 = (struct s_140bbfd60_33 *)local_78;
        v50 = v49->f0x8_32 - v49->f0x34_32;
        if (v50 < 4) {
            v51 = 1;
        } else {
            v52 = v50 >> 1;
            v51 = (uint32_t)1 << ((uint8_t)((32 - clz32(v52 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v52 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v50 >= 1) {
            v53 = v49->f0x48_32;
            if (v53 != 0) {
                if (v53 >= v51 && v53 <= v51) goto L_b34;
            }
            v49->f0x48_32 = v51;
            sub_14030ce40(v49);
        }
    }
L_b34:
    sub_1403c7b60(a2, v48->f0xb8_64);
    sub_1403c7b60(a2, v48->f0xc0_64);
    v54 = (void *)v48->f0xe8_64;
    v55 = ((int64_t)(int32_t)v48->f0xf0_32 << 5) + (uint64_t)v54;
    while ((uint64_t)v54 != v55) {
        sub_1403c7b60(a2, *(uint64_u *)v54);
        sub_1403c7b60(a2, *(uint64_u *)(v54 + 8));
        v54 = v54 + 32;
    }
    sub_1403c7b60(a2, v48->f0xf8_64);
    sub_1403c7b60(a2, v48->f0x100_64); return;
}
