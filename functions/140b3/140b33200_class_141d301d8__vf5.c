/* class_141d301d8::vf5 @ 0x140b33200
 * name: class_141d301d8::vf5 (vtable); C name class_141d301d8__vf5
 * 2287 bytes, 46 blocks, 495 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b33291 (indirect)
 *   0x140b332a1 (indirect)
 *   0x140b332d1 (indirect)
 *   0x140b33348 sub_140b23260
 *   0x140b3357a (indirect)
 *   0x140b33595 (indirect)
 *   0x140b335a9 (indirect)
 *   0x140b335b6 (indirect)
 *   0x140b33600 sub_140324c10
 *   0x140b33660 sub_140b38940
 *   0x140b33698 sub_140411410
 *   0x140b336c9 (indirect)
 *   0x140b3373e (indirect)
 *   0x140b3379c (indirect)
 *   0x140b337ef sub_140375a70
 *   0x140b33951 sub_140539790
 *   0x140b3395f sub_140ac8b30
 *   0x140b33a35 sub_140453f80
 *   0x140b33a4d sub_140324820
 *   0x140b33a83 (indirect)
 *   0x140b33a97 __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1425090f0 g_1425090f0 read|write 8
 *   0x1425090f8 g_1425090f8 write 4
 *   0x1425090fc g_1425090fc read|write 4
 * class: class_141d301d8 (slot 5, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141d301d8 vtable_141d301d8 [code]
 *   slot 5 of 0x141d30260 vtable_141d30260 [code]
 *   slot 5 of 0x141d302f0 vtable_141d302f0 [code]
 * interface:
 *   signature: i32@rax class_141d301d8__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b33200_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b33200_34 * */
    uint8_t _pad_0x18[936];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33200_3) == 972, "");

struct s_140b33200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[96];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33200_1) == 248, "");

struct class_141d301d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x8_32, f0xc_32, f0xac_32, f0xb0_32, f0xb4_32 */

struct s_140b33200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[24];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[7];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33200_32) == 184, "");

struct s_140b33200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
    uint8_t f0x279_8;
    uint8_t f0x27a_8;
    uint8_t _pad_0x27b[1];
    uint64_t f0x27c_64;
    uint32_t f0x284_32;
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint64_t f0x294_64;
    union { uint32_t f0x29c_32; float f0x29c_f32; };
    uint64_t f0x2a0_64;
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33200_33) == 685, "");

struct s_140b33200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33200_34) == 44, "");

struct s_140539790_1; /* likely: accessed elsewhere (types.h) */

