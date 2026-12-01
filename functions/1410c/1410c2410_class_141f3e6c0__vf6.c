/* class_141f3e6c0::vf6 @ 0x1410c2410
 * name: class_141f3e6c0::vf6 (vtable); C name class_141f3e6c0__vf6
 * 1517 bytes, 36 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c259b sub_1410c87b0
 *   0x1410c25af sub_1410c8450
 *   0x1410c25f9 powf (import)
 *   0x1410c264c sub_1410ca400
 *   0x1410c2660 sub_1410c8760
 *   0x1410c26bb (indirect)
 *   0x1410c26e6 memset (import)
 *   0x1410c26fa memset (import)
 *   0x1410c27bd sub_1410c99a0
 *   0x1410c284f sub_1410ca400
 *   0x1410c2869 sub_1410ca400
 *   0x1410c28a1 sub_1410c12b0
 *   0x1410c28bc sub_1410c1980
 *   0x1410c2927 sub_1410ca150
 *   0x1410c29a9 sub_1410c82a0
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3de90 g_141f3de90 arg
 *   0x141f3de98 g_141f3de98 read|addr|indexed 4
 *   0x141f3dea0 g_141f3dea0 read|addr|indexed 8
 *   0x141f3dea8 g_141f3dea8 read|addr|indexed 4
 *   0x141f3deb0 g_141f3deb0 read|addr|indexed 8
 *   0x1423978e0 g_1423978e0 read 4
 * class: class_141f3e6c0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3e6c0 vtable_141f3e6c0 [code]
 * interface:
 *   signature: i32@rax class_141f3e6c0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x84_32, f0x90_32, f0x9c_32, f0xa8_32, f0xb4_32, f0x120_32, f0x128_32, f0x12c_32, f0x130_32, f0x138_8, f0x150_64, f0x158_64, f0x160_64, f0x1b8_32 */

struct s_1410c2410_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[68];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[33];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[34];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2410_3) == 192, "");

struct s_1410c2410_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2410_32) == 8, "");

struct s_1410c2410_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[768];
    uint64_t f0x314_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2410_33) == 796, "");

