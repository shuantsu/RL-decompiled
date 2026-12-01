/* class_142052d08::vf113 @ 0x141632870
 * name: class_142052d08::vf113 (vtable); C name class_142052d08__vf113
 * 1315 bytes, 57 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416328e1 (indirect)
 *   0x1416328ec sub_1413eb070
 *   0x141632924 (indirect)
 *   0x14163292f (indirect)
 *   0x141632945 (indirect)
 *   0x14163295c sub_1413c4ca0
 *   0x14163297a (indirect)
 *   0x14163298e sub_1413c5580
 *   0x1416329ac sub_14135f720
 *   0x1416329c6 (indirect)
 *   0x1416329da (indirect)
 *   0x1416329e6 (indirect)
 *   0x141632a19 sub_14145e100
 *   0x141632a32 sub_1413c6f80
 *   0x141632a3e sub_1413d1b90
 *   0x141632a52 (indirect)
 *   0x141632a80 sub_14163b0d0
 *   0x141632ad9 sub_14165d0e0
 *   0x141632af5 sub_141596c00
 *   0x141632b01 sub_14157ac90
 *   0x141632b23 sub_141543270
 *   0x141632b31 sub_1416271d0
 *   0x141632b7a sub_14165d0e0
 *   0x141632b96 sub_141596c00
 *   0x141632ba2 sub_14157ac90
 *   0x141632bc4 sub_141543270
 *   0x141632bd4 sub_141623280
 *   0x141632bf7 (indirect)
 *   0x141632c0b sub_14162f240
 *   0x141632c21 sub_14162f240
 *   0x141632c44 sub_14162f430
 *   0x141632c67 sub_14164ab50
 *   0x141632c92 (indirect)
 *   0x141632cac sub_141650390
 *   0x141632cfb (indirect)
 *   0x141632d22 (indirect)
 *   0x141632d39 sub_14162f240
 *   0x141632d60 sub_141543270
 *   0x141632d7a sub_1413793c0
 *   0x141632d82 sub_14135f720
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142030fe8 "flash.display.LoaderInfo"
 *   0x142054310 "root1"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142052d08 (slot 113, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 113 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: void class_142052d08__vf113(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8, f0xb0_64, f0xe0_32, f0x110_64, f0x118_64 */

struct s_141632870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141632870_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_32) == 64, "");

struct s_141632870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141632870_34 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_33) == 32, "");

struct s_141632870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141632870_35 * */
    uint8_t _pad_0x20[104];
    uint64_t f0x88_64; /* struct s_1413c6f80_0 * */
    uint8_t _pad_0x90[17072];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_34) == 17220, "");

struct s_141632870_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_141632870_41 * */
    uint8_t _pad_0x50[792];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_35) == 876, "");

struct s_141632870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_36) == 32, "");

struct s_141632870_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* struct class_4419 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[26];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[46];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_37) == 188, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141632870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_38) == 28, "");

struct s_141632870_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_39) == 28, "");

struct s_141632870_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_40) == 16, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_141632870_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[208];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_41) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141632870_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_42) == 36, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141632870_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_43) == 36, "");

struct s_141632870_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632870_44) == 36, "");

struct class_142053f30; /* likely: a class, its layout is in types.h; fields used here: f0x88_16 */

