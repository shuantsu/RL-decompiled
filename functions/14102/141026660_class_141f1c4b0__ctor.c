/* class_141f1c4b0::class_141f1c4b0 @ 0x141026660
 * name: class_141f1c4b0::class_141f1c4b0 (vtable); C name class_141f1c4b0__ctor
 * 1121 bytes, 30 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410266b7 class_141f1bd18::class_141f1bd18
 *   0x141026869 sub_140fed660
 *   0x141026a15 sub_140fb0190
 *   0x141026a2d sub_141061280
 *   0x141026a39 sub_14102b9c0
 *   0x141026a57 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab100 g_141bab100 stored
 *   0x141f1c4a0 g_141f1c4a0 stored
 *   0x141f1c4b0 g_141f1c4b0 stored
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1c528 g_141f1c528 stored
 *   0x141f1c5b8 g_141f1c5b8 stored
 *   0x142390064 g_142390064 read|write 4
 *   0x142517c08 g_pGameSyncMgr read 8
 * constructor candidate of class_141f1c4b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1c4b0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_32, f0x58_32, f0x80_64, f0x1d0_64, f0x1f4_32, f0x218_64, f0x220_64, f0x230_64, f0x238_64, f0x240_64, f0x248_64, f0x250_32, … (58 in all) */

struct s_141026660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[64];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* struct s_141026660_34 * */
    uint8_t _pad_0xb0[576];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026660_1) == 753, "");

struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct s_141026660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026660_32) == 20, "");

struct s_141026660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026660_33) == 20, "");

struct s_141026660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141026660_35 * */
    uint64_t f0x50_64; /* struct s_141026660_35 * */
    uint64_t f0x58_64; /* struct s_141026660_35 * */
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026660_34) == 112, "");

struct s_141005800_0; /* likely: accessed elsewhere (types.h) */

struct s_141026660_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141026660_35 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct class_3454 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026660_35) == 24, "");

