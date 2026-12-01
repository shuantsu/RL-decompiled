/* class_14209b3d8::vf4 @ 0x1418d3df0
 * name: class_14209b3d8::vf4 (vtable); C name class_14209b3d8__vf4
 * 634 bytes, 7 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d3eb2 sub_1409c4cc0
 *   0x1418d3ebd (indirect)
 *   0x1418d3ed8 (indirect)
 *   0x1418d3ee5 (indirect)
 *   0x1418d3f97 sub_1409c4cc0
 *   0x1418d4047 sub_14180a490
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b3d8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x14209b3d8 vtable_14209b3d8 [code]
 * interface:
 *   signature: void class_14209b3d8__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b3d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d3df0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418d3df0_32) == 96, "");

// 0x1418d3df0 class_14209b3d8__vf4 (634 bytes)
// likely: that there is no result (heuristic)
void class_14209b3d8__vf4(struct class_14209b3d8 *this, struct s_14180a490_0 *a2)
{
    struct s_1418d3df0_32 *v1, *v15;
    uint32_t v2, v3, v4, v6, v23, v24;
    uint128_t v5, v7;
    float v8, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22;
    void *v10, *v16;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint128_t local_50;
    uint128_t local_40;
    uint32_t local_30;

    v1 = (struct s_1418d3df0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = this->f0x44_32;
        v3 = this->f0x40_32;
        v4 = this->f0x3c_32;
        v5 = *(uint128_u *)((void *)this + 24);
        v6 = this->f0x38_32;
        v7 = *(uint128_u *)((void *)this + 40);
    } else {
        v8 = this->f0x40_f32;
        v9 = this->f0x3c_f32;
        v10 = (void *)this + 24;
        v11 = this->f0x44_f32;
        v12 = v9 * v1->f0x48_f32 + v8 * v1->f0x4c_f32 + v11 * v1->f0x50_f32;
        v13 = v9 * v1->f0x3c_f32 + v8 * v1->f0x40_f32 + v11 * v1->f0x44_f32;
        local_b4 = as_u32(v8 * v1->f0x34_f32 + v9 * v1->f0x30_f32 + v11 * v1->f0x38_f32 + v1->f0x54_f32);
        v14 = v13 + v1->f0x58_f32;
        local_ac = as_u32(v12 + v1->f0x5c_f32);
        local_b0 = as_u32(v14);
        sub_1409c4cc0(&local_d8, (void *)v1 + 48, v10);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v10) /* likely */ == 0) {
            v2 = local_ac;
            v3 = local_b0;
            v4 = local_b4;
            v5 = local_d8;
            v6 = local_b8;
            v7 = local_c8;
        } else {
            v15 = (struct s_1418d3df0_32 *)this->f0x48_64;
            v16 = (void *)VCALL(v15, 4)(v15) /* likely */;
            VCALL(v16, 9)(v16, &local_a0) /* likely */;
            v17 = as_f32(local_ac);
            v18 = as_f32(local_b0);
            v19 = as_f32(local_b4);
            v20 = as_f32(local_74);
            v21 = as_f32(local_84) * v18 + as_f32(local_88) * v19 + as_f32(local_80) * v17;
            v22 = as_f32(local_78) + (as_f32(local_90) * v18 + as_f32(local_94) * v19 + as_f32(local_8c) * v17);
            local_b4 = as_u32(as_f32(local_7c) + (as_f32(local_9c) * v18 + as_f32(local_a0) * v19 + as_f32(local_98) * v17));
            local_b0 = as_u32(v22);
            local_ac = as_u32(v20 + v21);
            sub_1409c4cc0(&local_d8, &local_a0, &local_d8);
            v2 = local_ac;
            v3 = local_b0;
            v4 = local_b4;
            v5 = local_d8;
            v6 = local_b8;
            v7 = local_c8;
        }
    }
    local_60 = v2;
    local_5c = this->f0xb4_32;
    v23 = this->f0xbc_32;
    local_64 = v3;
    v24 = this->f0xb8_32;
    local_54 = v23;
    local_68 = v4;
    local_58 = v24;
    local_50 = v5;
    local_30 = v6;
    local_40 = v7;
    sub_14180a490(a2, &local_68, 0xff8000ff, 0);
    return;
}
