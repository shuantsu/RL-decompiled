/* class_1420296e8::vf35 @ 0x141563f00
 * name: class_1420296e8::vf35 (vtable); C name class_1420296e8__vf35
 * 873 bytes, 48 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141563f3f (indirect)
 *   0x141563f5c class_1420296e8::class_1420296e8
 *   0x141563f93 (indirect)
 *   0x141563fae sub_141577d60
 *   0x141563ffa sub_141543270
 *   0x141564023 sub_14163b090
 *   0x141564039 (indirect)
 *   0x14156405c (indirect)
 *   0x141564087 (indirect)
 *   0x1415640ab sub_141577d60
 *   0x1415640fd sub_141543270
 *   0x141564142 sub_141640f40
 *   0x14156415f sub_141646ff0
 *   0x14156416f sub_1413c5580
 *   0x141564191 sub_141622590
 *   0x1415641a8 sub_1413c5580
 *   0x1415641c7 sub_14135f680
 *   0x1415641d5 sub_14135f700
 *   0x1415641f4 sub_141577d60
 *   0x141564240 sub_141543270
 * structure: 26 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_64, f0x58_64, f0x60_64, f0x70_64, f0x78_64, f0x88_64, f0x90_64 */

struct s_141563f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141563f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_32) == 136, "");

struct s_141563f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141563f00_37 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_33) == 64, "");

struct s_141563f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_34) == 152, "");

struct s_141563f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_35) == 36, "");

struct s_141563f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_36) == 36, "");

struct s_141563f00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141563f00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_37) == 512, "");

struct s_141563f00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_38) == 92, "");

struct s_141563f00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_39) == 28, "");

struct s_141563f00_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64; /* struct s_141563f00_42 * */
            uint64_t f0x40_64; /* struct s_14135f700_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_40) == 72, "");

struct s_141563f00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* struct s_141563f00_42 * */
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_41) == 72, "");

