/* class_141ee9f10::vf84 @ 0x140f5dd80
 * name: class_141ee9f10::vf84 (vtable); C name class_141ee9f10__vf84
 * 707 bytes, 29 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5dda6 sub_140f47a30
 *   0x140f5de9f sqrt (import)
 *   0x140f5decc (indirect)
 *   0x140f5deec (indirect)
 *   0x140f5df4f sub_140388610
 *   0x140f5df6e sub_14038ce70
 *   0x140f5dfd9 sub_1403378d0
 *   0x140f5e003 sub_1405d5570
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ee9f10 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141ee9f10 vtable_141ee9f10 [code]
 * interface:
 *   signature: ? class_141ee9f10__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee9f10; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x100_32, f0x104_32, f0x108_32, f0x220_32, f0x224_32, f0x228_32, f0x22c_64, f0x234_32, f0x238_32, f0x308_32, f0x30c_32, f0x310_32, f0x314_32, f0x318_32, f0x31c_32, … (18 in all) */

struct s_140f5dd80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f5dd80_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[2260];
    union { uint32_t f0x970_32; float f0x970_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5dd80_32) == 2420, "");

struct s_140f5dd80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5dd80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5dd80_33) == 136, "");

struct s_140f5dd80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5dd80_34) == 12, "");

struct s_140f5dd80_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5dd80_35) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5dd80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    union { uint32_t f0x238_32; float f0x238_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5dd80_36) == 572, "");

// 0x140f5dd80 class_141ee9f10__vf84 (707 bytes)
uint64_t class_141ee9f10__vf84(struct class_141ee9f10 *this)
{
    struct s_140f5dd80_32 *v1, *v4;
    uint64_t v2;
    struct s_140f5dd80_33 *v3;
    float v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24;
    uint128_t v11;
    double v12;
    struct s_140f5dd80_34 *v20;
    struct s_140f5dd80_35 *v21;
    struct s_140f5dd80_36 *v25;
    uint8_t local_78[4];
    uint32_t local_74;
    uint8_t local_68[16];

    v1 = (struct s_140f5dd80_32 *)this->f0x328_64;
    if (v1 != NULL) {
        v2 = sub_140f47a30();
        if (v2 != 0) {
            v3 = (struct s_140f5dd80_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140f5dd80_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v4 = (struct s_140f5dd80_32 *)this->f0x328_64;
    if (v4 == NULL) {
        return AK__TempAlloc__DumpTempAllocsToFile();
    }
    if (v1 != NULL) {
        v5 = v1->f0x970_f32;
        if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
            return AK__TempAlloc__DumpTempAllocsToFile();
        }
    }
    v6 = v4->f0x98_f32 - (this->f0x108_f32 - this->f0x228_f32);
    v7 = v4->f0x94_f32 - (this->f0x104_f32 - this->f0x224_f32);
    v8 = v4->f0x90_f32 - (this->f0x100_f32 - this->f0x220_f32);
    v9 = v6 * v6;
    local_74 = as_u32(v7);
    v10 = v8 * v8 + v7 * v7 + v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11, v10, v11, v9, v8, v6) /* likely */);
    } else {
        v12 = as_f64((uint64_t)v_fsqrt64x2(v11));
    }
    v13 = (float)v12;
    v14 = this->f0x31c_f32;
    if (0.0f >= v14 || v14 > v13) {
        this->vt->vf155(this, 0) /* likely */;
        v15 = this->f0x310_f32;
        v16 = (v13 - v15) / (this->f0x314_f32 - v15);
        if (!(0.0f > v16)) {
            v17 = f32_min_x86(v16, 1.0f);
        } else {
            v17 = 0.0f;
        }
        v18 = this->f0x308_f32;
        v19 = (this->f0x30c_f32 - v18) * v17 + v18;
        v20 = (struct s_140f5dd80_34 *)sub_140388610(local_78, local_68);
        this->f0x22c_64 = v20->f0x0_64;
        this->f0x234_32 = v20->f0x8_32;
        v21 = (struct s_140f5dd80_35 *)sub_14038ce70((void *)this + 556, local_68);
        v22 = v19 * v21->f0x8_f32;
        v23 = v19 * v21->f0x4_f32;
        this->f0x220_f32 = v19 * v21->f0x0_f32;
        this->f0x224_f32 = v23;
        this->f0x228_f32 = v22;
        this->f0x228_f32 = this->f0x318_f32 + this->f0x228_f32;
        if (this->f0x320_f32 > 0.0f) {
            v24 = this->f0x31c_f32;
            if (v24 > 0.0f) {
                v25 = (struct s_140f5dd80_36 *)sub_1403378d0(this->f0x50_64, 0);
                this->f0x238_f32 = (1.0f - v13 / v24) * v25->f0x238_f32 * this->f0x320_f32;
            }
        }
        sub_1405d5570(this);
    } else {
        this->vt->vf155(this, 1) /* likely */;
    }
    return AK__TempAlloc__DumpTempAllocsToFile();
}
