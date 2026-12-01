/* class_14200cf98::class_14200cf98 @ 0x1413828b0
 * name: class_14200cf98::class_14200cf98 (vtable); C name class_14200cf98__ctor
 * 1732 bytes, 37 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413829e2 sub_1413832b0
 *   0x141382a18 sub_1413f4030
 *   0x141382a44 sub_1413f4050
 *   0x141382a7b class_142010598::class_142010598
 *   0x141382b30 (indirect)
 *   0x141382bcb sub_141377210
 *   0x141382c0f (indirect)
 *   0x141382c1d class_14200cc20::class_14200cc20 (2)
 *   0x141382c28 sub_1413792e0
 *   0x141382c43 sub_1413793c0
 *   0x141382c57 sub_141377410
 *   0x141382c69 sub_14135f680
 *   0x141382c7f sub_14135f700
 *   0x141382c95 sub_141377860
 *   0x141382ca8 (indirect)
 *   0x141382cbb class_14200cb80::class_14200cb80 (2)
 *   0x141382cde sub_1413792e0
 *   0x141382cf9 sub_1413793c0
 *   0x141382d0f sub_141384840
 *   0x141382d17 sub_141377ea0
 *   0x141382d6a (indirect)
 *   0x141382db8 sub_1413950a0
 *   0x141382dc6 sub_14135f700
 *   0x141382de0 sub_14135f700
 *   0x141382e24 (indirect)
 *   0x141382e86 sub_14135f720
 *   0x141382ee8 sub_141397580
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008448 g_142008448 stored
 *   0x14200c660 g_14200c660 stored
 *   0x14200c668 g_14200c668 stored
 *   0x14200c690 g_14200c690 stored
 *   0x14200cbd0 g_14200cbd0 stored
 *   0x14200cf68 g_14200cf68 stored
 *   0x14200cf70 g_14200cf70 stored
 *   0x14200cf98 g_14200cf98 stored
 *   0x14200d1d8 g_14200d1d8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200cf98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cf98__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (102 in all) */

struct s_1413f4050_0; /* likely: accessed elsewhere (types.h) */

struct class_142010598; /* likely: a class, its layout is in types.h */

struct s_1413828b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413828b0_32) == 16, "");

struct s_1413828b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413828b0_33) == 58, "");

struct class_14200cc20; /* likely: a class, its layout is in types.h */

struct s_1413828b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413828b0_34) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_1413828b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413828b0_35) == 16, "");

struct class_14200c660; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

