/* class_141c4ed18::class_141c4ed18 @ 0x14062c510
 * name: class_141c4ed18::class_141c4ed18 (vtable); C name class_141c4ed18__ctor
 * 1702 bytes, 34 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb2d0, unwind sub_1419cb2f0, unwind sub_1419cb310, unwind sub_1419cb330, unwind sub_1419cb350, unwind sub_1419cb370
 * calls:
 *   0x14062c553 class_141be4af0::class_141be4af0
 *   0x14062c572 class_141b8b9a0::class_141b8b9a0
 *   0x14062c58e sub_140434250
 *   0x14062c6f3 class_141b8b9a0::class_141b8b9a0
 *   0x14062c70b sub_140434250
 *   0x14062c7d0 (indirect)
 *   0x14062c7e4 (indirect)
 *   0x14062c806 (indirect)
 *   0x14062c81f (indirect)
 *   0x14062c82f (indirect)
 *   0x14062c855 (indirect)
 *   0x14062c876 (indirect)
 *   0x14062c89c (indirect)
 *   0x14062c8c7 (indirect)
 *   0x14062c8fc sub_1405b0510
 *   0x14062c904 sub_1404b13e0
 *   0x14062c92e (indirect)
 *   0x14062c972 sub_14098a580
 *   0x14062c997 sub_14099ab80
 *   0x14062c9bb sub_140300220
 *   0x14062c9ec sub_1403029c0
 *   0x14062ca03 sub_140300220
 *   0x14062ca28 sub_140300650
 *   0x14062ca4b sub_140300650
 *   0x14062ca7c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14062ca86 sub_140434250
 *   0x14062cb81 sub_140556be0
 *   0x14062cb86 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14062cb96 __security_check_cookie
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c4ee28 u"InitBrushVertexFactory"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141c4c068 g_141c4c068 stored
 *   0x141c4c0b8 g_141c4c0b8 stored
 *   0x141c4ec78 g_141c4ec78 stored
 *   0x141c4ecc8 g_141c4ecc8 stored
 *   0x141c4ed18 g_141c4ed18 stored
 *   0x141c4ee10 g_141c4ee10 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141c4ed18 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141c4ed18__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062c510_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[379];
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c510_2) == 632, "");

struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x258_64, f0x290_64, f0x298_32 */

struct class_141c4ed18; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xe8_64, f0x400_64, f0x408_64, f0x418_64, f0x420_64, f0x428_32, f0x430_64, f0x438_64, f0x440_32, f0x448_64, f0x458_64, f0x460_64, f0x468_32, f0x470_64, f0x478_64, … (39 in all) */

struct s_14062c510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14062c510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c510_32) == 104, "");

struct s_14062c510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c510_33) == 108, "");

struct s_14062c510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1972];
    uint32_t f0x7b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c510_34) == 1976, "");

struct s_14062c510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c510_35) == 212, "");

struct s_14062c510_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c510_36) == 24, "");

struct s_14062c510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1138 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c510_37) == 16, "");

struct class_141c4ee10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x14062c510 class_141c4ed18__ctor (1702 bytes)
// likely: the result (heuristic)
struct class_141c4ed18 *class_141c4ed18__ctor(struct class_141c4ed18 *this, struct class_141c4c108 *a2, struct s_14062c510_2 *a3)
{
    void *v1, *v20, *v36;
    struct s_14062c510_32 *v2, *v9;
    struct s_14062c510_33 *v3, *v10;
    uint64_t v4, v11, v21, v24, v26, v28;
    uint32_t v5, v6, v7, v8, v12, v14, v16, v17, v18, v19, v22, v23, v25, v27, v29, v30, v31, v32, v33,
        v35, v40;
    int32_t v13, v15, v37, v38;
    struct s_14062c510_35 *v34;
    struct s_14062c510_36 *v39;
    struct class_141c4ee10 *v41;
    uint8_t local_138[16];
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_115;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint64_t local_58;

