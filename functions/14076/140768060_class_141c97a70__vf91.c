/* class_141c97a70::vf91 @ 0x140768060
 * name: class_141c97a70::vf91 (vtable); C name class_141c97a70__vf91
 * 894 bytes, 13 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407680cb sub_1408de020
 *   0x1407680f9 (indirect)
 *   0x14076810c (indirect)
 *   0x140768240 sub_140a5e350
 *   0x1407682b8 sub_140398300
 *   0x1407682f1 sub_1402d2e70
 *   0x140768378 sub_1409ce440
 *   0x14076838b sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141c95680 u"Angle: %3.0f, Weight %1.2f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c97a70 (slot 91, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 91 of 0x141c97a70 vtable_141c97a70 [code]
 * interface:
 *   signature: void class_141c97a70__vf91(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c97a70; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb0_32, f0xb4_32, f0xb8_64 */

struct s_140768060_32 { /* likely: the fields this function accesses */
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
    uint64_t f0x280_64; /* struct s_140768060_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[332];
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768060_32) == 1156, "");

struct s_140768060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768060_33) == 312, "");

struct s_140768060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768060_34) == 60, "");

struct s_140a6a760_0; /* likely: accessed elsewhere (types.h) */

struct s_140768060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768060_35) == 200, "");

struct s_1409ce960_0; /* likely: accessed elsewhere (types.h) */

// 0x140768060 class_141c97a70__vf91 (894 bytes)
// likely: that there is no result (heuristic)
void class_141c97a70__vf91(struct class_141c97a70 *this, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_140768060_32 *v1, *v5, *v12;
    int32_t v2, v10, v19, v21, v23;
    uint32_t v3, v4, v8, v9;
    struct s_140768060_34 *v6;
    uint64_t v7, v22;
    uint8_t v11;
    uint128_t v13;
    float v14, v15, v16, v17, v18, v20;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (struct s_140768060_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x280_64 == 0) {
        return;
    }
    v2 = (uint32_t)sub_1408de020(v1, this->f0xb8_64);
    if (v2 == -1 || *(int32_u *)(this->f0x88_64 + 816) <= v2) {
        return;
    }
    v3 = (uint32_t)VCALL(a2, 2)(a2) /* likely */ >> 1;
    local_108 = v3;
    v4 = (uint32_t)VCALL(a2, 3)(a2) /* likely */ >> 1;
    local_104 = v4;
    v5 = (struct s_140768060_32 *)this->f0x88_64;
    v6 = *(ptr_u *)(*(uint64_u *)(v5->f0x280_64 + 304) + ((int64_t)(int32_t)v5->f0x480_32 << 3));
    if ((int32_t)v6->f0x38_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = v3;
    v9 = v4;
    v10 = 0;
    do {
        v11 = *(uint8_t *)(v7 + v6->f0x30_64);
        if (v11 != (uint32_t)v2) goto continue_b11;
        v12 = (struct s_140768060_32 *)this->f0x88_64;
        v13 = *(uint128_u *)(((uint64_t)v11 << 5) + v12->f0x328_64 + 16);
        v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 5, 5));
        v15 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 2, 6, 6));
        v16 = v14 * v12->f0xe4_f32 + as_f32((uint32_t)v13) * v12->f0xd4_f32 + v15 * v12->f0xf4_f32 + v12->f0x104_f32;
        v17 = v14 * v12->f0xe8_f32 + as_f32((uint32_t)v13) * v12->f0xd8_f32 + v15 * v12->f0xf8_f32 + v12->f0x108_f32;
        local_f0 = as_u32(v14 * v12->f0xe0_f32 + as_f32((uint32_t)v13) * v12->f0xd0_f32 + v15 * v12->f0xf0_f32 + v12->f0x100_f32);
        local_ec = as_u32(v16);
        local_e8 = as_u32(v17);
        sub_140a5e350(shadow_3, &local_d8, &local_f0);
        if (!(as_f32(local_cc) > 0.0f)) goto continue_b11;
        v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8));
        v19 = f32_to_i32_trunc(v18 * as_f32(local_d8) + v18);
        v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9));
        v21 = f32_to_i32_trunc(v20 - v20 * as_f32(local_d4));
        sub_140398300(&local_100, u"Angle: %3.0f, Weight %1.2f", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(this->f0xb0_f32 * 180.0f / 3.1415927f)), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xb4_32)) /* likely */;
        local_b8 = 0;
        local_a8 = 0;
        local_98 = 0;
        shadow_0_1 = 0xffff;
        shadow_0 = 255;
        shadow_0_3 = 255;
        sub_1402d2e70(local_c8, &shadow_0);
        sub_1409ce440(shadow_2, v_sitof32x4((uint128_t)(uint32_t)v19), v_sitof32x4((uint128_t)(uint32_t)v21), *(uint32_u *)local_f8 != 0 ? local_100 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), local_c8, 0x3f800000, 0x3f800000, 0, 0, 2, 1, 0, 0x3f800000, &local_b8);
        *(uint64_u *)local_f8 = 0;
        v22 = local_100;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_100 = 0;
        }
        v8 = local_108;
        v9 = local_104;
    continue_b11:
        v23 = v10 + 1;
        v7 = v7 + 1;
        v10 = v23;
    } while (v10 < (int32_t)v6->f0x38_32);
    return;
}
