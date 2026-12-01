/* sub_1406f70b0 @ 0x1406f70b0
 * 1183 bytes, 46 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f70e7 sub_14039fd60
 *   0x1406f71f6 (indirect)
 *   0x1406f723d sub_1402d7bd0
 *   0x1406f725f sub_140324c10
 *   0x1406f72f5 sub_140300220
 *   0x1406f7327 sub_1403029c0
 *   0x1406f733d sub_140300220
 *   0x1406f73aa sub_140324c10
 *   0x1406f73c3 memcpy (import)
 *   0x1406f73d0 sub_140300650
 *   0x1406f743d sub_140324c10
 *   0x1406f7456 memcpy (import)
 *   0x1406f7463 sub_140300650
 *   0x1406f74bf sub_140324c10
 *   0x1406f74d9 memcpy (import)
 *   0x1406f74f1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406f7502 sub_1406f7550
 *   0x1406f7507 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406f751e sub_140324820
 *   0x1406f752c sub_140324820
 * structure: 27 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c7d120 g_141c7d120 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141c7a738 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1406f70b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x300_64, f0x310_64, f0x318_32, f0x320_8, f0x320_32, f0x324_32 */

struct s_1406f70b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[632];
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f70b0_32) == 744, "");

struct s_1406f70b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[100];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f70b0_33) == 420, "");

struct s_1406f70b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f70b0_34) == 68, "");

struct s_1406f70b0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad1_0x10[16];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f70b0_35) == 40, "");

struct s_1406f70b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1208 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f70b0_36) == 16, "");

struct class_141c7d120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32 */

struct s_1406f7550_1; /* likely: accessed elsewhere (types.h) */

struct s_1406f7550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f70b0 sub_1406f70b0 (1183 bytes)
// likely: that there is no result (heuristic)
void sub_1406f70b0(struct class_141c7a738 *this)
{
    struct s_1406f70b0_32 *v1;
    struct s_1406f70b0_33 *v2;
    uint32_t v3, v4, v6, v8, v13, v14, v16, v18, v24, v31;
    int32_t v5, v9, v21, v25, v26;
    void *v7, *v11, *v23;
    int64_t v10;
    uint64_t v12, v15, v19, v20, v22, v27, v28, v29, v32, v33, v35, v36;
    struct s_1406f70b0_34 *v17;
    struct s_1406f70b0_35 *v30;
    struct class_141c7d120 *v34;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (this->f0x288_64 == 0) {
        this->f0x320_32 = this->f0x320_32 & 0xfffffffe;
        return;
    }
    if ((this->f0x320_8 & 8) == 0) {
        this->f0x320_32 = this->f0x320_32 & 0xfffffffe;
        return;
    }
    if (((uint32_t)sub_14039fd60() & 0x2002) != 0) {
        this->f0x320_32 = this->f0x320_32 & 0xfffffffe;
        return;
    }
    v1 = (struct s_1406f70b0_32 *)this->f0x288_64;
    v2 = *(ptr_u *)v1->f0x60_64;
    local_50 = (uint64_t)v2;
    if ((this->f0x320_8 & 1) == 0) {
        if (this->f0x324_32 == v2->f0x130_32) {
            this->f0x320_32 = this->f0x320_32 & 0xfffffffe;
            return;
        }
    }
    v3 = v1->f0x2e4_32;
    shadow_3 = v3;
    v4 = v1->f0x2e0_32;
    local_b8 = v4;
    shadow_2 = 0;
    v5 = this->f0x318_32;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = (void *)this->f0x310_64;
        v8 = 0;
        while (*(uint8_t *)v7 != 0) {
            v9 = v8 + 1;
            if (v9 >= v5) {
                v6 = 0;
                goto L_b11;
            }
            v7 = v7 + 1;
            v8 = v9;
        }
        shadow_2 = 1;
        v6 = 1;
    }