// 0x1413828b0 class_14200cf98__ctor (1732 bytes)
// likely: the result (heuristic)
struct class_14200cf98 *class_14200cf98__ctor(struct class_14200cf98 *this, void *a2)
{
    uint64_t v1, v3, v5, v8, v11, v13, v14, v19, v26, v37, v40;
    struct s_1413f4050_0 *v2;
    struct class_142010598 *v4;
    void *v6, *v9, *v12, *v15, *v22, *v27, *v29, *v33, *v35, *v38;
    struct s_1413828b0_32 *v7;
    struct s_1413828b0_33 *v10;
    struct class_14200cc20 *v16;
    struct s_1413828b0_34 *v17, *v18;
    struct s_14135f680_0 *v20, *v21;
    struct class_14200cbd0 *v23;
    struct s_1413828b0_35 *v24, *v25;
    struct class_14200c660 *v28, *v31;
    struct s_14135f700_0 *v30;
    uint8_t v32, v34;
    struct class_14200cf68 *v36, *v39;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_14200cf98;
    this->f0x10_64 = (uint64_t)&g_14200d1d8;
    this->f0x30_64 = 0;
    this->f0x40_64 = (uint64_t)a2;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v1 = (uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)&this->f0x68_64;
    this->f0x70_64 = v1;
    this->f0x78_64 = v1;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb4_32 = 1;
    this->f0xb0_32 = 1;
    this->f0xc0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_32 = 0x3f800000;
    this->f0xcc_32 = 0x3f800000;
    this->f0xd4_32 = 0x3f800000;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0x3f800000;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x124_64 = 0x3f800000;
    this->f0x12c_32 = 0;
    sub_1413832b0((void *)this + 304);
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x258_64 = 0;
    sub_1413f4030((void *)this + 632);
    this->f0x1261_16 = 0;
    this->f0x1260_8 = 0;
    this->f0x1263_8 = 255;
    v2 = (void *)this + 4712;
    v3 = 6;
    do {
        sub_1413f4050(v2);
        v2 = (void *)v2 + 80;
        v3 = v3 - 1;
    } while (v3 != 0);
    this->f0x1448_32 = 1;
    this->f0x144c_32 = 1;
    this->f0x1450_64 = 0;
    v4 = (void *)this + 5208;
    v5 = 6;
    do {
        class_142010598__ctor(v4);
        v4 = (void *)v4 + 1672;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = (void *)this + 0x3b98;
    v7 = (void *)this + 0x3bb8;
    v8 = 6;
    do {
        *(uint64_u *)v6 = 0;
        *(uint64_u *)((void *)v7 - 24) = 0;
        *(uint16_u *)((void *)v7 - 16) = 0;
        *(uint64_u *)((void *)v7 - 12) = 0;
        *(uint64_u *)((void *)v7 - 4) = 0;
        v7->f0x4_64 = 0;
        v7->f0xc_32 = 0xffffffff;
        v6 = v6 + 48;
        v7 = (void *)v7 + 48;
        v8 = v8 - 1;
    } while (v8 != 0);
    this->f0x3cb8_64 = 0;
    this->f0x3cc0_64 = 0;
    this->f0x3cc8_64 = 0;
    this->f0x3cd0_64 = 0;
    this->f0x3ce8_64 = 0;
    this->f0x3cf0_64 = 0;
    this->f0x3cf8_64 = 0;
    this->f0x3d08_64 = 0;
    v9 = (void *)this + 0x3d10;
    v10 = (void *)this + 0x3d28;
    v11 = 16;
    do {
        *(uint64_u *)v9 = 0;
        v12 = *(ptr_u *)&g_14251f348;
        v13 = VCALL(v12, 15)(v12, v9) /* likely */;
        *(uint64_u *)((void *)v10 - 16) = 0;
        *(uint64_u *)((void *)v10 - 8) = 0;
        v10->f0x0_64 = 0;
        v10->f0x8_64 = v13;
        v10->f0x10_64 = 0;
        v10->f0x18_64 = 0;
        v10->f0x20_32 = 0;
        v10->f0x28_64 = 0;
        v10->f0x30_64 = 0;
        v10->f0x38_16 = 0;
        v9 = v9 + 96;
        v10 = (void *)v10 + 96;
        v11 = v11 - 1;
    } while (v11 != 0);
    this->f0x4340_64 = 0;
    this->f0x4358_64 = 0;
    this->f0x4360_64 = 0;
    this->f0x4368_64 = 0;
    v14 = (uint64_t)this == 0xffffffffffffbc90 ? 0 : (uint64_t)&this->f0x4360_64;
    this->f0x4370_64 = v14;
    this->f0x4378_64 = v14;
    this->f0x4380_64 = 0;
    this->f0x4388_64 = 0;
    this->f0x4390_64 = 0;
    this->f0x4398_64 = 0;
    sub_141377210((void *)this + 0x43a0, *(uint64_u *)&g_14251f348);
    this->f0x44b8_64 = 0;
    this->f0x44c0_64 = 0;
    this->f0x44c8_64 = 0;
    this->f0x44d8_64 = 0;
    this->f0x44e8_64 = 0;
    this->f0x44f0_64 = 0;
    this->f0x44f8_64 = 0;
    v15 = (void *)this->f0x43a0_64;
    v16 = (struct class_14200cc20 *)VCALL(v15, 10)(v15, 208, 0) /* likely */;
    if (v16 != NULL) {
        class_14200cc20__ctor_2(v16);
    }
    v17 = (struct s_1413828b0_34 *)sub_1413792e0((void *)this + 0x43a0, v16);
    v18 = (struct s_1413828b0_34 *)this->f0x88_64;
    if (v18 != NULL) {
        v19 = v18->f0x8_64;
        v18->f0x8_64 = v19 - 1;
        if (v19 == 1) {
            sub_1413793c0(v18);
        }
    }
    this->f0x88_64 = (uint64_t)v17;
    sub_141377410(&shadow_0, v17);
    v20 = (struct s_14135f680_0 *)shadow_0;
    if (v20 != NULL) {
        sub_14135f680(v20);
        v20 = (struct s_14135f680_0 *)shadow_0;
    }
    v21 = (struct s_14135f680_0 *)this->f0x90_64;
    if (v21 != NULL) {
        sub_14135f700(v21);
        v20 = (struct s_14135f680_0 *)shadow_0;
    }
    this->f0x90_64 = (uint64_t)v20;
    sub_141377860(&shadow_0);
    v22 = (void *)this->f0x43a0_64;
    v23 = (struct class_14200cbd0 *)VCALL(v22, 10)(v22, 160, 0) /* likely */;
    if (v23 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v23, 2);
        v23->vt = (void *)&g_14200cbd0;
        v23->f0x98_64 = 0;
        v23->f0x90_64 = 0;
    }
    v24 = (struct s_1413828b0_35 *)sub_1413792e0((void *)this + 0x43a0, v23);
    v25 = (struct s_1413828b0_35 *)this->f0x98_64;
    if (v25 != NULL) {
        v26 = v25->f0x8_64;
        v25->f0x8_64 = v26 - 1;
        if (v26 == 1) {
            sub_1413793c0(v25);
        }
    }
    this->f0x98_64 = (uint64_t)v24;
    sub_141384840(this->f0x88_64, v24);
    sub_141377ea0((void *)this + 0x43a0);
    this->f0x50_64 = 0;
    this->f0x4340_32 = this->f0x4340_32 | 0x40180;
    v27 = (void *)this->f0x40_64;
    this->f0x4330_64 = 0;
    this->f0x4328_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_32 = 0;
    this->f0x26c_64 = 0x3daaaaab;
    this->f0x20_64 = 0;
    this->f0x4350_64 = 0;
    v28 = (struct class_14200c660 *)VCALL(v27, 10)(v27, 88, 0) /* likely */;
    if (v28 == NULL) {
        v28 = NULL;
    } else {
        v28->vt = (void *)&g_141dfa7f0;
        v28->f0x8_32 = 1;
        v29 = (void *)v28 + 16;
        *(ptr_u *)v29 = (void *)&g_142008448;
        v28->vt = (void *)&g_14200c660;
        *(ptr_u *)v29 = (void *)&g_14200c668;
        v28->f0x18_64 = (uint64_t)&g_14200c690;
        v28->f0x20_64 = 0;
        v28->f0x28_64 = 0;
        sub_1413950a0((void *)v28 + 48, 0) /* likely */;
        v30 = (struct s_14135f700_0 *)v28->f0x20_64;
        if (v30 != NULL) {
            sub_14135f700(v30);
        }
        v28->f0x20_64 = 0;
    }
    v31 = (struct class_14200c660 *)this->f0x80_64;
    if (v31 != NULL) {
        sub_14135f700(v31);
    }
    this->f0x80_64 = (uint64_t)v28;
    v32 = 0;
    v33 = (void *)this + 6844;
    do {
        *(uint8_t *)v33 = v32;
        v34 = v32 + 1;
        v32 = v34;
        v33 = v33 + 1672;
    } while (v32 < 6);
    v35 = (void *)this->f0x40_64;
    this->f0x3b88_64 = 0;
    v36 = (struct class_14200cf68 *)VCALL(v35, 10)(v35, 64, 0) /* likely */;
    if (v36 != NULL) {
        v37 = this->f0x80_64;
        v36->f0x8_32 = 1;
        v38 = (void *)v36 + 16;
        *(ptr_u *)v38 = (void *)&g_142008448;
        v36->vt = (void *)&g_14200cf68;
        *(ptr_u *)v38 = (void *)&g_14200cf70;
        v36->f0x18_64 = 0;
        v36->f0x20_64 = 0;
        v36->f0x28_64 = 0;
        v36->f0x30_64 = 0;
        v36->f0x38_64 = v37 == 0 ? 0 : v37 + 16;
    }
    v39 = (struct class_14200cf68 *)this->f0x240_64;
    if (v39 != NULL) {
        sub_14135f720(v39);
    }
    this->f0x240_64 = (uint64_t)v36;
    this->f0x3b90_32 = 0;
    this->f0xd8_32 = 0x3f800000;
    this->f0xdc_64 = 0x3f800000;
    this->f0xe4_32 = 0;
    this->f0xe8_64 = 1;
    this->f0x4310_32 = 1;
    this->f0x4314_64 = 0;
    this->f0x431c_64 = 0;
    this->f0x3d00_32 = 0;
    this->f0x4348_64 = 0;
    v40 = sub_141397580();
    this->f0x3ce0_64 = 0;
    this->f0x3cd8_64 = v40 / 1000;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x38_64 = 0;
    this->f0x28_32 = 0;
    this->f0x4338_64 = 0;
    this->f0x44d0_32 = 0;
    this->f0x4324_8 = 1;
    this->f0x44b0_8 = 0;
    return this;
}
