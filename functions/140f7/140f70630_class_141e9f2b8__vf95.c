/* class_141e9f2b8::vf95 @ 0x140f70630
 * name: class_141e9f2b8::vf95 (vtable); C name class_141e9f2b8__vf95
 * 607 bytes, 16 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f706dc sub_1405ca510
 *   0x140f7070f sub_140f06330
 *   0x140f7073e sub_14038c610
 *   0x140f7075c sub_140893f50
 *   0x140f707ca sub_140388610
 *   0x140f707e8 sub_140894e10
 *   0x140f70840 sqrt (import)
 *   0x140f7087e sub_1405ca510
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141e9f2b8 (slot 95, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 95 of 0x141e9f2b8 vtable_141e9f2b8 [code]
 * interface:
 *   signature: void class_141e9f2b8__vf95(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e9ecb8::vf84 at 0x140f5a6fc, through class_141e9ecb8::vf95 (vf95_DumpTempAllocsToFile)
 */
struct class_141e9f2b8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xb0_64, f0xb8_32, f0x120_64, f0x128_32, f0x138_32, f0x140_32 */

struct s_1405ca510_0; /* likely: accessed elsewhere (types.h) */

struct s_140f70630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70630_32) == 12, "");

struct s_140f70630_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70630_33) == 12, "");

struct s_140730370_1; /* likely: accessed elsewhere (types.h) */

struct s_140f70630_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70630_34) == 12, "");

struct s_140f70630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70630_35) == 156, "");

struct s_140f70630_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70630_36) == 12, "");

struct s_140f70630_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    union { uint32_t f0x278_32; float f0x278_f32; };
    uint64_t f0x27c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70630_37) == 644, "");

// 0x140f70630 class_141e9f2b8__vf95 (607 bytes)
// likely: that there is no result (heuristic)
void class_141e9f2b8__vf95(struct class_141e9f2b8 *this, float a2, int32_t a3)
{
    uint64_t v1, v17;
    struct s_1405ca510_0 *v2;
    int32_t v3, v5;
    void *v4, *v7, *v12;
    struct s_140f70630_32 *v6;
    struct s_140730370_1 *v8;
    uint32_t v9, v11, v19;
    struct s_140f70630_34 *v10;
    struct s_140f70630_35 *v13;
    struct s_140f70630_33 *v14;
    float v15, v16, v20, v21, v22, v24, v25;
    struct s_140f70630_36 *v18;
    struct s_140f70630_37 *v23;
    uint128_t v26, v27;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    v1 = (int64_t)a3 << 3;
    v2 = *(ptr_u *)(this->f0x120_64 + v1);
    if (v2 == NULL) {
        return;
    }
    if (a3 < (int32_t)this->f0xb8_32) {
        v3 = a3 - 1;
        v4 = (void *)this->f0x40_64;
        v5 = a3 >= (int32_t)(this->f0x128_32 - 1) ? a3 : a3 + 1;
        if (a3 != 0) {
            v6 = (struct s_140f70630_32 *)(this->f0xb0_64 + (int64_t)v3 * 12);
        } else {
            v6 = v4 + 144;
        }
        v7 = (void *)this->f0x40_64;
        local_58 = v6->f0x0_64;
        local_50 = v6->f0x8_32;
        sub_1405ca510(v2, 0);
        v8 = *(ptr_u *)(this->f0x120_64 + v1);
        v9 = (uint32_t)sub_140f06330(this, (uint32_t)a3, this->f0x140_32, 20.0f, 0x42480000);
        v10 = (struct s_140f70630_34 *)sub_14038c610(local_38, *(uint64_u *)(this->f0x120_64 + v1) + 144, &local_58, &shadow_1, v9);
        v11 = v10->f0x8_32;
        local_48 = v10->f0x0_64;
        local_40 = v11;
        sub_140893f50(v8, &local_48);
        v12 = (void *)this->f0x120_64;
        v13 = *(ptr_u *)(v12 + ((int64_t)v5 << 3));
        if (a3 == 0) {
            v14 = v7 + 144;
        } else {
            v14 = (struct s_140f70630_33 *)(*(uint64_u *)(v12 + ((int64_t)v3 << 3)) + 144);
        }
        v15 = v13->f0x94_f32 - v14->f0x4_f32;
        v16 = v13->f0x90_f32 - v14->f0x0_f32;
        local_60 = as_u32(v13->f0x98_f32 - v14->f0x8_f32);
        local_64 = as_u32(v15);
        local_68 = as_u32(v16);
        v17 = *(uint64_u *)(v12 + v1);
        v18 = (struct s_140f70630_36 *)sub_140388610(&local_68, local_38);
        v19 = v18->f0x8_32;
        local_48 = v18->f0x0_64;
        local_40 = v19;
        sub_140894e10(v17, &local_48) /* likely */;
        v20 = as_f32(local_64);
        v21 = as_f32(local_68);
        v22 = as_f32(local_60);
        v23 = *(ptr_u *)(this->f0x120_64 + v1);
        v24 = v22 * v22;
        v25 = v20 * v20 + v21 * v21 + v24;
        v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
        if (0.0 > as_f64((uint64_t)v26)) {
            v27 = sqrt(v26, v24, v25) /* likely */;
        } else {
            v27 = v_fsqrt64x2(v26);
        }
        v23->f0x278_f32 = (float)as_f64((uint64_t)v27) * this->f0x138_f32;
        v23->f0x27c_64 = 0;
        return;
    }
    sub_1405ca510(v2, 1);
    return;
}
