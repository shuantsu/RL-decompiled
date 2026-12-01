/* class_141c07128::class_141c07128 @ 0x140586c30
 * name: class_141c07128::class_141c07128 (vtable); C name class_141c07128__ctor
 * 1068 bytes, 37 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6460, unwind sub_1419c6480, unwind sub_1419c64a0, unwind sub_1419c64d0
 * calls:
 *   0x140586ce0 sub_140324c10
 *   0x140586cfc memcpy (import)
 *   0x140586db5 sub_14033b1c0
 *   0x140586dd8 sub_140337760
 *   0x140586de5 sub_140324820
 *   0x140586df2 sub_14033b1b0
 *   0x140586e02 sub_14033b4d0
 *   0x140586e16 sub_1403ab3f0
 *   0x140586e45 sub_140396550
 *   0x140586e5e sub_140324820
 *   0x140586e7b sub_140337760
 *   0x140586e97 sub_14039fd60
 *   0x140586ece sub_140324960
 *   0x140587029 sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c07000 u"Corrupt texture [%s]! Missing bulk data for MipIndex=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b7b338 g_141b7b338 stored
 *   0x141c07128 g_141c07128 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1778 g_1423c1778 read 4
 * constructor candidate of class_141c07128 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c07128__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07128; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_32, f0x68_64, f0x70_64, f0x78_32, f0x80_64, f0x88_32, … (22 in all) */

struct s_140586c30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586c30_3) == 12, "");

struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0xe2_8, f0x150_64, f0x158_32, f0x200_8, f0x230_32, f0x270_64 */

struct s_140586c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586c30_32) == 96, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140586c30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586c30_33) == 16, "");

