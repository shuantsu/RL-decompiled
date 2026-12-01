/* class_142051ec8::class_142051ec8 @ 0x141614e30
 * name: class_142051ec8::class_142051ec8 (vtable); C name class_142051ec8__ctor
 * 2079 bytes, 100 blocks, 519 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614eb0 sub_14166b370
 *   0x141614fe6 (indirect)
 *   0x141615005 sub_1416516f0
 *   0x141615015 sub_1416519b0
 *   0x141615029 (indirect)
 *   0x14161503a sub_141614c60
 *   0x14161507c sub_141651140
 *   0x1416150eb sub_141576ad0
 *   0x14161519e sub_141577e30
 *   0x141615289 sub_141652250
 *   0x14161532b sub_141622590
 *   0x141615357 (indirect)
 *   0x141615385 sub_1413c5580
 *   0x1416153b6 sub_141543270
 *   0x141615427 sub_141622590
 *   0x14161545b (indirect)
 *   0x14161546f sub_141613380
 *   0x141615481 sub_14165ad40
 *   0x141615494 sub_1413c5580
 *   0x1416154fb sub_141622590
 *   0x141615527 (indirect)
 *   0x141615554 sub_1413c5580
 *   0x141615585 sub_141543270
 *   0x1416155af (indirect)
 *   0x141615612 sub_14170a484
 *   0x141615639 atexit
 *   0x141615645 sub_14170a418
 * structure: 54 ifs, 3 switches, 2 loops, 18 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 *   0x142051ec8 g_142051ec8 stored
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * constructor candidate of class_142051ec8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051ec8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_8, f0x10_8, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (40 in all) */

struct s_141614e30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614e30_33 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_141614e30_40 * */
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_2) == 108, "");

struct s_141614e30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_3) == 24, "");

struct s_141614e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_32) == 96, "");

struct s_141614e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614e30_37 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141614e30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_33) == 152, "");

struct s_141614e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_34) == 352, "");

struct s_141614e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_35) == 64, "");

struct s_141614e30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141614e30_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141614e30_39 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_36) == 40, "");

struct s_141614e30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141614e30_38 * */
    uint8_t _pad_0x28[208];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[224];
    uint64_t f0x1e0_64; /* struct s_141614e30_41 * */
    uint8_t _pad_0x1e8[16];
    uint64_t f0x1f8_64; /* struct s_141614e30_52 * */
    uint64_t f0x200_64; /* struct s_141614e30_51 * */
    uint64_t f0x208_64; /* struct s_141614e30_49 * */
    uint64_t f0x210_64; /* struct s_141614e30_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_37) == 536, "");

struct s_141614e30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_38) == 13, "");

struct s_141614c60_0; /* likely: accessed elsewhere (types.h) */

struct s_141614e30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_39) == 128, "");

struct s_141614e30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_40) == 113, "");

struct s_141614e30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141614e30_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_41) == 208, "");

struct s_141614e30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_42) == 36, "");

struct s_141614e30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_43) == 28, "");

struct s_141614e30_44 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_44) == 32, "");

struct s_141614e30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_45) == 100, "");

struct s_141614e30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_46) == 36, "");

struct s_141614e30_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_47) == 28, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141614e30_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_48) == 208, "");

struct s_141614e30_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_49) == 208, "");

struct s_141614e30_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_50) == 208, "");

struct s_141614e30_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_51) == 208, "");

struct s_141614e30_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_52) == 208, "");

struct s_141614e30_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_53) == 28, "");

struct s_141614e30_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_54) == 36, "");

struct s_141614e30_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_141614e30_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_55) == 552, "");

struct s_141614e30_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_56) == 208, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141614e30_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_57) == 28, "");

struct s_141614e30_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_141614e30_59 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_58) == 552, "");

struct s_141614e30_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_59) == 208, "");

struct s_141614e30_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_60) == 28, "");

struct s_141614e30_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614e30_61) == 36, "");

