/* class_141f1cce0::vf7 @ 0x14102ec50
 * name: class_141f1cce0::vf7 (vtable); C name class_141f1cce0__vf7
 * 928 bytes, 40 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102ecc2 sub_14102a010
 *   0x14102ecdf sub_1410220c0
 *   0x14102ed3e sub_14104e910
 *   0x14102ed52 sub_14104e960
 *   0x14102ed60 sub_14102e410
 *   0x14102edb2 sub_140f9a400
 *   0x14102ee30 sub_1410223e0
 *   0x14102ee71 sub_141027620
 *   0x14102ee90 sub_14102a990
 *   0x14102eebf sub_14102bb00
 *   0x14102eee0 (indirect)
 *   0x14102eefb sub_14104e960
 *   0x14102ef0f sub_140fe3900
 *   0x14102ef47 (indirect)
 *   0x14102ef64 (indirect)
 *   0x14102ef6b sub_140fb0d00
 *   0x14102ef79 sub_140f9a400
 *   0x14102ef83 sub_14104dcc0
 *   0x14102ef92 sub_14104e960
 *   0x14102efa1 (indirect)
 *   0x14102efd1 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c28 g_142517c28 read 8
 *   0x142518a60 g_142518a60 read|write 4
 * class: class_141f1cce0 (slot 7, overrides class_141f1fb70::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1cce0 vtable_141f1cce0 [code]
 * interface:
 *   signature: i32@rax class_141f1cce0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_64, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc5_8, f0xc6_8, f0xc8_64, f0xd0_32, f0xe0_64, f0xe8_32, f0xf0_64, … (20 in all) */

struct s_14102ec50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410223e0_0 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64; /* pointer */
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ec50_1) == 72, "");

struct s_14102ec50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[984];
    uint8_t f0x3d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ec50_32) == 985, "");

struct s_14102ec50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ec50_33) == 40, "");

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_1410223e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3900_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3900_0; /* likely: accessed elsewhere (types.h) */

struct s_14102ec50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ec50_34) == 40, "");