// 0x140586c30 class_141c07128__ctor (1068 bytes)
// likely: the result (heuristic)
struct class_141c07128 *class_141c07128__ctor(struct class_141c07128 *this, struct class_141c076c0 *a2, uint32_t a3, struct s_140586c30_3 *a4)
{
    int32_t v1, v4;
    uint64_t v2, v3, v6, v9, v13, v21, v28;
    struct class_141c076c0 *v5, *v7, *v14;
    bool v8;
    void *v10;
    uint32_t v11, v15, v17, v19, v22, v27, v29, v30;
    struct s_140586c30_32 *v12;
    struct s_140586c30_33 *v16, *v18, *v20;
    uint128_t v23, v24, v25, v26;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xc7efffffe0000000;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->vt = (void *)&g_141b7b338;
    this->f0x60_32 = 0;
    this->vt = (void *)&g_141c07128;
    this->f0x68_64 = (uint64_t)a2;
    this->f0x70_64 = a2->f0x270_64;
    shadow_1 = (uint64_t)&this->f0x80_64;
    v1 = a4->f0x8_32;
    this->f0x80_64 = 0;
    this->f0x88_32 = v1;
    this->f0x8c_32 = v1;
    v2 = this->f0x80_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x80_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = this->f0x88_32;
    if (v4 != 0) {
        memcpy(v3, a4->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = this->f0x188_32 & 0xfffffffc;
    this->f0x18c_32 = 0;
    v5 = (struct class_141c076c0 *)this->f0x68_64;
    this->f0x58_32 = ~v5->f0x60_32 & 1;
    if (v5->f0x230_32 == 0) {
        v6 = this->f0x68_64 + 560;
        *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    }
    v7 = (struct class_141c076c0 *)this->f0x68_64;
    this->f0x78_32 = v7->f0x158_32 - a3;
    v8 = v7->f0xe2_8 != 26;
    v9 = 0xffffffffffffff70 - (uint64_t)this;
    shadow_1 = v9;
    v10 = (void *)this + 144;
    v11 = 0;
    do {
        *(uint64_u *)v10 = 0;
        if ((int32_t)v11 >= *(int32_u *)(this->f0x68_64 + 344)) goto continue_b35;
        v12 = *(ptr_u *)(v10 + (v9 + a2->f0x150_64));
        if ((int32_t)v11 >= (int32_t)this->f0x78_32) {
            if ((uint32_t)sub_14033b1b0(v12) != 0) {
                if ((uint32_t)sub_14033b4d0(v12) == 0) {
                    sub_140337760(v12, (void *)this + (((int64_t)(int32_t)v11 + 18) << 3), v8);
                } else {
                    sub_1403ab3f0(a2, &local_58, 0);
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Corrupt texture [%s]! Missing bulk data for MipIndex=%d", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, v11) /* likely */;
                    *(uint64_u *)local_50 = 0;
                    v13 = local_58;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        local_58 = 0;
                    }
                }
            }
        } else if (*(uint32_u *)&g_1423c1778 != 0) {
            if ((uint32_t)sub_14033b1c0(v12) != 0) {
                shadow_3 = 0;
                sub_140337760(v12, &shadow_3, v8);
                sub_140324820(shadow_3) /* likely */;
            }
        }
        v14 = (struct class_141c076c0 *)this->f0x68_64;
        if (v14->f0x200_8 == 3) {
            v15 = v14->f0x60_32 & 1;
            if (((uint32_t)sub_14039fd60() & 0x3063) != 0 && v15 != 0) {
                v16 = *(ptr_u *)v10;
                if (v16 != NULL) {
                    v17 = v12->f0x5c_32 * v12->f0x58_32;
                    v18 = (struct s_140586c30_33 *)sub_140324960(v17 << 2, 8) /* likely */;
                    *(ptr_u *)v10 = v18;
                    if (v17 != 0) {
                        if (v17 < 16) {
                            v19 = 0;
                            v20 = v16;
                        } else {
                            v21 = v17 - 1;
                            if ((uint64_t)v18 > v21 + (uint64_t)v16 || (uint64_t)v18 + (v21 << 2) < (uint64_t)v16) {
                                v20 = v16;
                                v22 = 0;
                                do {
                                    v23 = v_shuffle16x8(v_shuffle8x16((uint128_t)v20->f0x0_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                                    *(uint128_u *)v18 = v_shl32x4(v_shl32x4(v_shl32x4(v23, 8) | v23, 8) | v23, 8) | v23;
                                    v24 = v_shuffle16x8(v_shuffle8x16((uint128_t)v20->f0x4_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                                    *(uint128_u *)((void *)v18 + 16) = v_shl32x4(v_shl32x4(v_shl32x4(v24, 8) | v24, 8) | v24, 8) | v24;
                                    v25 = v_shuffle16x8(v_shuffle8x16((uint128_t)v20->f0x8_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                                    *(uint128_u *)((void *)v18 + 32) = v_shl32x4(v_shl32x4(v_shl32x4(v25, 8) | v25, 8) | v25, 8) | v25;
                                    v26 = v_shuffle16x8(v_shuffle8x16((uint128_t)v20->f0xc_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                                    v20 = (void *)v20 + 16;
                                    *(uint128_u *)((void *)v18 + 48) = v_shl32x4(v_shl32x4(v_shl32x4(v26, 8) | v26, 8) | v26, 8) | v26;
                                    v18 = (void *)v18 + 64;
                                    v27 = v22 + 16;
                                    v22 = v27;
                                } while (v22 < (v17 & 0xfffffff0));
                                if (v27 >= v17) goto L_b32;
                                v19 = v27;
                            } else {
                                v19 = 0;
                                v20 = v16;
                            }
                        }
                        v28 = v17 - v19;
                        do {
                            v29 = v20->f0x0_8;
                            v18->f0x0_32 = (((((v29 << 8) | v29) << 8) | v29) << 8) | v29;
                            v20 = (void *)v20 + 1;
                            v18 = (void *)v18 + 4;
                            v28 = v28 - 1;
                        } while (v28 != 0);
                    }
                L_b32:
                    sub_140324820(v16) /* likely */;
                }
            }
        }
        v9 = shadow_1;
    continue_b35:
        v30 = v11 + 1;
        v10 = v10 + 8;
        v11 = v30;
    } while (v11 < 14);
    return this;
}