// 0x141614e30 class_142051ec8__ctor (2079 bytes)
// likely: the result (heuristic)
struct class_142051ec8 *class_142051ec8__ctor(struct class_142051ec8 *this, uint64_t a2, struct s_141614e30_2 *a3, struct s_141614e30_3 *a4, uint64_t a5)
{
    struct s_141614e30_32 *gs_base; // = gs_base at entry
    struct s_141614e30_37 *v1, *v44;
    uint64_t v2, v4, v7, v11, v13, v14, v15, v16, v26, v27, v28, v31, v34, v36, v43, v46, v58, v61, v79;
    struct s_141614e30_3 *v3, *v6;
    void *v5, *v8, *v12, *v17, *v21, *v33, *v47, *v50, *v52, *v64, *v66, *v71, *v73, *v80;
    struct s_141614c60_0 *v9;
    struct s_141614e30_39 *v10;
    struct s_141614e30_2 *v18, *v22;
    struct s_141614e30_40 *v19;
    uint8_t v20, v45, v59;
    struct s_141614e30_34 *v23;
    struct s_141614e30_44 *v24;
    int32_t v25;
    uint32_t v29, v30, v35, v37, v42, v48, v49, v51, v53, v55, v57, v62, v63, v65, v67, v69, v70, v72,
        v74, v76, v78;
    struct s_141614e30_46 *v32;
    struct s_141613380_2 *v38;
    struct s_141614e30_33 *v39;
    struct s_141614e30_48 *v40;
    struct s_141614e30_57 *v41;
    struct s_141614e30_53 *v54;
    struct s_141614e30_54 *v56;
    struct s_141614e30_58 *v60;
    struct s_141614e30_55 *v68;
    struct s_141614e30_61 *v75;
    struct s_141614e30_60 *v77;
    struct s_141614e30_36 *v81;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x18_64 = a2;
    this->vt = (void *)&g_142051ec8;
    this->f0x30_64 = a5;
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    this->f0x10_8 = 0;
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_64 = (uint64_t)a4;
    this->f0x38_64 = 0;
    a5 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x28_64 + 144) + 344) + ((int64_t)(int32_t)a3->f0x30_32 << 3)) + 56);
    sub_14166b370(&a5, local_48);
    this->f0x40_64 = *(uint64_u *)local_48;
    this->f0x48_64 = local_40;
    this->f0x50_64 = this->f0x40_64;
    this->f0x58_64 = this->f0x48_64;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = a2;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = a2;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = a2;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = a2;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = a2;
    this->f0x110_64 = (uint64_t)&this->f0x110_64;
    this->f0x118_64 = (uint64_t)&this->f0x110_64;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = a2;
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
    shadow_0 = (uint64_t)v1;
    this->f0xc_8 = *(uint8_t *)(v1->f0x20_64 + 12);
    this->f0x8_32 = 3;
    v2 = v1->f0xf8_64;
    this->f0x60_64 = v2;
    if (v2 != 0) {
        this->f0x60_64 = v2 - 1;
    }
    v3 = (struct s_141614e30_3 *)this->f0x28_64;
    if (v3->f0x8_64 != 0) {
        if ((v3->f0x10_64 & 0xfffffffffffffffe) != 0) {
            v4 = v3->f0x0_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v4) /* likely */;
                v3->f0x0_64 = 0;
            }
            v3->f0x10_64 = 0;
        }
    }
    v3->f0x8_64 = 0;
    v6 = (struct s_141614e30_3 *)this->f0x28_64;
    v7 = this->f0x48_64;
    if (v7 > v6->f0x10_64) {
        sub_1416516f0(v6, v6, v7);
    }
    sub_1416519b0((void *)this + 208, this->f0x48_64);
    v8 = (void *)this->f0x18_64;
    v9 = (struct s_141614c60_0 *)VCALL(v8, 10)(v8, 136, 0) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_141614e30_39 *)sub_141614c60(v9, this, 0);
    }
    v11 = this->f0xf8_64;
    v12 = (void *)this->f0x108_64;
    v13 = v11 + 1;
    if (v13 >= v11) {
        if (v13 > this->f0x100_64) {
            v14 = (v13 >> 2) + v13;
            sub_141651140((void *)this + 240, v12, v14);
        }
    } else if (v13 < this->f0x100_64 >> 1) {
        v15 = v13;
        sub_141651140((void *)this + 240, v12, v15);
    }
    v16 = this->f0xf0_64 - 8;
    this->f0xf8_64 = v13;
    v17 = (void *)(v16 + (v13 << 3));
    if (v17 != NULL) {
        *(ptr_u *)v17 = v10;
    }
    v18 = (struct s_141614e30_2 *)this->f0x20_64;
    v19 = (struct s_141614e30_40 *)v18->f0x40_64;
    if (((v19->f0x70_8 >> 5) & 1) == 0) {
        v20 = v18->f0x68_32 & 0x1f;
        *(uint32_u *)local_48 = 8;
        if (v20 == 14) {
            v19 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v18->f0x28_64 + 40) + 480) + 200);
        }
    } else {
        *(uint32_u *)local_48 = 9;
    }
    *(ptr_u *)local_38 = v19;
    local_40 = 0;
    sub_141576ad0((void *)v10 + 24, local_48);
    v21 = (void *)v10->f0x78_64;
    *(uint8_t *)v21 = *(uint8_t *)v21 | 1;
    v22 = (struct s_141614e30_2 *)this->f0x20_64;
    v23 = *(ptr_u *)(v22->f0x28_64 + 144);
    v24 = *(ptr_u *)(v23->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v23->f0x158_64 + ((int64_t)(int32_t)v22->f0x30_32 << 3)) + 24) << 3));
    v25 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v22->f0x28_64 + 144) + 344) + ((int64_t)(int32_t)v22->f0x30_32 << 3)) + 32);
    a5 = (uint64_t)v24;
    if (v25 >= 2) {
        v26 = *(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96;
        v27 = (uint32_t)(v25 - 1);
        do {
            if (*(int32_u *)&g_142536048 > *(int32_u *)v26) {
                sub_14170a484(&g_142536048);
                if (*(uint32_u *)&g_142536048 == -1) {
                    *(uint32_u *)&g_142536028 = 0;
                    *(uint64_u *)&g_142536030 = 0;
                    atexit(sub_141a4aaf0);
                    sub_14170a418(&g_142536048);
                }
            }
            sub_141577e30((void *)v10 + 24, v10->f0x30_64, v10->f0x20_64 + 1);
            v28 = v10->f0x18_64 - 32 + (v10->f0x20_64 << 5);
            if (v28 == 0) goto continue_b40;
            *(uint32_u *)v28 = *(uint32_u *)&g_142536028;
            *(uint64_u *)(v28 + 8) = *(uint64_u *)&g_142536030;
            *(uint128_u *)(v28 + 16) = *(uint128_u *)&g_142536038;
            v29 = *(uint32_u *)&g_142536028;
            v30 = v29 & 0x1f;
            if (v30 < 10) goto continue_b40;
            if (((uint8_t)(v29 >> 9) & 1) == 0) {
                if (v30 == 10) {
                    v31 = *(uint64_u *)&g_142536038 + 24;
                    *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                } else {
                    if (v30 < 11) goto continue_b40;
                    if (v30 < 16) {
                        v32 = *(ptr_u *)&g_142536038;
                    } else {
                        if (v30 > 17) goto continue_b40;
                        v32 = *(ptr_u *)&g_142536040;
                    }
                    if (v32 != NULL) {
                        v32->f0x20_32 = v32->f0x20_32 + 1;
                        v32->f0x20_32 = v32->f0x20_32 & 0x8fbfffff;
                    }
                }
            } else {
                v33 = *(ptr_u *)&g_142536030;
                *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
            }
        continue_b40:
            v27 = v27 - 1;
        } while (v27 != 0);
        v24 = (struct s_141614e30_44 *)a5;
    }
    v34 = v24->f0x18_64;
    if (v34 == 0) {
        v35 = 1;
    } else {
        v36 = 0;
        v37 = 1;
        do {
            v38 = (struct s_141613380_2 *)shadow_0;
            v39 = *(ptr_u *)(this->f0x20_64 + 40);
            v40 = (struct s_141614e30_48 *)sub_141652250(v38, v39, ((uint64_t)*(uint32_u *)(v24->f0x10_64 + (v36 << 2)) << 4) + *(uint64_u *)(v39->f0x90_64 + 176));
            if (v40 == NULL) {
                sub_14165ad40(v38, sub_141613380(local_48, 1014, v38), &g_142025710);
                v41 = (struct s_141614e30_57 *)local_40;
                v42 = v41->f0x18_32;
                v41->f0x18_32 = v42 - 1;
                if (v42 != 1) {
                    return this;
                }
                sub_1413c5580(v41);
                return this;
            }
            v43 = v40->f0xc8_64;
            v44 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
            if (v43 == *(uint64_u *)(v44->f0x208_64 + 200) || v43 == *(uint64_u *)(v44->f0x210_64 + 200) || v43 == *(uint64_u *)(v44->f0x200_64 + 200) || v43 == *(uint64_u *)(v44->f0x1f8_64 + 200)) {
                v45 = 1;
            } else {
                v45 = 0;
            }
            *(uint64_u *)local_38 = v43;
            v46 = v37;
            local_40 = 0;
            v47 = (void *)((v46 << 5) + v10->f0x18_64);
            *(uint32_u *)local_48 = ((v45 != 0 ? (uint32_t)0 : 2) << 5) | 8;
            sub_141622590(v47, local_48);
            v48 = *(uint32_u *)local_48;
            v49 = v48 & 0x1f;
            if (v49 < 10) goto continue_b66;
            if (((uint8_t)(v48 >> 9) & 1) != 0) {
                v50 = (void *)local_40;
                v51 = *(uint32_u *)v50;
                *(uint32_u *)v50 = v51 - 1;
                if (v51 != 1) goto continue_b66;
                v52 = *(ptr_u *)&g_14251f348;
                VCALL(v52, 12)(v52, v50) /* likely */;
                goto continue_b66;
            }
            v53 = v49 - 10;
            if (v53 > 7) goto continue_b66;
            switch ((int64_t)(int32_t)v53) {
            case 0:
                v54 = *(ptr_u *)local_38;
                v55 = v54->f0x18_32;
                v54->f0x18_32 = v55 - 1;
                if (v55 != 1) goto continue_b66;
                sub_1413c5580(v54);
                goto continue_b66;
            case 1: case 2: case 3: case 4: case 5:
                if ((*(uint8_t *)local_38 & 1) != 0) goto continue_b66;
                v56 = *(ptr_u *)local_38;
                break;
            case 6: case 7:
                if ((*(uint8_t *)local_30 & 1) != 0) goto continue_b66;
                v56 = *(ptr_u *)local_30;
                break;
            default:
                __unreachable();
            }
            if (v56 == NULL) goto continue_b66;
            v57 = v56->f0x20_32;
            if ((v57 & 0x3fffff) != 0) {
                v56->f0x20_32 = v57 - 1;
                sub_141543270(v56);
            }
        continue_b66:
            v35 = v37 + 1;
            v36 = v36 + 1;
            v58 = v10->f0x78_64 + (v46 >> 3);
            *(uint8_t *)v58 = *(uint8_t *)v58 | ((uint32_t)1 << (v37 & 7));
            v24 = (struct s_141614e30_44 *)a5;
            v37 = v35;
        } while (v36 < v34);
    }
    v59 = v24->f0x0_8;
    if ((v59 & 4) == 0) {
        if ((v59 & 1) == 0) goto L_b93;
        v60 = (struct s_141614e30_58 *)shadow_0;
        local_40 = 0;
        *(uint32_u *)local_48 = 8;
        v61 = v35;
        *(uint64_u *)local_38 = *(uint64_u *)(v60->f0x220_64 + 200);
        sub_141622590((v61 << 5) + v10->f0x18_64, local_48);
        v62 = *(uint32_u *)local_48;
        v63 = v62 & 0x1f;
        if (v63 < 10) goto L_b92;
        if (((uint8_t)(v62 >> 9) & 1) != 0) {
            v64 = (void *)local_40;
            v65 = *(uint32_u *)v64;
            *(uint32_u *)v64 = v65 - 1;
            if (v65 != 1) goto L_b92;
            v66 = *(ptr_u *)&g_14251f348;
            VCALL(v66, 12)(v66, v64) /* likely */;
            goto L_b92;
        }
        v67 = v63 - 10;
        if (v67 > 7) goto L_b92;
        switch ((int64_t)(int32_t)v67) {
        case 0:
            goto L_b83;
        case 1: case 2: case 3: case 4: case 5:
            goto L_b85;
        case 6: case 7:
            break;
        default:
            __unreachable();
        }
    } else {
        v68 = (struct s_141614e30_55 *)shadow_0;
        local_40 = 0;
        *(uint32_u *)local_48 = 8;
        v61 = v35;
        *(uint64_u *)local_38 = *(uint64_u *)(v68->f0x220_64 + 200);
        sub_141622590((v61 << 5) + v10->f0x18_64, local_48);
        v69 = *(uint32_u *)local_48;
        v70 = v69 & 0x1f;
        if (v70 < 10) goto L_b92;
        if (((uint8_t)(v69 >> 9) & 1) != 0) {
            v71 = (void *)local_40;
            v72 = *(uint32_u *)v71;
            *(uint32_u *)v71 = v72 - 1;
            if (v72 != 1) goto L_b92;
            v73 = *(ptr_u *)&g_14251f348;
            VCALL(v73, 12)(v73, v71) /* likely */;
            goto L_b92;
        }
        v74 = v70 - 10;
        if (v74 > 7) goto L_b92;
        switch ((int64_t)(int32_t)v74) {
        case 0:
            goto L_b83;
        case 1: case 2: case 3: case 4: case 5:
            goto L_b85;
        case 6: case 7:
            break;
        default:
            __unreachable();
        }
    }
    if ((*(uint8_t *)local_30 & 1) == 0) {
        v75 = *(ptr_u *)local_30;
        goto L_b89;
    L_b85:
        if ((*(uint8_t *)local_38 & 1) != 0) goto L_b92;
        v75 = *(ptr_u *)local_38;
    L_b89:
        if (v75 == NULL) goto L_b92;
        v76 = v75->f0x20_32;
        if ((v76 & 0x3fffff) == 0) goto L_b92;
        v75->f0x20_32 = v76 - 1;
        sub_141543270(v75);
        goto L_b92;
    L_b83:
        v77 = *(ptr_u *)local_38;
        v78 = v77->f0x18_32;
        v77->f0x18_32 = v78 - 1;
        if (v78 == 1) {
            sub_1413c5580(v77);
        }
    }
L_b92:
    v79 = v10->f0x78_64 + (v61 >> 3);
    *(uint8_t *)v79 = *(uint8_t *)v79 | ((uint32_t)1 << (v35 & 7));
L_b93:
    v80 = (void *)this->f0x18_64;
    v81 = (struct s_141614e30_36 *)VCALL(v80, 10)(v80, 40, 0) /* likely */;
    if (v81 != NULL) {
        v81->f0x10_32 = v81->f0x10_32 | 1;
        v81->f0x14_32 = 0;
        v81->f0x18_64 = (uint64_t)v10;
        v81->f0x20_64 = 0;
    }
    v81->f0x0_64 = this->f0x110_64;
    v81->f0x8_64 = (uint64_t)&this->f0x110_64;
    *(ptr_u *)(this->f0x110_64 + 8) = v81;
    this->f0x110_64 = (uint64_t)v81;
    return this;
}
