/* class_141e6f938::vf78 @ 0x140e5e9e0
 * name: class_141e6f938::vf78 (vtable); C name class_141e6f938__vf78
 * 1071 bytes, 16 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ea1b (indirect)
 *   0x140e5ea3c sub_140b27150
 *   0x140e5ea6c sub_14091f810
 *   0x140e5eb2e sub_14033cb60
 *   0x140e5ed22 sub_1403488b0
 *   0x140e5ed3d sub_1402f0540
 *   0x140e5ee00 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141e6f938 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141e6f938 vtable_141e6f938 [code]
 * interface:
 *   signature: void class_141e6f938__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6f938; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_140e5e9e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e9e0_1) == 312, "");

struct s_140e5e9e0_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x10c[380];
    uint64_t f0x288_64; /* struct s_140e5e9e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e9e0_32) == 656, "");

struct s_140e5e9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e9e0_33) == 104, "");

struct s_14091f810_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5e9e0 class_141e6f938__vf78 (1071 bytes)
// likely: that there is no result (heuristic)
void class_141e6f938__vf78(struct class_141e6f938 *this, struct s_140e5e9e0_1 *a2)
{
    uint64_t v1, v8, v9, v10, v13, v40;
    struct s_140e5e9e0_32 *v2, *v32;
    struct s_140e5e9e0_33 *v3;
    uint128_t v4;
    uint32_t v5;
    float v6, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v33, v34, v35, v36, v37, v38, v39;
    int32_t v7;
    uint32_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d4[8];
    uint8_t local_c8[8];

    if (this->f0x78_64 == 0) {
        return;
    }
    v1 = VCALL(a2, 19)(a2, this) /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct s_140e5e9e0_32 *)sub_140b27150(a2, this->f0x78_64);
        *(ptr_u *)v1 = v2;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_140e5e9e0_33 *)v2->f0x288_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v_sitof32x4((uint128_t)(uint32_t)sub_14091f810(*(uint64_u *)v3->f0x60_64));
    v5 = 0x9d6f2492 - *(uint32_u *)&g_1423b0cec * 0x4b9b4d07;
    *(uint32_u *)&g_1423b0cec = v5;
    local_e8 = (v5 & 0x7fffff) | 0x3f800000;
    v6 = as_f32(local_e8);
    v7 = f32_to_i32_trunc((v6 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v6)))) * as_f32((uint32_t)v4));
    if (v7 != -1) {
        v8 = (int64_t)v7 * 372 + sub_14033cb60(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 648) + 96) + 424, 1);
        v9 = *(uint64_u *)(v8 + 12);
        v10 = *(uint64_u *)v8;
        v11 = *(float_u *)(v8 + 8);
        v12 = *(float_u *)(v8 + 20);
        v13 = *(uint64_u *)(v8 + 24);
        v14 = *(float_u *)(v8 + 32);
        *(uint64_u *)local_d4 = v9;
        v15 = v12 - v11;
        v16 = *(float_u *)&local_d4[4];
        v17 = as_f32((uint32_t)v9) - as_f32((uint32_t)v10);
        *(uint64_u *)local_c8 = v13;
        v18 = *(float_u *)&local_c8[4];
        *(uint64_u *)local_e0 = v10;
        v19 = *(float_u *)&local_e0[4];
        v20 = v14 - v11;
        v21 = v16 - v19;
        v22 = (as_f32((uint32_t)v9) + as_f32((uint32_t)v10) + as_f32((uint32_t)v13)) * 0.33333334f;
        v23 = as_f32((uint32_t)v13) - as_f32((uint32_t)v10);
        v24 = (v12 + v11 + v14) * 0.33333334f;
        v25 = v18 - v19;
        v26 = (v16 + v19 + v18) * 0.33333334f;
        v27 = v17 * v20 - v15 * v23;
        v28 = v15 * v25 - v21 * v20;
        v29 = v21 * v23 - v17 * v25;
        v30 = v27 * v27 + v28 * v28 + v29 * v29;
        if (v30 > 1e-8f) {
            v31 = 1.0f / f32_sqrt(v30);
            v28 = v28 * v31;
            v27 = v27 * v31;
            v29 = v29 * v31;
        }
        v32 = *(ptr_u *)v1;
        v33 = v26 * v32->f0xe0_f32 + v22 * v32->f0xd0_f32 + v24 * v32->f0xf0_f32 + v32->f0x100_f32;
        v34 = v26 * v32->f0xe4_f32 + v22 * v32->f0xd4_f32 + v24 * v32->f0xf4_f32 + v32->f0x104_f32;
        v35 = v26 * v32->f0xe8_f32 + v22 * v32->f0xd8_f32 + v24 * v32->f0xf8_f32 + v32->f0x108_f32;
        sub_1403488b0(*(uint64_u *)*(uint64_u *)(v32->f0x288_64 + 96) + 424);
        v36 = as_f32((uint32_t)sub_1402f0540((void *)this + 128, a2->f0x134_32, a2->f0x10_64, 0));
        v37 = v28 * v36;
        v38 = v27 * v36;
        v39 = v29 * v36;
        v40 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
        *(float_u *)(v40 + 16) = v33;
        *(float_u *)(v40 + 20) = v34;
        *(float_u *)(v40 + 24) = v35;
        *(float_u *)(v40 + 48) = v37;
        *(float_u *)(v40 + 52) = v38;
        *(float_u *)(v40 + 56) = v39;
        *(float_u *)(v40 + 32) = v37;
        *(float_u *)(v40 + 36) = v38;
        *(float_u *)(v40 + 40) = v39;
    }
    return;
}