L_b11:
    this->f0x324_32 = v2->f0x130_32;
    local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)shadow_0 = 0;
    *(uint32_u *)shadow_1 = 0;
    if ((int32_t)v2->f0x1a0_32 < 1) {
        v10 = 0;
        v11 = NULL;
    } else {
        local_78 = 0;
        v12 = 0;
        v13 = v4;
        v14 = 0;
        v15 = v3;
        v10 = 0;
        v16 = 0;
        v11 = NULL;
        do {
            v17 = (struct s_1406f70b0_34 *)(v2->f0x198_64 + v12);
            local_58 = (uint64_t)v17;
            if ((int32_t)v17->f0x40_32 < 1) goto continue_b23;
            v18 = 0;
            v19 = 0;
            do {
                if ((uint32_t)this->vt->vf187(this, v14, v18, v15, v13, v6) /* likely */ == 0) goto continue_b21;
                v20 = *(uint64_u *)(v19 + v17->f0x38_64);
                *(uint32_u *)local_70 = v20;
                *(uint32_u *)&local_70[4] = *(uint32_u *)shadow_0;
                local_b4 = (v20 >> 32) * 3;
                v21 = (uint32_t)v10 + 1;
                *(uint32_u *)local_a8 = v21;
                if (v21 > (int32_t)v16) {
                    v22 = sub_1402d7bd0((uint32_t)v21, v16, 12);
                    v16 = v22;
                    *(uint32_u *)&local_a8[4] = v22;
                    if (v11 != NULL || (int32_t)v22 >= 1) {
                        v11 = (void *)sub_140324c10(v11, (uint32_t)(v22 * 3) << 2, 8) /* likely */;
                        local_b0 = (uint64_t)v11;
                    }
                }
                v23 = v11 + (int64_t)(int32_t)v10 * 12;
                *(uint64_u *)v23 = *(uint64_u *)local_70;
                v24 = local_b4;
                *(uint32_u *)(v23 + 8) = v24;
                *(uint32_u *)shadow_0 = *(uint32_u *)shadow_0 + v24;
                v17 = (struct s_1406f70b0_34 *)local_58;
                v10 = (uint32_t)v21;
            continue_b21:
                v25 = v18 + 1;
                v14 = *(uint32_u *)shadow_1;
                v15 = shadow_3;
                v13 = local_b8;
                v6 = shadow_2;
                v18 = v25;
                v19 = v19 + 8;
            } while ((int32_t)v18 < (int32_t)v17->f0x40_32);
            v12 = local_78;
            v2 = (struct s_1406f70b0_33 *)local_50;
        continue_b23:
            v26 = v14 + 1;
            *(uint32_u *)shadow_1 = v26;
            v12 = v12 + 80;
            local_78 = v12;
            v6 = shadow_2;
            v14 = v26;
        } while ((int32_t)v14 < (int32_t)v2->f0x1a0_32);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v27 = this->f0x300_64 + 8;
        local_a0 = (uint64_t)&g_141c7d120;
        local_98 = (uint64_t)v2 + 240;
        local_90 = v27;
        *(ptr_u *)shadow_0 = &local_88;
        local_88 = 0;
        *(uint32_u *)&local_80[4] = 0;
        *(uint32_u *)local_80 = 0;
        if ((int32_t)v10 >= 1) {
            *(uint32_u *)&local_80[4] = v10;
            v28 = sub_140324c10(0, (uint32_t)(v10 * 3) << 2, 8) /* likely */;
            local_88 = v28;
            memcpy(v28, v11, (int64_t)(int32_t)v10 * 12) /* likely */;
            *(uint32_u *)local_80 = v10;
        }
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406f7550(local_98, local_90, &local_88);
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_80 = 0;
        v29 = local_88;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
    } else {
        sub_140300220(local_70, &g_1424f6f60, 40);
        v30 = (struct s_1406f70b0_35 *)local_68;
        v31 = local_60 - (uint32_t)(uint64_t)v30;
        if (v31 > 39) {
            *(ptr_u *)shadow_0 = v30;
            if (v30 != NULL) {
                v32 = this->f0x300_64 + 8;
                v30->f0x0_64 = (uint64_t)&g_141c7d120;
                v30->f0x8_64 = (uint64_t)v2 + 240;
                v30->f0x10_64 = v32;
                *(ptr_u *)shadow_1 = (void *)v30 + 24;
                v30->f0x18_64 = 0;
                v30->f0x20_64 = 0;
                if ((void *)&v30->f0x18_64 != &local_b0) {
                    if ((int32_t)v10 >= 1) {
                        v30->f0x24_32 = v10;
                        v33 = sub_140324c10(0, (uint32_t)(v10 * 3) << 2, 8) /* likely */;
                        v30->f0x18_64 = v33;
                        memcpy(v33, v11, (int64_t)(int32_t)v10 * 12) /* likely */;
                        v30->f0x20_32 = v10;
                    }
                }
            }
        } else {
            if (v30 != NULL) {
                v30->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v30->f0x8_32 = v31;
            }
            sub_1403029c0(local_70);
            v34 = *(ptr_u *)(sub_140300220(&local_a0, &g_1424f6f60, 40) + 8);
            *(ptr_u *)shadow_0 = v34;
            if (v34 != NULL) {
                v35 = this->f0x300_64 + 8;
                v34->vt = (void *)&g_141c7d120;
                v34->f0x8_64 = (uint64_t)v2 + 240;
                v34->f0x10_64 = v35;
                *(ptr_u *)shadow_1 = (void *)v34 + 24;
                v34->f0x18_64 = 0;
                v34->f0x20_64 = 0;
                if ((void *)&v34->f0x18_64 != &local_b0) {
                    if ((int32_t)v10 >= 1) {
                        v34->f0x24_32 = v10;
                        v36 = sub_140324c10(0, (uint32_t)(v10 * 3) << 2, 8) /* likely */;
                        v34->f0x18_64 = v36;
                        memcpy(v36, v11, (int64_t)(int32_t)v10 * 12) /* likely */;
                        v34->f0x20_32 = v10;
                    }
                }
            }
            sub_140300650(&local_a0);
        }
        sub_140300650(local_70);
    }
    if (v11 != NULL) {
        sub_140324820(v11) /* likely */;
    }
    this->f0x320_32 = this->f0x320_32 & 0xfffffffe;
    return;
}