// 0x141632870 class_142052d08__vf113 (1315 bytes)
// likely: that there is no result (heuristic)
void class_142052d08__vf113(struct class_142052d08 *this)
{
    struct s_141632870_32 *v1;
    struct s_141632870_33 *v2;
    struct s_141632870_34 *v3;
    void *v4, *v9, *v10, *v18, *v23, *v29, *v40, *v42, *v44;
    struct s_141632870_35 *v5, *v11;
    struct s_141632870_36 *v6;
    struct s_141632870_37 *v7, *v15;
    uint8_t v8;
    struct s_141632870_38 *v12;
    struct s_141632870_39 *v13;
    uint32_t v14, v28, v34, v36, v39, v41, v47;
    struct s_141632870_40 *v16;
    bool v17, v22;
    uint64_t v19, v26, v32, v35, v43, v45, v48;
    struct s_141632870_41 *v20, *v25, *v31, *v37, *v38;
    struct s_141632870_42 *v21;
    struct s_14157ac90_1 *v24;
    struct s_141632870_43 *v27;
    struct s_14157ac90_1 *v30;
    struct s_141632870_44 *v33;
    struct class_142053f30 *v46;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141632870_32 *)this->f0xb0_64;
    v2 = (struct s_141632870_33 *)this->f0x20_64;
    v3 = (struct s_141632870_34 *)v2->f0x10_64;
    local_50 = (uint64_t)v1;
    v4 = (void *)v2->f0x18_64;
    v5 = (struct s_141632870_35 *)v3->f0x18_64;
    v6 = (struct s_141632870_36 *)v1->f0x38_64;
    local_48 = 0;
    shadow_0 = 0;
    local_58 = v6->f0x18_64;
    v7 = (struct s_141632870_37 *)VCALL(v4, 4)(v4, v2->f0x10_64, &local_58, this, &shadow_0, 3) /* likely */;
    sub_1413eb070(v7, 1);
    v7->f0x6a_16 = v7->f0x6a_16 | 0x800;
    v7->f0x6a_16 = v7->f0x6a_16 | 0x2000;
    v8 = v7->f0x6d_8;
    v7->f0xb8_32 = v7->f0xb8_32 | 0x1000;
    if (v8 != 0) {
        v9 = (void *)v7 + ((uint64_t)v8 << 2);
        v10 = (void *)VCALL(v9, 2)(v9) /* likely */;
        VCALL(v10, 27)(v10, 0) /* likely */;
    }
    v11 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24);
    v12 = (struct s_141632870_38 *)sub_1413c4ca0(VCALL(v11, 55)(v11) /* likely */, "root1", 5, 0);
    shadow_1 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    VCALL(v7, 128)(v7, &shadow_1) /* likely */;
    v13 = (struct s_141632870_39 *)shadow_1;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    v7->f0x88_16 = v7->f0x88_16 | 1;
    v7->f0x8_32 = v7->f0x8_32 + 1;
    v15 = (struct s_141632870_37 *)this->f0x110_64;
    if (v15 != NULL) {
        sub_14135f720(v15);
    }
    this->f0x110_64 = (uint64_t)v7;
    this->vt->vf39(this, 55.0) /* likely */;
    VCALL(v7, 39)(v7, 55.0) /* likely */;
    v16 = (struct s_141632870_40 *)this->vt->vf70_Bytes(this) /* likely */;
    v17 = v16 == NULL;
    if (!v17) {
        v16->f0x8_64 = v16->f0x8_64 + 1;
    }
    sub_14145e100((void *)this + 216, this, this->f0xe0_32, v7);
    sub_1413c6f80(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 136), 0, v16);
    v7->f0x38_64 = (uint64_t)this;
    sub_1413d1b90(v7);
    v18 = (void *)this + ((uint64_t)this->f0x6d_8 << 2);
    v19 = VCALL(v18, 14)(v18, 0) /* likely */;
    v20 = (struct s_141632870_41 *)v5->f0x48_64;
    v5->f0x368_32 = v5->f0x368_32 + (uint32_t)v19;
    local_68 = (uint64_t)"flash.display.LoaderInfo";
    local_60 = 24;
    v21 = (struct s_141632870_42 *)sub_14163b0d0(v20, &local_68, v20->f0x1a8_64);
    v22 = v21 == NULL;
    if (!v22) {
        v21->f0x20_32 = (v21->f0x20_32 + 1) & 0x8fbfffff;
        v23 = (void *)this + ((uint64_t)this->f0x6d_8 << 2);
        v24 = *(ptr_u *)(v23 + 16);
        if (v24 == NULL) {
            v24 = *(ptr_u *)(v23 + 8);
        }
        if (((uint8_t)(uint64_t)v24 & 1) != 0) {
            v24 = (void *)v24 - 1;
        }
        v25 = (struct s_141632870_41 *)v5->f0x48_64;
        shadow_1 = 0;
        v26 = sub_14165d0e0(v25, &shadow_1, v21, 0, 0) /* likely */;
        v27 = (struct s_141632870_43 *)shadow_1;
        if ((uint8_t)v26 != 0 && v24 != NULL) {
            sub_141596c00(v24, v27);
            sub_14157ac90((void *)v27 + 96, v24);
        }
        if (v27 != NULL && ((uint8_t)(uint64_t)v27 & 1) == 0) {
            v28 = v27->f0x20_32;
            if ((v28 & 0x3fffff) != 0) {
                v27->f0x20_32 = v28 - 1;
                sub_141543270(v27);
            }
        }
    }
    sub_1416271d0((void *)v7 + ((uint64_t)v7->f0x6d_8 << 2));
    if (!v22) {
        v29 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
        v30 = *(ptr_u *)(v29 + 16);
        if (v30 == NULL) {
            v30 = *(ptr_u *)(v29 + 8);
        }
        if (((uint8_t)(uint64_t)v30 & 1) != 0) {
            v30 = (void *)v30 - 1;
        }
        v31 = (struct s_141632870_41 *)v5->f0x48_64;
        shadow_1 = 0;
        v32 = sub_14165d0e0(v31, &shadow_1, v21, 0, 0) /* likely */;
        v33 = (struct s_141632870_44 *)shadow_1;
        if ((uint8_t)v32 != 0 && v30 != NULL) {
            sub_141596c00(v30, v33);
            sub_14157ac90((void *)v33 + 96, v30);
        }
        if (v33 != NULL && ((uint8_t)(uint64_t)v33 & 1) == 0) {
            v34 = v33->f0x20_32;
            if ((v34 & 0x3fffff) != 0) {
                v33->f0x20_32 = v34 - 1;
                sub_141543270(v33);
            }
        }
    }
    v35 = sub_141623280((void *)v7 + ((uint64_t)v7->f0x6d_8 << 2), 0);
    v5->f0x368_32 = v5->f0x368_32 + (uint32_t)v35;
    if ((*(uint8_t *)((void *)v7 + ((uint64_t)v7->f0x6d_8 << 2) + 104) & 4) == 0) {
        VCALL(v7, 113)(v7) /* likely */;
    }
    sub_14162f240(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24), 0);
    sub_14162f240(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24), 1);
    while (v5->f0x368_32 != 0) {
        v36 = v5->f0x368_32;
        v37 = (struct s_141632870_41 *)v5->f0x48_64;
        v5->f0x368_32 = 0;
        sub_14162f430(v37, v36);
        v38 = (struct s_141632870_41 *)v5->f0x48_64;
        if (v38->f0xb0_8 == 0) continue;
        v38->f0xb0_8 = 0;
        sub_14164ab50(v38, (void *)v38 + 184);
        v39 = v38->f0xb8_32;
        if ((uint8_t)(v39 & 0x1f) >= 10) {
            if (((uint8_t)(v39 >> 9) & 1) == 0) {
                sub_141650390((void *)v38 + 184);
            } else {
                v40 = (void *)v38->f0xc0_64;
                v41 = *(uint32_u *)v40;
                *(uint32_u *)v40 = v41 - 1;
                if (v41 == 1) {
                    v42 = *(ptr_u *)&g_14251f348;
                    VCALL(v42, 12)(v42, v40) /* likely */;
                }
                v38->f0xb8_32 = v38->f0xb8_32 & 0xfffffde0;
                v38->f0xc0_64 = 0;
                v38->f0xc8_64 = 0;
                v38->f0xd0_64 = 0;
            }
        }
        v38->f0xb8_32 = v38->f0xb8_32 & 0xffffffe0;
        v43 = this->f0x118_64 + 136;
        *(uint16_u *)v43 = *(uint16_u *)v43 | 0x20;
    }
    if (v7->f0x38_64 != 0) {
        v44 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
        VCALL(v44, 19)(v44, 1) /* likely */;
    }
    v45 = *(uint64_u *)(this->f0x20_64 + 16) + 0x4340;
    *(uint32_u *)v45 = *(uint32_u *)v45 | 0x80000;
    v46 = (struct class_142053f30 *)this->f0x118_64;
    v46->vt->vf72_DumpTempAllocsToFile(v46, 1, 0.0) /* likely */;
    sub_14162f240(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24), 3);
    if (!v22 && ((uint8_t)(uint64_t)v21 & 1) == 0) {
        v47 = v21->f0x20_32;
        if ((v47 & 0x3fffff) != 0) {
            v21->f0x20_32 = v47 - 1;
            sub_141543270(v21);
        }
    }
    if (!v17) {
        v48 = v16->f0x8_64;
        v16->f0x8_64 = v48 - 1;
        if (v48 == 1) {
            sub_1413793c0(v16);
        }
    }
    sub_14135f720(v7);
    return;
}