// 0x141026660 class_141f1c4b0__ctor (1121 bytes)
// likely: the result (heuristic)
struct class_141f1c4b0 *class_141f1c4b0__ctor(struct class_141f1c4b0 *this, struct s_141026660_1 *a2, struct s_14100cc20_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v8, v9, v10, v11, v13, v14, v19;
    void *v2, *v25;
    uint64_t v3, v12, v27;
    uint8_t v4, v5, v6, v15, v16, v17, v24;
    struct s_141026660_32 *v7;
    bool v18;
    struct s_141026660_33 *v20;
    uint128_t v21, v22, v23;
    struct s_141026660_34 *v26, *v28;
    struct s_141026660_35 *v29, *v30, *v31, *v32;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a6;
    this->vt = (void *)&g_141f1c4a0;
    this->f0x10_64 = (uint64_t)&g_141bab100;
    this->f0x8_32 = 0;
    class_141f1bd18__ctor((struct class_141f1bd18 *)&this->f0x18_64, a2->f0x10_64, a3, (a2->f0x2f0_8 >> 2) & 1);
    this->f0x218_64 = 0;
    this->vt = (void *)&g_141f1c4b0;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->f0x18_64 = (uint64_t)&g_141f1c528;
    this->f0x80_64 = (uint64_t)&g_141f1c5b8;
    this->f0x220_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    this->f0x254_64 = 0;
    this->f0x268_32 = a2->f0x34_32;
    this->f0x25c_64 = a2->f0x28_64;
    this->f0x264_32 = a2->f0x30_32;
    v2 = (void *)a2->f0x20_64;
    if (v2 != NULL) {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    this->f0x254_64 = (uint64_t)v2;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    v3 = a2->f0x8_64;
    this->f0x2fa_8 = this->f0x2fa_8 & 0x80;
    this->f0x280_64 = v3;
    this->f0x29c_8 = 0;
    this->f0x29c_32 = this->f0x29c_32 & 0xff;
    this->f0x2f4_32 = v1;
    this->f0x288_64 = a4;
    this->f0x290_64 = 0;
    this->f0x2fe_8 = this->f0x2fe_8 & 0xf8;
    this->f0x2a4_32 = 0x3f800000;
    this->f0x2fd_8 = (-(int32_t)(v1 != 0) & 0x40) | 0x22;
    v4 = this->f0x2fe_8;
    this->f0x2a8_32 = 0x3f800000;
    this->f0x2ac_64 = 0x3f800000;
    this->f0x2f8_16 = 1;
    this->f0x2fb_16 = 0;
    v5 = v4 ^ a2->f0x2f0_8;
    this->f0x300_32 = this->f0x300_32 & 0xfffffff8;
    v6 = this->f0x304_8;
    this->f0x2fe_8 = (v5 & 8) ^ v4;
    v7 = (struct s_141026660_32 *)a5;
    this->f0x304_8 = (((a2->f0x2f0_8 >> 1) ^ v6) & 1) ^ v6;
    *(uint128_u *)((void *)this + 776) = *(uint128_u *)v7;
    this->f0x318_32 = v7->f0x10_32;
    this->f0x31c_32 = 0;
    this->f0x320_32 = a2->f0x84_32;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_32 = 0;
    sub_140fed660((void *)this + 808, 0, __noarg) /* likely */;
    this->f0x348_64 = a2->f0x98_64;
    this->f0x350_32 = a2->f0xa0_32;
    this->f0x358_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_32 = 0xffffffff;
    v8 = a2->f0x90_32;
    if (v8 != 0) {
        this->f0x2fe_8 = this->f0x2fe_8 | 2;
        v9 = v8;
    } else {
        v10 = *(uint32_u *)&g_142390064;
        *(uint32_u *)&g_142390064 = v10 + 1;
        v9 = v10;
    }
    this->f0x310_32 = v9;
    this->f0x30c_32 = this->f0x1f4_32;
    v11 = 0;
    v12 = 4;
    do {
        v13 = v11 + 1;
        v14 = (uint32_t)v12 & (uint32_t)(v12 - 1);
        v11 = v13;
        v12 = v14;
    } while (v14 != 0);
    this->f0x29c_8 = v13;
    this->f0x29c_32 = this->f0x29c_32 & 0xff;
    this->f0x29c_32 = this->f0x29c_32 | 0x4100;
    *(uint128_u *)((void *)this + 688) = *(uint128_u *)((void *)a2 + 56);
    *(uint128_u *)((void *)this + 704) = *(uint128_u *)((void *)a2 + 72);
    *(uint128_u *)((void *)this + 720) = *(uint128_u *)((void *)a2 + 88);
    *(uint128_u *)((void *)this + 736) = *(uint128_u *)((void *)a2 + 104);
    this->f0x2f0_32 = a2->f0x78_32;
    v15 = this->f0x348_8;
    v16 = this->f0x349_8;
    if (v15 == 144) {
        v17 = this->f0x34c_8;
    } else if (((v15 - 128) & 0xdf) != 0) {
        v17 = 255;
    } else {
        v17 = this->f0x34c_8;
    }
    v18 = v15 == 0;
    if (v18) {
        v19 = this->f0x30_32;
    } else {
        v20 = (struct s_141026660_33 *)this->f0x280_64;
        if (v20 == NULL) {
            v19 = this->f0x30_32;
        } else {
            v19 = v20->f0x10_32;
        }
    }
    if (this->f0x58_32 == 0) {
        *(uint64_u *)local_38 = this->f0x20_64;
        *(uint32_u *)&local_38[8] = this->f0x268_32;
        v21 = *(uint128_u *)local_38;
        *(uint32_u *)local_28 = v19;
        *(uint8_t *)&local_28[8] = v16;
        v22 = *(uint128_u *)local_28;
        *(uint8_t *)local_18 = v17;
        *(uint128_u *)&this->f0x20_64 = v21;
        *(ptr_u *)&local_18[8] = this;
        v23 = *(uint128_u *)local_18;
        *(uint128_u *)&this->f0x30_32 = v22;
        *(uint128_u *)((void *)this + 64) = v23;
    }
    if (!v18 && v15 == 144) {
        v24 = this->f0x34d_8;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_pGameSyncMgr;
            *(uint32_u *)&a5 = 129;
            *(uint8_t *)((uint8_t *)&a5 + 4) = 1;
            sub_140fb0190(v25, a5, (void *)this + 32, v_sitof32x4((uint128_t)v24), 0, 1, 0);
        }
    }
    v26 = (struct s_141026660_34 *)a2->f0xa8_64;
    this->f0x358_64 = (uint64_t)v26;
    if (v26 == NULL) {
        return this;
    }
    sub_141061280(v26);
    v27 = sub_14102b9c0(this->f0x1d0_64);
    v28 = (struct s_141026660_34 *)this->f0x358_64;
    v29 = (struct s_141026660_35 *)v28->f0x58_64;
    if (v29 == NULL) {
        v29 = (struct s_141026660_35 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
        if (v29 == NULL) {
            return this;
        }
        v29->f0x0_64 = v28->f0x58_64;
        v28->f0x58_64 = (uint64_t)v29;
    }
    v30 = (struct s_141026660_35 *)v28->f0x50_64;
    if (v30 != NULL) {
        v30->f0x0_64 = (uint64_t)v29;
    } else {
        v28->f0x48_64 = (uint64_t)v29;
    }
    v31 = (struct s_141026660_35 *)v28->f0x58_64;
    v28->f0x50_64 = (uint64_t)v31;
    v28->f0x58_64 = v31->f0x0_64;
    v31->f0x0_64 = 0;
    v28->f0x6c_32 = v28->f0x6c_32 + 1;
    v32 = (struct s_141026660_35 *)v28->f0x50_64;
    if ((uint64_t)v32 != 0xfffffffffffffff8) {
        v32->f0x8_32 = v27;
        v32->f0x10_64 = (uint64_t)this;
    }
    return this;
}