struct s_141563f00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563f00_42) == 28, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141563f00 class_1420296e8__vf35 (873 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf35(struct class_1420296e8 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v10, v12, v13, v14, v15, v20, v22, v25, v35;
    struct s_141563f00_32 *v2;
    void *v3, *v8, *v16, *v17, *v18;
    struct class_1420296e8 *v4;
    struct s_141563f00_34 *v5;
    struct s_141563f00_35 *v9;
    uint32_t v11, v21, v27, v32, v36;
    struct s_141563f00_36 *v19;
    struct s_141563f00_33 *v23;
    struct s_141563f00_38 *v24;
    struct s_141563f00_39 *v26;
    struct s_141563f00_40 *v28;
    struct s_141563f00_41 *v29;
    struct s_141563f00_42 *v30, *v31;
    struct s_14135f680_0 *v33;
    struct s_14135f700_0 *v34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = this->f0x50_64;
    v2 = (struct s_141563f00_32 *)this->f0x28_64;
    v3 = *(ptr_u *)(v2->f0x80_64 + 56);
    v4 = (struct class_1420296e8 *)VCALL(v3, 10)(v3, 160, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_141563f00_34 *)class_1420296e8__ctor(v4, v2, v1, (void *)this + 64, a3);
    }
    v6 = this->f0x78_64;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x70_64 + (v7 << 3));
            v9 = *(ptr_u *)VCALL(v8, 35)(v8, &shadow_0, v5) /* likely */;
            sub_141577d60((void *)v5 + 112, (void *)v5 + 112, v5->f0x78_64 + 1);
            v10 = v5->f0x70_64 + ((v5->f0x78_64 - 1) << 3);
            if (v10 != 0) {
                *(ptr_u *)v10 = v9;
                if (v9 == NULL) goto continue_b12;
                v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
            }
            if (v9 == NULL || ((uint8_t)(uint64_t)v9 & 1) != 0) goto continue_b12;
            v11 = v9->f0x20_32;
            if ((v11 & 0x3fffff) != 0) {
                v9->f0x20_32 = v11 - 1;
                sub_141543270(v9);
            }
        continue_b12:
            v7 = v7 + 1;
        } while (v7 < v6);
    }
    v12 = this->f0x90_64;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = sub_14163b090(v2);
            v15 = v13 << 3;
            v16 = *(ptr_u *)(this->f0x88_64 + v15);
            if ((uint32_t)VCALL(v16, 26)(v16) /* likely */ == 3 && *(uint8_t *)(v14 + 80) != 0) goto continue_b26;
            v17 = *(ptr_u *)(this->f0x88_64 + v15);
            if ((uint32_t)VCALL(v17, 26)(v17) /* likely */ == 4 && *(uint8_t *)(v14 + 81) != 0) goto continue_b26;
            v18 = *(ptr_u *)(this->f0x88_64 + v15);
            v19 = *(ptr_u *)VCALL(v18, 35)(v18, &shadow_0, v5) /* likely */;
            sub_141577d60((void *)v5 + 136, (void *)v5 + 136, v5->f0x90_64 + 1);
            v20 = v5->f0x88_64 + ((v5->f0x90_64 - 1) << 3);
            if (v20 != 0) {
                *(ptr_u *)v20 = v19;
                if (v19 == NULL) goto continue_b26;
                v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
            }
            if (v19 == NULL || ((uint8_t)(uint64_t)v19 & 1) != 0) goto continue_b26;
            v21 = v19->f0x20_32;
            if ((v21 & 0x3fffff) != 0) {
                v19->f0x20_32 = v21 - 1;
                sub_141543270(v19);
            }
        continue_b26:
            v13 = v13 + 1;
        } while (v13 < v12);
    }
    if (this->f0x60_64 == 0) {
        *(ptr_u *)shadow_1 = v5;
        return;
    }
    v22 = 0;
    do {
        v23 = *(ptr_u *)(this->f0x28_64 + 128);
        v24 = *(ptr_u *)(v23->f0x10_64 + 504);
        shadow_0 = (uint64_t)v24 + 64;
        v24->f0x58_32 = v24->f0x58_32 + 1;
        v25 = sub_141640f40();
        sub_141646ff0(v23, &shadow_3, 0, &shadow_0, v25);
        v26 = (struct s_141563f00_39 *)shadow_0;
        v27 = v26->f0x18_32;
        v26->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413c5580(v26);
        }
        v28 = (struct s_141563f00_40 *)shadow_3;
        v29 = *(ptr_u *)(this->f0x58_64 + (v22 << 3));
        if ((void *)v28 != v29) {
            sub_141622590((void *)v28 + 72, (void *)v29 + 72);
            v30 = (struct s_141563f00_42 *)v29->f0x38_64;
            v30->f0x18_32 = v30->f0x18_32 + 1;
            v31 = (struct s_141563f00_42 *)v28->f0x38_64;
            v32 = v31->f0x18_32;
            v31->f0x18_32 = v32 - 1;
            if (v32 == 1) {
                sub_1413c5580(v31);
            }
            v28->f0x38_64 = (uint64_t)v30;
            v28->f0x28_64 = v28->f0x28_64 ^ ((v29->f0x28_32 ^ v28->f0x28_32) & 0xf);
            v33 = (struct s_14135f680_0 *)v29->f0x40_64;
            if (v33 != NULL) {
                sub_14135f680(v33);
            }
            v34 = (struct s_14135f700_0 *)v28->f0x40_64;
            if (v34 != NULL) {
                sub_14135f700(v34);
            }
            v28->f0x40_64 = v29->f0x40_64;
        }
        sub_141577d60((void *)v5 + 88, (void *)v5 + 88, v5->f0x60_64 + 1);
        v35 = v5->f0x58_64 + ((v5->f0x60_64 - 1) << 3);
        if (v35 != 0) {
            *(ptr_u *)v35 = v28;
            if (v28 == NULL) goto continue_b45;
            v28->f0x20_32 = (v28->f0x20_32 + 1) & 0x8fbfffff;
        }
        if (v28 == NULL || ((uint8_t)(uint64_t)v28 & 1) != 0) goto continue_b45;
        v36 = v28->f0x20_32;
        if ((v36 & 0x3fffff) != 0) {
            v28->f0x20_32 = v36 - 1;
            sub_141543270(v28);
        }
    continue_b45:
        v22 = v22 + 1;
    } while (v22 < this->f0x60_64);
    *(ptr_u *)shadow_1 = v5;
    return;
}
