/* class_141d26d38::class_141d26d38 @ 0x140a4b660
 * name: class_141d26d38::class_141d26d38 (vtable); C name class_141d26d38__ctor
 * 1657 bytes, 32 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8100, unwind sub_1419d8110, unwind sub_1419d8120, unwind sub_1419d8160, unwind sub_1419d8180, unwind sub_1419d81a0, unwind sub_1419d81c0, unwind sub_1419d81e0
 * calls:
 *   0x140a4b6ee void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a4b9b3 sub_140550b30
 *   0x140a4b9c6 sub_14054abe0
 *   0x140a4b9d0 sub_140550340
 *   0x140a4b9f9 sub_140a58df0
 *   0x140a4bab1 sub_140324c10
 *   0x140a4badf sub_140324c10
 *   0x140a4bb05 sub_140324c10
 *   0x140a4bb26 sub_140396550
 *   0x140a4bb4f sub_140396550
 *   0x140a4bbd1 sub_1402d86e0
 * structure: 17 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x141d26908 g_141d26908 stored
 *   0x141d26d30 g_141d26d30 stored
 *   0x141d26d38 g_141d26d38 stored
 *   0x141d26d50 g_141d26d50 stored
 *   0x141d26d60 g_141d26d60 stored
 *   0x1422b1420 g_1422b1420 read 8
 * constructor candidate of class_141d26d38 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d26d38__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26d38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_32, f0x150_64, f0x158_64, f0x160_32, … (102 in all) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140a4b660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4b660_32) == 28, "");

// 0x140a4b660 class_141d26d38__ctor (1657 bytes)
// likely: the result (heuristic)
struct class_141d26d38 *class_141d26d38__ctor(struct class_141d26d38 *this)
{
    int32_t v1, v2, v3, v5, v6, v11, v12, v13, v15, v16, v17, v27;
    uint64_t v4, v7, v9, v10, v14, v18, v28, v29, v30;
    uint32_t v8, v19, v20, v21, v22, v23, v24, v25, v26;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141d26908;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = (uint64_t)&g_141bd5a80;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = this->f0x40_32 & 0xfffffffe;
    this->vt = (void *)&g_141d26d38;
    this->f0x18_64 = (uint64_t)&g_141d26d50;
    this->f0x20_64 = (uint64_t)&g_141d26d60;
    local_78 = (uint64_t)sub_140a4c1f0;
    eh_vector_constructor_iterator((void *)this + 72, 80, 1, sub_1404c3490);
    this->f0x98_64 = (uint64_t)&g_141d26d30;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    shadow_1 = (uint64_t)&this->f0x2e0_64;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_32 = 0;
    shadow_1 = (uint64_t)&this->f0x330_64;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_32 = 0;
    shadow_1 = (uint64_t)&this->f0x380_64;
    this->f0x380_64 = 0;
    this->f0x388_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0;
    shadow_1 = (uint64_t)&this->f0x3d0_64;
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_64 = 0;
    this->f0x410_64 = 0;
    this->f0x418_32 = 0;
    this->f0x280_32 = 0xff7fffff;
    this->f0x284_32 = 0;
    this->f0x288_32 = 0x3f800000;
    this->f0x150_64 = 0x3f800000;
    this->f0x158_64 = 0;
    this->f0x160_32 = 0;
    this->f0x164_64 = 0x3f800000;
    this->f0x16c_64 = 0;
    this->f0x174_32 = 0;
    this->f0x178_64 = 0x3f800000;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x18c_32 = 0x3f800000;
    this->f0x190_64 = 0x3f800000;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a4_64 = 0x3f800000;
    this->f0x1ac_64 = 0;
    this->f0x1b4_32 = 0;
    this->f0x1b8_64 = 0x3f800000;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1cc_32 = 0x3f800000;
    this->f0x1d0_64 = 0x3f800000;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e4_64 = 0x3f800000;
    this->f0x1ec_64 = 0;
    this->f0x1f4_32 = 0;
    this->f0x1f8_64 = 0x3f800000;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x20c_32 = 0x3f800000;
    this->f0x210_64 = 0x3f800000;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x224_64 = 0x3f800000;
    this->f0x22c_64 = 0;
    this->f0x234_32 = 0;
    this->f0x238_64 = 0x3f800000;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0;
    this->f0x24c_64 = 0x3f800000;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x254_64 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_32 = 0;
    this->f0x290_64 = 0x3f800000;
    this->f0x298_64 = 0;
    this->f0x2a0_32 = 0;
    this->f0x2a4_64 = 0x3f800000;
    this->f0x2ac_64 = 0;
    this->f0x2b4_32 = 0;
    this->f0x2b8_64 = 0x3f800000;
    this->f0x2c0_64 = 0;
    this->f0x2c8_32 = 0;
    this->f0x2cc_64 = 0x3f800000;
    this->f0x2d4_64 = 0;
    if ((uint32_t)sub_140550b30() == 0) {
        sub_140550340((void *)this + 32);
    } else {
        sub_14054abe0(this != NULL ? (uint64_t)&this->f0x20_64 : 0);
    }
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0xffffffffffffffff;
    this->f0xc0_32 = 0xffffffff;
    sub_140a58df0((void *)this + 976, 1024);
    v1 = this->f0x418_32;
    if (v1 != 0) {
        if (v1 >= 1024 && v1 <= 1024) {
            if (v1 < 1) {
                return this;
            }
            v2 = v1;
            v3 = 0;
            for (;;) {
                v4 = this->f0x410_64;
                *(uint32_u *)(((v4 == 0 ? (uint64_t)this + 1032 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2)) = 0xffffffff;
                v5 = v3 + 1;
                v6 = this->f0x418_32;
                if (v5 >= v6) {
                    return this;
                }
                v2 = v6;
                v3 = v5;
            }
        }
    }
    this->f0x418_32 = 1024;
    v7 = this->f0x410_64;
    if (v7 != 0) {
        v7 = sub_140324c10(v7, 0, 8) /* likely */;
        this->f0x410_64 = v7;
    }
    v8 = this->f0x418_32;
    if (v8 == 0) {
        return this;
    }
    if ((int32_t)v8 < 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v8, 0) /* likely */;
    } else {
        if (v8 > 1) {
            if (v7 == 0) {
                if ((int32_t)v8 >= 1) {
                    v9 = sub_140324c10(v7, v8 << 2, 8) /* likely */;
                    this->f0x410_64 = v9;
                    if (v9 != 0) goto L_b24;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                goto L_b24;
            }
            v10 = v8 << 2;
        } else {
            if (v7 == 0) goto L_b24;
            v10 = 0;
        }
        this->f0x410_64 = sub_140324c10(v7, v10, 8) /* likely */;
    }
L_b24:
    v11 = this->f0x418_32;
    if (v11 >= 1) {
        v12 = v11;
        v13 = 0;
        do {
            v14 = this->f0x410_64;
            *(uint32_u *)(((v14 == 0 ? (uint64_t)this + 1032 : 0) | v14) + ((((int64_t)v12 - 1) & v13) << 2)) = 0xffffffff;
            v15 = v13 + 1;
            v16 = this->f0x418_32;
            v12 = v16;
            v13 = v15;
        } while (v13 < v12);
    }
    local_68 = (uint64_t)&this->f0x3d0_64;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 992;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (this->f0x3f8_32 == 0) {
        v17 = 0;
    L_b29:
        if (v17 < 0 || v17 >= *(int32_u *)(local_58 + 24)) {
            return this;
        }
        v18 = ((int64_t)v17 << 6) + *(uint64_u *)local_68;
        v19 = *(uint32_u *)v18;
        v20 = (v19 << 8) ^ (0x9e3779b9 - v19);
        v21 = -(v20 + v19) ^ (v20 >> 13);
        v22 = (v19 - v21 - v20) ^ (v21 >> 12);
        v23 = (v20 - v22 - v21) ^ (v22 << 16);
        v24 = (v21 - v22 - v23) ^ (v23 >> 5);
        v25 = (v22 - v24 - v23) ^ (v24 >> 3);
        v26 = (v23 - v25 - v24) ^ (v25 << 10);
        v27 = ((v24 - v26 - v25) ^ (v26 >> 15)) & (this->f0x418_32 - 1);
        *(uint32_u *)(v18 + 60) = v27;
        v28 = (uint64_t)this + 1032;
        v29 = this->f0x410_64;
        *(uint32_u *)(v18 + 56) = *(uint32_u *)(((v29 == 0 ? v28 : 0) | v29) + ((((int64_t)(int32_t)this->f0x418_32 - 1) & v27) << 2));
        v30 = this->f0x410_64;
        *(uint32_u *)(((v30 == 0 ? v28 : 0) | v30) + ((((int64_t)(int32_t)this->f0x418_32 - 1) & v27) << 2)) = v17;
        local_50 = local_50 & ~local_5c;
    }
    sub_1402d86e0(&local_60);
    v17 = *(uint32_u *)local_4c;
    goto L_b29;
}
