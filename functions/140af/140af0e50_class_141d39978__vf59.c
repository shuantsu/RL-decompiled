/* class_141d39978::vf59 @ 0x140af0e50
 * name: class_141d39978::vf59 (vtable); C name class_141d39978__vf59
 * 1036 bytes, 20 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af0f2c sub_140ae0670
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d39978 (slot 59, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 59 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: void class_141d39978__vf59(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea31a, through class_141d39798::vf59 (vf59_DumpTempAllocsToFile)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1bc_32, f0x1c0_32, f0x1d0_64, f0x228_64, f0x238_64, f0x248_64, f0x258_64, f0x268_64, f0x278_64, f0x288_64, f0x298_64, f0x2a8_64, f0x2b8_64, f0x2c8_64, f0x300_64 */

struct s_140af0e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0e50_32) == 113, "");

struct s_140af0e50_33 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x10c[684];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af0e50_33) == 964, "");

// 0x140af0e50 class_141d39978__vf59 (1036 bytes)
// likely: that there is no result (heuristic)
void class_141d39978__vf59(struct class_141d39978 *this, float a2, uint32_t a3)
{
    float v1, v18, v19, v20, v21, v22, v23, v24, v28, v31, v34, v35;
    uint32_t v2, v6, v8, v10, v12;
    uint64_t v3, v4, v5, v7, v9, v11, v14, v15, v16, v25, v29, v32, v33, v36, v37;
    struct s_140af0e50_32 *v13;
    struct s_140af0e50_33 *v17;
    void *v26, *v27;
    uint128_t v30;
    int32_t v38;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x1c0_f32;
    if ((int32_t)this->f0x1bc_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + this->f0x300_64);
        sub_140ae0670(this, v2, &local_f8, &local_c8, &local_e8, local_d8, &shadow_0, /*out rax*/ &v7);
        if ((uint32_t)v7 != 1) goto continue_b17;
        v8 = local_f0;
        v9 = local_f8;
        v10 = local_e0;
        v11 = local_e8;
        v12 = shadow_0;
        if (a3 != (uint32_t)v7) {
            if (v6 != -1) goto L_140af0fc8;
            v13 = (struct s_140af0e50_32 *)this->f0x228_64;
            if (v13 == NULL || v13->f0x70_8 != 1) goto L_140af0fc8;
        }
        v14 = this->f0x288_64 + v4;
        *(uint64_u *)v14 = v9;
        *(uint32_u *)(v14 + 8) = v8;
        v15 = this->f0x2b8_64 + v4;
        *(uint64_u *)v15 = 0;
        *(uint32_u *)(v15 + 8) = 0;
        *(uint32_u *)(v3 + this->f0x2c8_64) = v12;
        v16 = this->f0x2a8_64 + v4;
        *(uint64_u *)v16 = v11;
        *(uint32_u *)(v16 + 8) = v10;
        *(uint32_u *)(v3 + this->f0x1d0_64) = this->f0x1c0_32;
    L_140af0fc8:
        v17 = (struct s_140af0e50_33 *)this->f0x10_64;
        v18 = v17->f0x3b8_f32;
        if (!f32_unordered(v18, 0.0f) && !f32_lessgreater(v18, 0.0f)) {
            v19 = v17->f0x3bc_f32;
            if (!f32_unordered(v19, 0.0f) && !f32_lessgreater(v19, 0.0f)) {
                v20 = v17->f0x3c0_f32;
                if (!f32_unordered(v20, 0.0f) && !f32_lessgreater(v20, 0.0f)) goto L_140af10f3;
            }
        }
        v21 = v17->f0x3bc_f32;
        v22 = v17->f0x3c0_f32;
        v23 = (v21 * v17->f0xe4_f32 + v18 * v17->f0xd4_f32 + v22 * v17->f0xf4_f32 + v17->f0x104_f32 * 0.0f) * a2;
        v24 = (v21 * v17->f0xe8_f32 + v18 * v17->f0xd8_f32 + v22 * v17->f0xf8_f32 + v17->f0x108_f32 * 0.0f) * a2;
        v25 = this->f0x288_64 + v4;
        *(float_u *)v25 = *(float_u *)v25 - (v21 * v17->f0xe0_f32 + v18 * v17->f0xd0_f32 + v22 * v17->f0xf0_f32 + v17->f0x100_f32 * 0.0f) * a2;
        v26 = (void *)(v25 + 4);
        *(float_u *)v26 = *(float_u *)v26 - v23;
        v27 = (void *)(v25 + 8);
        *(float_u *)v27 = *(float_u *)v27 - v24;
    L_140af10f3:
        v28 = v1 - *(float_u *)(this->f0x1d0_64 + v3);
        v29 = v4 + this->f0x238_64;
        *(uint64_u *)v29 = v9;
        v30 = local_c8;
        *(uint32_u *)(v29 + 8) = v8;
        v31 = 1.0f / f32_max_x86(0.001f, v28);
        *(uint128_u *)(this->f0x248_64 + v5) = v30;
        v32 = v4 + this->f0x238_64;
        v33 = v4 + this->f0x288_64;
        v34 = *(float_u *)(v32 + 4) - *(float_u *)(v33 + 4);
        v35 = *(float_u *)(v32 + 8) - *(float_u *)(v33 + 8);
        v36 = this->f0x268_64 + v4;
        *(float_u *)v36 = (*(float_u *)v32 - *(float_u *)v33) * v31;
        *(float_u *)(v36 + 4) = v31 * v34;
        *(float_u *)(v36 + 8) = v31 * v35;
        *(uint32_u *)(v3 + this->f0x278_64) = v12;
        v37 = this->f0x258_64 + v4;
        *(uint64_u *)v37 = v11;
        *(uint32_u *)(v37 + 8) = v10;
        if (a3 == 1) {
            *(uint128_u *)(this->f0x298_64 + v5) = *(uint128_u *)(this->f0x248_64 + v5);
        }
    continue_b17:
        v38 = v2 + 1;
        v2 = v38;
        v3 = v3 + 4;
        v4 = v4 + 12;
        v5 = v5 + 16;
    } while ((int32_t)v2 < (int32_t)this->f0x1bc_32);
    return;
}
