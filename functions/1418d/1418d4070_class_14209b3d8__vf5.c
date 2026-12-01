/* class_14209b3d8::vf5 @ 0x1418d4070
 * name: class_14209b3d8::vf5 (vtable); C name class_14209b3d8__vf5
 * 588 bytes, 6 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d412f sub_1409c4cc0
 *   0x1418d413a (indirect)
 *   0x1418d414d (indirect)
 *   0x1418d415a (indirect)
 *   0x1418d420c sub_1409c4cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b3d8 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x14209b3d8 vtable_14209b3d8 [code]
 * interface:
 *   signature: void class_14209b3d8__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b3d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_1418d4070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4070_32) == 96, "");

// 0x1418d4070 class_14209b3d8__vf5 (588 bytes)
// likely: that there is no result (heuristic)
void class_14209b3d8__vf5(struct class_14209b3d8 *this)
{
    struct s_1418d4070_32 *v1, *v15;
    uint32_t v2, v3, v4, v7, v23, v24, v25;
    uint128_t v5, v6;
    float v8, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22;
    void *v10, *v16;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1418d4070_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = this->f0x3c_32;
        v3 = this->f0x40_32;
        v4 = this->f0x44_32;
        v5 = *(uint128_u *)((void *)this + 24);
        v6 = *(uint128_u *)((void *)this + 40);
        v7 = this->f0x38_32;
    } else {
        v8 = this->f0x40_f32;
        v9 = this->f0x3c_f32;
        v10 = (void *)this + 24;
        v11 = this->f0x44_f32;
        v12 = v9 * v1->f0x48_f32 + v8 * v1->f0x4c_f32 + v11 * v1->f0x50_f32;
        v13 = v9 * v1->f0x3c_f32 + v8 * v1->f0x40_f32 + v11 * v1->f0x44_f32;
        local_74 = as_u32(v8 * v1->f0x34_f32 + v9 * v1->f0x30_f32 + v11 * v1->f0x38_f32 + v1->f0x54_f32);
        v14 = v13 + v1->f0x58_f32;
        local_6c = as_u32(v12 + v1->f0x5c_f32);
        local_70 = as_u32(v14);
        sub_1409c4cc0(&local_98, (void *)v1 + 48, v10);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v10) /* likely */ != 0) {
            v15 = (struct s_1418d4070_32 *)this->f0x48_64;
            v16 = (void *)VCALL(v15, 4)(v15) /* likely */;
            VCALL(v16, 9)(v16, &local_60) /* likely */;
            v17 = as_f32(local_6c);
            v18 = as_f32(local_70);
            v19 = as_f32(local_74);
            v20 = as_f32(local_34);
            v21 = as_f32(local_44) * v18 + as_f32(local_48) * v19 + as_f32(local_40) * v17;
            v22 = as_f32(local_38) + (as_f32(local_50) * v18 + as_f32(local_54) * v19 + as_f32(local_4c) * v17);
            local_74 = as_u32(as_f32(local_3c) + (as_f32(local_5c) * v18 + as_f32(local_60) * v19 + as_f32(local_58) * v17));
            local_70 = as_u32(v22);
            local_6c = as_u32(v20 + v21);
            sub_1409c4cc0(&local_98, &local_60, &local_98);
        }
        v2 = local_74;
        v3 = local_70;
        v4 = local_6c;
        v5 = local_98;
        v6 = local_88;
        v7 = local_78;
    }
    v23 = this->f0xb4_32;
    v24 = this->f0xb8_32;
    v25 = this->f0xbc_32;
    this->f0x78_32 = v2;
    this->f0x7c_32 = v3;
    this->f0x80_32 = v4;
    this->f0x84_32 = v23;
    this->f0x88_32 = v24;
    this->f0x8c_32 = v25;
    *(uint128_u *)((void *)this + 144) = v5;
    *(uint128_u *)((void *)this + 160) = v6;
    this->f0xb0_32 = v7;
    return;
}
