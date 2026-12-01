/* class_141c97790::vf91 @ 0x140767cf0
 * name: class_141c97790::vf91 (vtable); C name class_141c97790__vf91
 * 876 bytes, 15 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140767d4d sub_1408de020
 *   0x140767d62 sub_1408de020
 *   0x140767d9f (indirect)
 *   0x140767db3 (indirect)
 *   0x140767ede sub_140a5e350
 *   0x140767f4c sub_140398300
 *   0x140767f79 sub_1402d2e70
 *   0x140768000 sub_1409ce440
 *   0x140768013 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c95530 u"Angle: %3.0f, Weight %1.2f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c97790 (slot 91, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 91 of 0x141c97790 vtable_141c97790 [code]
 * interface:
 *   signature: void class_141c97790__vf91(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c97790; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc8_64 */

struct s_140767cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_140767cf0_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[332];
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767cf0_32) == 1156, "");

struct s_140767cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767cf0_33) == 312, "");

struct s_140767cf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767cf0_34) == 60, "");

struct s_140a6a760_0; /* likely: accessed elsewhere (types.h) */

struct s_140767cf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767cf0_35) == 200, "");

struct s_1409ce960_0; /* likely: accessed elsewhere (types.h) */

// 0x140767cf0 class_141c97790__vf91 (876 bytes)
// likely: that there is no result (heuristic)
void class_141c97790__vf91(struct class_141c97790 *this, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_140767cf0_32 *v1, *v7, *v14;
    uint64_t v2, v3, v9, v24;
    int32_t v4, v12, v21, v23, v25;
    uint32_t v5, v6, v10, v11;
    struct s_140767cf0_34 *v8;
    uint8_t v13;
    uint128_t v15;
    float v16, v17, v18, v19, v20, v22;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (struct s_140767cf0_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x280_64 == 0) {
        return;
    }
    v2 = sub_1408de020(v1, this->f0xb8_64);
    v3 = sub_1408de020(this->f0x88_64, this->f0xc8_64);
    if ((uint32_t)v2 == -1) {
        return;
    }
    if ((uint32_t)v3 == -1) {
        return;
    }
    v4 = *(uint32_u *)(this->f0x88_64 + 816);
    if (v4 <= (int32_t)v2 || v4 <= (int32_t)v3) {
        return;
    }
    v5 = (uint32_t)VCALL(a2, 2)(a2, (uint32_t)v4) /* likely */ >> 1;
    local_e8 = v5;
    v6 = (uint32_t)VCALL(a2, 3)(a2) /* likely */ >> 1;
    local_e4 = v6;
    v7 = (struct s_140767cf0_32 *)this->f0x88_64;
    v8 = *(ptr_u *)(*(uint64_u *)(v7->f0x280_64 + 304) + ((int64_t)(int32_t)v7->f0x480_32 << 3));
    if ((int32_t)v8->f0x38_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = v5;
    v11 = v6;
    v12 = 0;
    do {
        v13 = *(uint8_t *)(v9 + v8->f0x30_64);
        if (v13 != (uint32_t)v3) goto continue_b13;
        v14 = (struct s_140767cf0_32 *)this->f0x88_64;
        v15 = *(uint128_u *)(((uint64_t)v13 << 5) + v14->f0x328_64 + 16);
        v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5));
        v17 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 2, 2, 6, 6));
        v18 = v16 * v14->f0xe4_f32 + as_f32((uint32_t)v15) * v14->f0xd4_f32 + v17 * v14->f0xf4_f32 + v14->f0x104_f32;
        v19 = v16 * v14->f0xe8_f32 + as_f32((uint32_t)v15) * v14->f0xd8_f32 + v17 * v14->f0xf8_f32 + v14->f0x108_f32;
        local_d0 = as_u32(v16 * v14->f0xe0_f32 + as_f32((uint32_t)v15) * v14->f0xd0_f32 + v17 * v14->f0xf0_f32 + v14->f0x100_f32);
        local_cc = as_u32(v18);
        local_c8 = as_u32(v19);
        sub_140a5e350(shadow_3, &local_b8, &local_d0);
        if (!(as_f32(local_ac) > 0.0f)) goto continue_b13;
        v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)v10));
        v21 = f32_to_i32_trunc(v20 * as_f32(local_b8) + v20);
        v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
        v23 = f32_to_i32_trunc(v22 - v22 * as_f32(local_b4));
        sub_140398300(&local_e0, u"Angle: %3.0f, Weight %1.2f", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xb0_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xb4_32)) /* likely */;
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        shadow_0_1 = 0xffff;
        shadow_0 = 255;
        shadow_0_3 = 255;
        sub_1402d2e70(local_a8, &shadow_0);
        sub_1409ce440(shadow_2, v_sitof32x4((uint128_t)(uint32_t)v21), v_sitof32x4((uint128_t)(uint32_t)v23), *(uint32_u *)local_d8 != 0 ? local_e0 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), local_a8, 0x3f800000, 0x3f800000, 0, 0, 2, 1, 0, 0x3f800000, &local_98);
        *(uint64_u *)local_d8 = 0;
        v24 = local_e0;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_e0 = 0;
        }
        v10 = local_e8;
        v11 = local_e4;
    continue_b13:
        v25 = v12 + 1;
        v9 = v9 + 1;
        v12 = v25;
    } while (v12 < (int32_t)v8->f0x38_32);
    return;
}
