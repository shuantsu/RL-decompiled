/* class_14209b350::vf4 @ 0x1418d2e60
 * name: class_14209b350::vf4 (vtable); C name class_14209b350__vf4
 * 928 bytes, 5 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d2f53 sub_1409c4cc0
 *   0x1418d2f5e (indirect)
 *   0x1418d2f71 (indirect)
 *   0x1418d2f7f (indirect)
 *   0x1418d303e sub_1409c4cc0
 *   0x1418d30e2 sub_14180ae20
 *   0x1418d314a sub_14180ae20
 *   0x1418d31b2 sub_14180ae20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b350 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x14209b350 vtable_14209b350 [code]
 * interface:
 *   signature: void class_14209b350__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b350; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x88_32 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d2e60_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418d2e60_32) == 96, "");

// 0x1418d2e60 class_14209b350__vf4 (928 bytes)
// likely: that there is no result (heuristic)
void class_14209b350__vf4(struct class_14209b350 *this, struct s_14180ae20_0 *a2)
{
    struct s_1418d2e60_32 *v1, *v12;
    uint128_t v2, v3;
    uint32_t v4, v5, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    float v6, v7, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    void *v8, *v13;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;

    v1 = (struct s_1418d2e60_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = *(uint128_u *)((void *)this + 24);
        v3 = *(uint128_u *)((void *)this + 40);
        local_e8 = this->f0x38_32;
        *(uint128_u *)local_108 = v2;
        local_e4 = this->f0x3c_32;
        v4 = this->f0x44_32;
        *(uint128_u *)local_f8 = v3;
        v5 = this->f0x40_32;
        local_dc = v4;
        local_e0 = v5;
    } else {
        v6 = this->f0x40_f32;
        v7 = this->f0x3c_f32;
        v8 = (void *)this + 24;
        v9 = this->f0x44_f32;
        v10 = v7 * v1->f0x48_f32 + v6 * v1->f0x4c_f32 + v9 * v1->f0x50_f32 + v1->f0x5c_f32;
        v11 = v7 * v1->f0x3c_f32 + v6 * v1->f0x40_f32 + v9 * v1->f0x44_f32 + v1->f0x58_f32;
        local_e4 = as_u32(v6 * v1->f0x34_f32 + v7 * v1->f0x30_f32 + v9 * v1->f0x38_f32 + v1->f0x54_f32);
        local_dc = as_u32(v10);
        local_e0 = as_u32(v11);
        sub_1409c4cc0(local_108, (void *)v1 + 48, v8);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v8) /* likely */ != 0) {
            v12 = (struct s_1418d2e60_32 *)this->f0x48_64;
            v13 = (void *)VCALL(v12, 4)(v12) /* likely */;
            VCALL(v13, 9)(v13, &local_d0) /* likely */;
            v14 = as_f32(local_e0);
            v15 = as_f32(local_e4);
            v16 = as_f32(local_dc);
            v17 = as_f32(local_c0) * v14 + as_f32(local_c4) * v15 + as_f32(local_bc) * v16;
            v18 = as_f32(local_b0) * v16;
            v19 = as_f32(local_b4) * v14 + as_f32(local_b8) * v15;
            v20 = as_f32(local_a4);
            local_e4 = as_u32(as_f32(local_ac) + (as_f32(local_d0) * v15 + v14 * as_f32(local_cc) + v16 * as_f32(local_c8)));
            local_e0 = as_u32(as_f32(local_a8) + v17);
            local_dc = as_u32(v20 + (v19 + v18));
            sub_1409c4cc0(local_108, &local_d0, local_108);
        }
    }
    v21 = *(uint32_u *)local_108;
    v22 = *(uint32_u *)&local_108[12];
    v23 = *(uint32_u *)&local_f8[8];
    v24 = *(uint32_u *)&local_108[4];
    v25 = *(uint32_u *)local_f8;
    v26 = *(uint32_u *)&local_f8[12];
    v27 = *(uint32_u *)&local_108[8];
    v28 = *(uint32_u *)&local_f8[4];
    v29 = local_e8;
    sub_14180ae20(a2, 20, local_108, 0xff8000ff, this->f0x88_32, 0);
    v30 = this->f0x88_32;
    *(uint32_u *)local_108 = v24;
    *(uint32_u *)&local_108[12] = v25;
    *(uint32_u *)&local_f8[8] = v26;
    *(uint32_u *)&local_108[4] = v27;
    *(uint32_u *)local_f8 = v28;
    *(uint32_u *)&local_f8[12] = v29;
    *(uint32_u *)&local_108[8] = v21;
    *(uint32_u *)&local_f8[4] = v22;
    local_e8 = v23;
    sub_14180ae20(a2, 20, local_108, 0xff8000ff, v30, 0);
    v31 = this->f0x88_32;
    *(uint32_u *)local_108 = v27;
    *(uint32_u *)&local_108[12] = v28;
    *(uint32_u *)&local_f8[8] = v29;
    *(uint32_u *)&local_108[4] = v21;
    *(uint32_u *)local_f8 = v22;
    *(uint32_u *)&local_f8[12] = v23;
    *(uint32_u *)&local_108[8] = v24;
    *(uint32_u *)&local_f8[4] = v25;
    local_e8 = v26;
    sub_14180ae20(a2, 20, local_108, 0xff8000ff, v31, 0);
    return;
}