// 0x14102ec50 class_141f1cce0__vf7 (928 bytes)
// likely: the result (heuristic)
int32_t class_141f1cce0__vf7(struct class_141f1cce0 *this, struct s_14102ec50_1 *a2)
{
    struct s_14102ec50_32 *v1;
    struct s_14102ec50_33 *v2;
    uint32_t v3, v15, v18, v19, v23, v24;
    struct s_14104e910_0 *v4, *v20;
    struct s_14104e960_0 *v5;
    struct s_140f9a400_0 *v6;
    void *v7, *v27, *v28, *v29;
    uint64_t v8, v12, v16, v17;
    uint8_t v9, v10, v13, v14;
    struct s_1410223e0_0 *v11;
    struct s_140fe3900_1 *v21;
    struct s_14102ec50_34 *v22;
    struct s_140f9a400_0 *v25;
    struct s_14104e960_0 *v26;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint32_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint32_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint8_t local_2a0[8];
    uint32_t local_298;
    uint64_t local_290;
    uint8_t local_288[568];
    uint64_t local_50;
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_14102ec50_32 *)this->f0xb0_64;
    *(uint32_u *)shadow_2 = this->f0xb8_32;
    *(uint32_u *)&shadow_2[4] = 4;
    if (v1 == NULL) {
        *(uint64_u *)shadow_2 = this->f0xf8_64;
    } else {
        *(uint32_u *)&shadow_2[4] = (v1->f0x3d8_8 & 0xf) == 2 ? (uint32_t)1 : 4;
        sub_14102a010(v1, shadow_2, 1);
    }
    v2 = (struct s_14102ec50_33 *)sub_1410220c0(this);
    if (v2 == NULL) {
        v3 = 15;
    } else {
        v4 = (struct s_14104e910_0 *)this->f0x60_64;
        local_378 = this->f0x40_64;
        local_370 = this->f0x48_64;
        local_358 = this->f0xe8_32;
        local_368 = (uint64_t)&this->f0x50_64;
        local_360 = 0;
        local_350 = 0;
        local_348 = 0;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            sub_14104e910(v4);
            v5 = (struct s_14104e960_0 *)local_360;
        }
        local_360 = (uint64_t)v4;
        if (v5 != NULL) {
            sub_14104e960(v5);
        }
        sub_14102e410(&local_338, (void *)this + 104);
        v6 = (struct s_140f9a400_0 *)local_318;
        v7 = (void *)a2->f0x1c_64;
        local_50 = this->f0xc8_64;
        local_338 = this->f0xd0_32;
        local_330 = this->f0xe0_64;
        local_328 = a2->f0x40_64;
        local_304 = a2->f0x30_32;
        local_310 = a2->f0x24_64;
        local_308 = a2->f0x2c_32;
        if (v6 != NULL) {
            sub_140f9a400(v6);
        }
        if (v7 != NULL) {
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        }
        v8 = this->f0x100_64;
        v9 = this->f0xc5_8 & 1;
        local_2b8 = this->f0xbc_32;
        local_2b4 = a2->f0x14_32;
        v10 = local_48 & 0xfd;
        local_318 = (uint64_t)v7;
        *(uint64_u *)local_2a0 = v8;
        local_2a8 = this->f0xc0_32;
        local_298 = this->f0x108_32;
        local_290 = this->f0x110_64;
        local_2b0 = (uint64_t)&local_378;
        local_48 = (v9 << 1) | v10;
        v11 = (struct s_1410223e0_0 *)a2->f0x8_64;
        local_320 = (uint64_t)shadow_2;
        v12 = sub_1410223e0(v11);
        v13 = (local_48 & 0xfb) | ((uint8_t)v12 << 2);
        v14 = *(uint8_t *)local_2a0;
        local_48 = v13;
        if (v14 != 0 && v14 == 144 && *(uint8_t *)&local_2a0[5] != 0) {
            v15 = local_304;
            v16 = local_328;
            shadow_0 = v13 & 1;
            v17 = sub_141027620(&local_338);
            v18 = (uint32_t)sub_14102a990(v2, local_2a0, (uint32_t)v17, &shadow_0, v16, v15);
            if (v18 != 1) {
                v3 = v18;
                goto L_b21;
            }
            local_48 = (shadow_0 & 1) | (local_48 & 0xfe);
        }
        v19 = (uint32_t)sub_14102bb00(v2, &local_338);
        if (v19 != 3) {
            if (v19 != 1) {
                v3 = v19;
            } else {
                v3 = (uint32_t)VCALL(v2, 77)(v2, &local_338) /* likely */;
            }
        } else {
            v3 = 1;
        }
    L_b21:
        *(uint32_u *)&g_142518a60 = *(uint32_u *)&g_142518a60 + 1;
        v20 = (struct s_14104e910_0 *)this->f0x60_64;
        this->f0x60_64 = 0;
        if (v20 != NULL) {
            sub_14104e960(v20);
        }
        v21 = (struct s_140fe3900_1 *)this->f0x50_64;
        if (v21 != NULL) {
            sub_140fe3900(*(uint64_u *)&g_142517c28, v21);
            this->f0x50_64 = 0;
            this->f0x58_32 = 0;
        }
        v22 = (struct s_14102ec50_34 *)this->f0xf0_64;
        if (v22 != NULL) {
            v23 = v22->f0x24_32;
            v22->f0x24_32 = v23 - 1;
            if (v23 == 1) {
                VCALL(&v22->f0x10_64, 3)((void *)v22 + 16) /* likely */;
            }
            this->f0xf0_64 = 0;
        }
        v24 = v2->f0x24_32;
        v2->f0x24_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(&v2->f0x10_64, 3)((void *)v2 + 16) /* likely */;
        }
        sub_140fb0d00(local_288);
        v25 = (struct s_140f9a400_0 *)local_318;
        if (v25 != NULL) {
            sub_140f9a400(v25);
        }
        sub_14104dcc0(&local_350);
        v26 = (struct s_14104e960_0 *)local_360;
        if (v26 != NULL) {
            sub_14104e960(v26);
        }
    }
    v27 = (void *)this->f0xe0_64;
    if ((uint32_t)VCALL(v27, 1)(v27) /* likely */ != 12) {
        v28 = (void *)this->f0xe0_64;
        v29 = (void *)(v28 == NULL ? 0 : (uint64_t)v28 - 16);
        VCALL(v29, 36)(v29, 1) /* likely */;
        this->f0xc6_8 = 1;
    }
    return v3;
}