// 0x140b33200 class_141d301d8__vf5 (2287 bytes)
// likely: the result (heuristic)
int32_t class_141d301d8__vf5(struct class_141d301d8 *this, struct s_140b33200_1 *a2, void *a3, struct s_140b33200_3 *a4, uint32_t a5)
{
    struct s_140b33200_32 *v1;
    struct s_140b33200_33 *v2;
    uint32_t v3, v29, v32, v33, v38, v39, v42, v44, v45, v46;
    uint128_t v4, v41, v47;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v25, v30, v34, v35, v36, v37, v40, v43, v48, v49;
    int32_t v26, v31;
    void *v27, *v28;
    uint8_t local_2d8[8];
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint64_t local_2c0;
    uint32_t local_2a8;
    uint8_t local_2a0[16];
    uint32_t local_290;
    uint32_t local_28c;
    uint64_t local_288;
    uint128_t local_280;
    uint128_t local_270;
    uint8_t local_248[192];
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_160;
    uint64_t local_150;
    uint64_t local_148;
    uint16_t local_140;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_108[8];
    uint8_t local_100[8];

    local_288 = (uint64_t)a3;
    if ((this->f0x8_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_140b33200_32 *)this->vt->vf12_Bytes(this) /* likely */;
    v2 = (struct s_140b33200_33 *)this->vt->vf11_Bytes(this) /* likely */;
    v3 = v1->f0x8c_32;
    if (v3 != 0) {
        if (v3 != 1) {
            if (v3 != 2) {
                return 0;
            }
            *(uint32_u *)local_2d8 = 1;
        } else {
            *(uint32_u *)local_2d8 = 0;
        }
        this->vt->vf13(this, a3, a4, a5) /* likely */;
        return 0;
    }
    if ((uint32_t)VCALL(a3, 9)(a3, *(uint64_u *)((void *)this + ((uint64_t)(this->f0x8_32 & 1) << 3) + 152)) /* likely */ != 0) {
        *(uint64_u *)local_2a0 = 0;
        *(uint64_u *)&local_2a0[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 8;
        v4 = *(uint128_u *)local_2a0;
        if ((uint64_t)(v4 | v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            return 0;
        }
    }
    v2->f0x278_8 = v1->f0x70_8;
    v2->f0x279_8 = v1->f0x84_8;
    if (v1->f0x84_8 != 0) {
        sub_140b23260(a2, this, v1->f0x74_32, local_108, local_2a0);
        v2->f0x27c_64 = *(uint64_u *)local_108;
        v2->f0x284_32 = *(uint32_u *)local_100;
        v2->f0x288_64 = *(uint64_u *)local_2a0;
        v2->f0x290_32 = *(uint32_u *)&local_2a0[8];
    }
    v5 = v1->f0xa8_f32;
    v6 = v1->f0xa4_f32;
    v7 = v1->f0xa0_f32;
    v8 = a2->f0x30_f32;
    v9 = a2->f0x20_f32;
    local_2a8 = as_u32(v9);
    v10 = a2->f0x40_f32;
    v11 = a2->f0x50_f32;
    v12 = a2->f0x24_f32;
    local_28c = as_u32(v12);
    v13 = a2->f0x34_f32;
    v14 = a2->f0x44_f32;
    v15 = a2->f0x54_f32;
    local_290 = a2->f0x28_32;
    v16 = a2->f0x38_f32;
    v17 = a2->f0x48_f32;
    v18 = a2->f0x58_f32;
    *(float_u *)local_108 = v9 * v7 + v8 * v6 + v10 * v5 + v11;
    v19 = as_f32(local_290) * v7 + v16 * v6 + v17 * v5 + v18;
    v20 = v1->f0xb4_f32;
    v21 = v1->f0xb0_f32;
    v22 = v1->f0xac_f32;
    local_2a8 = as_u32(as_f32(local_2a8) * v22 + v8 * v21 + v10 * v20 + v11 * 0.0f);
    v23 = as_f32(local_28c) * v22 + v13 * v21 + v14 * v20 + v15 * 0.0f;
    v24 = as_f32(local_290) * v22 + v16 * v21 + v17 * v20 + v18 * 0.0f;
    v2->f0x27a_8 = v1->f0x9c_8;
    v2->f0x294_64 = ((uint64_t)as_u32(v12 * v7 + v13 * v6 + v14 * v5 + v15) << 32) | *(uint32_u *)local_108;
    v2->f0x29c_f32 = v19;
    v25 = ((uint64_t)as_u32(v23) << 32) | local_2a8;
    v2->f0x2a0_64 = v25;
    v2->f0x2a8_f32 = v24;
    v26 = v1->f0xc_32;
    *(uint64_u *)local_108 = 0;
    if (v1->f0x54_32 != 0) {
        v27 = *(ptr_u *)((void *)this + ((uint64_t)(this->f0x8_32 & 1) << 3) + 152);
        v28 = (void *)VCALL(v27, 0)(v27, v25, v20, v23) /* likely */;
        if (v28 != NULL) {
            if ((uint32_t)VCALL(v28, 60)(v28) /* likely */ != 2) {
                if ((uint32_t)VCALL(v28, 60)(v28) /* likely */ != 7) {
                    if ((uint32_t)VCALL(v28, 18)(v28) /* likely */ == 0) {
                        v29 = v1->f0x54_32;
                        if (v29 != 3 && v29 != 4) goto L_b17;
                    }
                }
            }
            if (v26 <= *(int32_u *)&g_1425090fc) {
                v30 = *(uint64_u *)&g_1425090f0;
            } else {
                v31 = v26 > 63 ? v26 : 64;
                *(uint32_u *)&g_1425090fc = v31;
                v30 = sub_140324c10(*(uint64_u *)&g_1425090f0, (uint32_t)(v31 << 3), 8) /* likely */;
                *(uint64_u *)&g_1425090f0 = v30;
            }
            *(uint64_u *)local_108 = v30;
            *(uint32_u *)&g_1425090f8 = v26;
            sub_140b38940(this, v1->f0x54_32, v1->f0x74_32, v1->f0xc_32, (void *)v1 + 24, v1->f0x10_32, (void *)v1 + 40, a4, (void *)a2 + 32, v30);
        }
    }
L_b17:
    v32 = a4->f0x3c4_32;
    v33 = a4->f0x3c8_32;
    this->f0xac_32 = a4->f0x3c0_32;
    this->f0xb0_32 = v32;
    this->f0xb4_32 = v33;
    sub_140411410(local_248);
    v34 = local_188;
    v35 = (v34 != 0 ? 0 : (uint64_t)local_248) | v34;
    local_160 = local_160 | 1;
    *(uint64_u *)(v35 + 128) = 0;
    local_130 = this->vt->vf11_Bytes(this) /* likely */;
    v36 = v1->f0x38_64;
    if (v36 == 0) {
        local_148 = (uint64_t)this;
        *(uint64_u *)(v35 + 168) = *(uint64_u *)local_108;
        v37 = this->vt->vf15__purecall(this) /* likely */;
        local_160 = (((uint32_t)v37 & 7) << 11) | (local_160 & 0xffffc7ff);
        *(uint16_u *)(v35 + 176) = 0;
        *(uint32_u *)(v35 + 140) = v26;
        if ((v2->f0x2ac_8 & 2) != 0) {
            local_160 = (local_160 & 0xffffe7ff) | 0x2000;
            local_140 = 20;
        }
    } else {
        local_148 = v36;
        *(uint64_u *)(v35 + 168) = v1->f0x40_64;
        local_160 = (local_160 & 0xffffefff) | 0x2800;
        *(uint16_u *)(v35 + 176) = 2;
        *(uint32_u *)(v35 + 140) = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v26 << 1))));
    }
    local_140 = (uint16_t)this->vt->vf10_Bytes(this) /* likely */;
    local_150 = 0;
    if (v1->f0x74_32 != 1) {
        *(uint128_u *)v35 = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(v35 + 16) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(v35 + 32) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)(v35 + 48) = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)(v35 + 64) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(v35 + 80) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(v35 + 96) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)(v35 + 112) = *(uint128_u *)&g_1422b4c20;
    } else {
        *(uint128_u *)v35 = *(uint128_u *)&a2->f0x20_32;
        *(uint128_u *)(v35 + 16) = *(uint128_u *)&a2->f0x30_32;
        *(uint128_u *)(v35 + 32) = *(uint128_u *)&a2->f0x40_32;
        *(uint128_u *)(v35 + 48) = *(uint128_u *)&a2->f0x50_32;
        *(uint128_u *)(v35 + 64) = sub_140375a70(0, *(uint128_u *)&a2->f0x30_32, *(uint128_u *)&a2->f0x40_32, *(uint128_u *)&a2->f0x50_32);
        *(uint128_u *)(v35 + 80) = __clobbered_xmm1;
        *(uint128_u *)(v35 + 96) = __clobbered_xmm2;
        *(uint128_u *)(v35 + 112) = __clobbered_xmm3;
    }
    *(uint32_u *)(v35 + 136) = 0;
    *(uint32_u *)(v35 + 148) = 0;
    *(uint32_u *)(v35 + 152) = ((uint64_t)(uint32_t)v26 << 2) - 1;
    v38 = (((a2->f0xf4_32 & 1) | ((a5 & 7) << 11)) << 3) | (0.0f > a2->f0x60_f32 ? (uint32_t)2 : 0) | (local_160 & 0xfffe3ff5);
    local_160 = v38;
    v39 = *(uint32_u *)&g_1423b8e00;
    if (v39 == 0) {
        v40 = 0;
    } else {
        *(uint64_u *)local_2a0 = 0;
        *(uint64_u *)&local_2a0[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
        v41 = *(uint128_u *)local_2a0;
        if (((uint64_t)v41 | (uint64_t)v_shuffle8x16(v41, v41, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v40 = 0;
        } else {
            v40 = this->f0x8_32 & 1;
        }
    }
    local_128 = *(uint64_u *)((void *)this + (v40 << 3) + 152);
    v42 = v38 & 0xffbff81f;
    local_160 = v42;
    local_120 = 0;
    if (!(1e-8f > as_f32(this->f0xc_32 & 0x7fffffff))) {
        sub_140ac8b30(this, a4, sub_140539790(a2, &local_270), /*out rax*/ &v43);
        v44 = local_160;
        v45 = *(uint32_u *)&g_1423b8e00;
    } else {
        v43 = 0;
        v44 = v42;
        v45 = v39;
    }
    local_160 = (((uint32_t)v43 & 1) << 19) | (v44 & 0xfff7ffff);
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)local_100 = 0;
    if (v45 == 0) {
        v46 = 0;
    } else {
        *(uint64_u *)local_2a0 = 0;
        *(uint64_u *)&local_2a0[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
        v47 = *(uint128_u *)local_2a0;
        if (((uint64_t)v47 | (uint64_t)v_shuffle8x16(v47, v47, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v46 = 0;
        } else {
            v46 = (a2->f0x90_32 >> 6) & 1;
        }
    }
    *(uint64_u *)local_2a0 = 0x3f8000003f800000;
    *(uint64_u *)&local_2a0[8] = 0x3f8000003f800000;
    local_280 = u128(0x3f80000000000000, 0x3f8000003f800000);
    local_270 = u128(0x3f80000000000000, 0x3f800000);
    local_2c0 = (uint64_t)local_108;
    local_2c8 = v46;
    local_2d0 = a2->f0x10_64;
    *(ptr_u *)local_2d8 = local_2a0;
    v48 = sub_140453f80(local_288);
    local_178 = 0;
    v49 = local_188;
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    return v48;
}