// 0x1410c2410 class_141f3e6c0__vf6 (1517 bytes)
// likely: the result (heuristic)
int32_t class_141f3e6c0__vf6(struct class_141f3e6c0 *this, void *a2, uint64_t a3, struct s_1410c2410_3 *a4, uint64_t a5)
{
    struct s_1410c2410_32 *v1;
    uint32_t v2, v9, v11, v14, v17, v18, v19, v21, v23, v25, v26, v27, v28;
    float v3;
    uint64_t v4, v7, v10, v13, v16, v20, v22;
    struct s_1410c2410_3 *v5, *v15, *v24;
    uint128_t v6;
    int64_t v8;
    struct s_1410c2410_33 *v12;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_1410c2410_32 *)a5;
    v2 = v1->f0x0_32;
    this->f0x130_32 = v2;
    this->f0x158_64 = (uint64_t)a4;
    this->f0x160_64 = (uint64_t)a2;
    this->f0x128_32 = a4->f0x74_32;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&a4->f0x8_32;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)((void *)a4 + 24);
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)((void *)a4 + 40);
    *(uint128_u *)((void *)this + 408) = *(uint128_u *)((void *)a4 + 56);
    *(uint128_u *)((void *)this + 424) = *(uint128_u *)((void *)a4 + 72);
    this->f0x1b8_32 = a4->f0x58_32;
    this->f0x138_8 = -(int32_t)(a4->f0x99_8 != 0) & 2;
    if ((v1->f0x4_32 & 0xfffff000) == 0x8000) {
        this->f0x138_8 = 0;
    }
    v3 = (float)(int64_t)(uint64_t)v2;
    this->f0x78_f32 = 1.0f - a4->f0xbc_f32 * 6.2831855f / v3;
    this->f0x84_f32 = 1.0f - a4->f0xbc_f32 * 6.2831855f / v3;
    this->f0x90_f32 = 1.0f - a4->f0xbc_f32 * 6.2831855f / v3;
    this->f0x9c_f32 = 1.0f - a4->f0xbc_f32 * 6.2831855f / v3;
    this->f0xa8_f32 = 1.0f - a4->f0xbc_f32 * 6.2831855f / v3;
    this->f0xb4_f32 = 1.0f - a4->f0xbc_f32 * 6.2831855f / v3;
    v4 = sub_1410c87b0(this);
    if ((uint32_t)v4 != 1) {
        return v4;
    }
    v4 = sub_1410c8450(this, a2);
    if ((uint32_t)v4 != 1) {
        return v4;
    }
    if (this->f0x138_8 != 0) {
        v5 = (struct s_1410c2410_3 *)this->f0x158_64;
        v6 = powf(2.0f, v5->f0x64_f32 * 0.01f) /* likely */;
        v7 = (uint64_t)v5->f0x5c_32 * 40;
        v8 = f32_to_i64_trunc(f32_min_x86(as_f32((uint32_t)v6) * *(float_u *)*(uint64_u *)(g_141f3deb0 + v7), as_f32((uint32_t)v6) * *(float_u *)*(uint64_u *)(g_141f3dea0 + v7)) * (float)(int64_t)(uint64_t)this->f0x130_32 * 0.001f);
        if ((uint32_t)v8 != 0) {
            v4 = sub_1410ca400((void *)this + 184, a2, v8);
            if ((uint32_t)v4 != 1) {
                return v4;
            }
        }
    }
    v4 = sub_1410c8760(this, a2);
    if ((uint32_t)v4 == 1) {
        v9 = v4;
        v10 = *(uint32_u *)(this->f0x158_64 + 92);
        if (this->f0x138_8 == 0) {
            v11 = v9;
        } else {
            v12 = (struct s_1410c2410_33 *)VCALL(a2, 1)(a2, 800, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 432) /* likely */;
            if (v12 == NULL) {
                this->f0x150_64 = 0;
                v13 = 52;
                return v13;
            }
            v12->f0x0_32 = 0;
            v12->f0x8_64 = 0;
            v12->f0x10_32 = 0;
            v12->f0x314_64 = 0;
            memset((void *)v12 + 20, 0, 256) /* likely */;
            memset((void *)v12 + 276, 0, 256) /* likely */;
            *(uint128_u *)((void *)v12 + 532) = 0;
            *(uint128_u *)((void *)v12 + 548) = 0;
            *(uint128_u *)((void *)v12 + 564) = 0;
            *(uint128_u *)((void *)v12 + 580) = 0;
            *(uint128_u *)((void *)v12 + 596) = 0;
            *(uint128_u *)((void *)v12 + 612) = 0;
            *(uint128_u *)((void *)v12 + 628) = 0;
            *(uint128_u *)((void *)v12 + 644) = 0;
            *(uint128_u *)((void *)v12 + 660) = 0;
            *(uint128_u *)((void *)v12 + 676) = 0;
            *(uint128_u *)((void *)v12 + 692) = 0;
            *(uint128_u *)((void *)v12 + 708) = 0;
            *(uint128_u *)((void *)v12 + 724) = 0;
            *(uint128_u *)((void *)v12 + 740) = 0;
            *(uint128_u *)((void *)v12 + 756) = 0;
            *(uint128_u *)((void *)v12 + 772) = 0;
            v14 = this->f0x130_32;
            v15 = (struct s_1410c2410_3 *)this->f0x158_64;
            this->f0x150_64 = (uint64_t)v12;
            v16 = v10 * 40;
            v11 = (uint32_t)sub_1410c99a0(v12, a2, v15->f0x64_32, *(uint64_u *)(g_141f3dea0 + v16), *(uint64_u *)(g_141f3deb0 + v16), *(uint32_u *)(g_141f3de98 + v16), *(uint32_u *)(g_141f3dea8 + v16), v14);
        }
        if (v11 != (uint32_t)v4) {
            v13 = v11;
            return v13;
        }
        v17 = v1->f0x4_32;
        if (this->f0x138_8 != 0) {
            v18 = f32_to_i64_trunc(*(float_u *)(this->f0x158_64 + 104) * 0.001f * (float)(int64_t)(uint64_t)this->f0x130_32);
            if (v18 != 0) {
                v19 = v17 & 0xf00;
                if (v19 != 256) {
                    if (v19 != 512) goto L_b22;
                } else if ((v17 & 0x210000) == 0) goto L_b22;
                v13 = sub_1410ca400((void *)this + 232, a2, v18);
                if ((uint32_t)v13 != (uint32_t)v4) {
                    return v13;
                }
                v13 = sub_1410ca400((void *)this + 256, a2, v18);
                if ((uint32_t)v13 != (uint32_t)v4) {
                    return v13;
                }
            }
        }
    L_b22:
        sub_1410c12b0(4, this->f0x158_64 + 156, local_78);
        sub_1410c1980(local_78, this->f0x130_32, 4, local_68);
        v20 = (uint64_t)local_68;
        v21 = 0;
        for (;;) {
            v22 = v21;
            v13 = sub_1410ca150((void *)this + (((v22 << 1) + 1 + v22) << 3), a2, *(uint32_u *)v20, f32_min_x86(f32_max_x86(*(float_u *)(this->f0x158_64 + 16) * 0.0247212f - (float)(int64_t)(uint64_t)(3 - v21) * 0.61803f, 0.0f), 0.61803f));
            if ((uint32_t)v13 != (uint32_t)v4) break;
            v23 = v21 + 1;
            if (v23 >= 4) {
                v24 = (struct s_1410c2410_3 *)this->f0x158_64;
                v25 = this->f0x130_32;
                this->f0x120_32 = f32_to_i64_trunc((v24->f0x60_f32 * 0.001f + v24->f0x8_f32) * (float)(int64_t)(uint64_t)v25);
                v26 = v1->f0x4_32;
                if ((v26 & 0xf00) == 512) {
                    if ((uint8_t)v26 >= 5 && *(uint32_u *)&g_1423978e0 == 2) {
                        v27 = (uint32_t)(uint8_t)v26 - 6;
                        this->f0x12c_32 = v27;
                        v28 = (uint32_t)sub_1410c82a0(a2, v27, (void *)this + 104, v25);
                        v9 = v28 != (uint32_t)v4 ? v28 : (uint32_t)v4;
                    }
                }
                v13 = v9;
                return v13;
            }
            v20 = v20 + 4;
            v21 = v23;
        }
        v4 = v13;
    }
    return v4;
}