    local_120 = (uint64_t)this;
    *(uint64_u *)local_138 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141c4ed18;
    *(ptr_u *)local_138 = (void *)this + 232;
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)&this->f0xe8_64);
    this->f0xe8_64 = (uint64_t)&g_141b8bcf8;
    v1 = (void *)this + 864;
    sub_140434250(v1);
    v2 = (struct s_14062c510_32 *)a2->f0x258_64;
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_32 = this->f0x428_32 & 0xfffffffe;
    this->f0x430_64 = 0;
    this->f0x408_64 = (uint64_t)&g_141c4ecc8;
    this->f0x438_64 = (uint64_t)v2;
    this->f0x440_32 = 0;
    v3 = (struct s_14062c510_33 *)v2->f0x60_64;
    if (v3->f0x68_32 == 0) {
        v4 = __clobbered_r8;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v6 + *(uint32_u *)((int64_t)(int32_t)v5 * 344 + v3->f0x60_64 + 248);
            this->f0x440_32 = v7;
            v8 = v5 + 1;
            v3 = (struct s_14062c510_33 *)v2->f0x60_64;
            v5 = v8;
            v6 = v7;
        } while (v5 < v3->f0x68_32);
        v4 = v7;
    }
    v9 = (struct s_14062c510_32 *)a2->f0x258_64;
    this->f0x458_64 = 0;
    this->f0x460_64 = 0;
    this->f0x468_32 = this->f0x468_32 & 0xfffffffe;
    this->f0x470_64 = 0;
    this->f0x448_64 = (uint64_t)&g_141c4ec78;
    this->f0x478_64 = (uint64_t)v9;
    this->f0x480_32 = 0;
    v10 = (struct s_14062c510_33 *)v9->f0x60_64;
    if ((int32_t)v10->f0x68_32 < 1) {
        v11 = 0;
    } else {
        v12 = 0;
        v4 = 0;
        v13 = 0;
        do {
            v14 = v12 + *(uint32_u *)(v4 + v10->f0x60_64 + 248);
            this->f0x480_32 = v14;
            v15 = v13 + 1;
            v4 = v4 + 344;
            v10 = (struct s_14062c510_33 *)v9->f0x60_64;
            v12 = v14;
            v13 = v15;
        } while (v13 < (int32_t)v10->f0x68_32);
        v11 = (uint32_t)v15;
    }
    this->f0x498_64 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4a8_32 = this->f0x4a8_32 & 0xfffffffe;
    this->f0x4b0_64 = 0;
    this->f0x488_64 = (uint64_t)&g_141c4c068;
    this->f0x4b8_64 = 0;
    this->f0x4c0_64 = 0;
    this->f0x4d8_64 = 0;
    this->f0x4e0_64 = 0;
    this->f0x4e8_32 = this->f0x4e8_32 & 0xfffffffe;
    this->f0x4f0_64 = 0;
    this->f0x4c8_64 = (uint64_t)&g_141c4c0b8;
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    *(ptr_u *)local_138 = (void *)this + 1288;
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)&this->f0x508_64);
    this->f0x508_64 = (uint64_t)&g_141b8bcf8;
    sub_140434250((void *)this + 1920);
    this->f0x508_64 = (uint64_t)&g_141b8bcf8;
    this->f0x828_32 = this->f0x828_32 & 0xfffffff0;
    v16 = this->f0x828_32;
    v17 = (((a2->f0x190_32 << 2) ^ v16) & 0x10) ^ v16;
    this->f0x828_32 = v17;
    v18 = ((v17 ^ a2->f0x190_32) & 0x20) ^ v17;
    this->f0x828_32 = v18;
    v19 = ((v18 ^ a2->f0x190_32) & 0x40) ^ v18;
    this->f0x828_32 = v19;
    this->f0x828_32 = (((a2->f0x190_32 >> 1) & 0x80) ^ (v19 & 0xffffff7f)) & 0xfffffeff;
    this->f0x82c_32 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1972);
    this->f0x831_32 = 0xffffffff;
    this->f0x830_8 = 255;
    this->f0x835_16 = 0xffff;
    this->f0x837_8 = 255;
    if (a3 != NULL) {
        v20 = *(ptr_u *)&g_1424fb810;
        if ((uint32_t)VCALL(v20, 88)(v20, a3, v4, v11) /* likely */ == 0) {
            return this;
        }
        v21 = VCALL(a3, 57)(a3) /* likely */;
        v22 = this->f0x90_32;
        this->f0x90_32 = ((((uint32_t)v21 << 6) ^ v22) & 0x40) ^ v22;
        if ((uint32_t)VCALL(a3, 175)(a3) /* likely */ == 0) {
            v23 = 0;
        } else if ((a3->f0xf8_8 & 1) == 0) {
            v23 = 0;
        } else if ((uint32_t)VCALL(a3, 176)(a3) /* likely */ != 0) {
            v23 = 0;
        } else if ((uint32_t)VCALL(a3, 177)(a3) /* likely */ != 0) {
            v23 = 0;
        } else {
            v23 = 1;
        }
        this->f0x828_32 = this->f0x828_32 & 0xfffffffe;
        this->f0x828_32 = this->f0x828_32 | v23;
        v24 = VCALL(a3, 176)(a3) /* likely */;
        v25 = this->f0x828_32;
        this->f0x828_32 = ((((uint32_t)v24 << 1) ^ v25) & 2) ^ v25;
        v26 = VCALL(a3, 173)(a3) /* likely */;
        v27 = this->f0x828_32;
        this->f0x828_32 = (((uint32_t)(v26 << 2) ^ v27) & 4) ^ v27;
        v28 = VCALL(a3, 174)(a3) /* likely */;
        v29 = this->f0x828_32;
        this->f0x828_32 = (((uint32_t)(v28 << 3) ^ v29) & 8) ^ v29;
        v30 = *(uint32_u *)VCALL(a3, 214)(a3, local_138) /* likely */;
        this->f0x82c_32 = v30;
        v31 = this->f0x828_32;
        v32 = (((a3->f0x274_32 << 7) ^ v31) & 0x100) ^ v31;
        this->f0x828_32 = v32;
        if (((uint8_t)v32 & 8) != 0) {
            v33 = v30;
            this->f0x830_32 = v33;
        } else {
            v34 = (struct s_14062c510_35 *)sub_1404b13e0(sub_1405b0510(a3));
            if (v34 != NULL) {
                v35 = v34->f0xd0_32;
                this->f0x830_32 = v35;
            }
        }
    }
    v36 = *(ptr_u *)&g_1424fb810;
    VCALL(v36, 92)(v36, a2, (void *)this + 2100) /* likely */;
    if ((int32_t)a2->f0x298_32 >= 1) {
        v37 = 0;
        do {
            sub_14098a580(((int64_t)v37 << 7) + a2->f0x290_64, (void *)this + 1208, (void *)this + 1272, 0xffffffff);
            v38 = v37 + 1;
            v37 = v38;
        } while (v37 < (int32_t)a2->f0x298_32);
    }
    sub_14099ab80((void *)this + 1288, (void *)this + 1160);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_110 = (uint64_t)&g_141c4ee10;
        local_108 = (uint64_t)&this->f0xe8_64;
        local_100 = (uint64_t)&this->f0x448_64;
        *(uint32_u *)local_138 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140434250(&local_f8);
        *(ptr_u *)local_e8 = (void *)this + 1096;
        *(uint16_u *)&local_e8[8] = 7168;
        *(uint8_t *)&local_e8[10] = 3;
        *(uint8_t *)&local_e8[11] = local_115;
        *(uint32_u *)&local_e8[12] = 0;
        *(ptr_u *)local_d8 = (void *)this + 1096;
        *(uint16_u *)&local_d8[8] = 7180;
        *(uint8_t *)&local_d8[10] = 5;
        *(uint8_t *)&local_d8[11] = local_115;
        *(uint32_u *)&local_d8[12] = 0;
        *(ptr_u *)local_c8 = (void *)this + 1096;
        *(uint16_u *)&local_c8[8] = 7184;
        *(uint8_t *)&local_c8[10] = 5;
        *(uint8_t *)&local_c8[11] = local_115;
        *(uint32_u *)&local_c8[12] = 0;
        *(ptr_u *)local_138 = (void *)this + 1096;
        *(uint16_u *)&local_138[8] = 7188;
        *(uint8_t *)&local_138[10] = 2;
        *(uint32_u *)&local_138[12] = 0;
        *(uint128_u *)((void *)&local_58 + ((uint64_t)*(uint32_u *)local_78 << 4) - 96) = *(uint128_u *)local_138;
        *(uint32_u *)local_78 = *(uint32_u *)local_78 + 1;
        *(uint128_u *)v1 = local_f8;
        *(uint128_u *)((void *)this + 880) = *(uint128_u *)local_e8;
        *(uint128_u *)((void *)this + 896) = *(uint128_u *)local_d8;
        *(uint128_u *)((void *)this + 912) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)this + 928) = local_b8;
        *(uint128_u *)((void *)this + 944) = local_a8;
        *(uint128_u *)((void *)this + 960) = local_98;
        *(uint128_u *)((void *)this + 976) = local_88;
        *(uint128_u *)((void *)this + 992) = *(uint128_u *)local_78;
        *(uint128_u *)((void *)this + 1008) = local_68;
        this->f0x400_64 = local_58;
        sub_140556be0((void *)this + 232);
        AK__TempAlloc__DumpTempAllocsToFile();
        return this;
    }
    sub_140300220(local_138, &g_1424f6f60, 24);
    v39 = *(ptr_u *)&local_138[8];
    v40 = local_128 - (uint32_t)(uint64_t)v39;
    if (v40 > 23) {
        if (v39 != NULL) {
            v39->f0x0_64 = (uint64_t)&g_141c4ee10;
            v39->f0x8_64 = (uint64_t)&this->f0xe8_64;
            v39->f0x10_64 = (uint64_t)&this->f0x448_64;
        }
    } else {
        if (v39 != NULL) {
            v39->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v39->f0x8_32 = v40;
        }
        sub_1403029c0(local_138);
        v41 = *(ptr_u *)(sub_140300220(&local_110, &g_1424f6f60, 24) + 8);
        if (v41 != NULL) {
            v41->vt = (void *)&g_141c4ee10;
            v41->f0x8_64 = (uint64_t)&this->f0xe8_64;
            v41->f0x10_64 = (uint64_t)&this->f0x448_64;
        }
        sub_140300650(&local_110);
    }
    sub_140300650(local_138);
    return this;
}
