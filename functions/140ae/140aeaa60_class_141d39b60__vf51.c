/* class_141d39b60::vf51 @ 0x140aeaa60
 * name: class_141d39b60::vf51 (vtable); C name class_141d39b60__vf51
 * 1909 bytes, 44 blocks, 418 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbbc0, unwind sub_1419dbbf0
 * calls:
 *   0x140aeaae2 sub_1403c4d50
 *   0x140aeab1f sub_1403963c0
 *   0x140aeabdb sub_140324c10
 *   0x140aeabe9 sub_1405d3d90
 *   0x140aeac38 sub_1403c4d50
 *   0x140aeac69 sub_1408db9d0
 *   0x140aeaca1 sub_1403886e0
 *   0x140aeacb6 sub_14036c520
 *   0x140aeb17f sub_1403963c0
 *   0x140aeb198 sub_140324820
 *   0x140aeb1a5 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141d38ae8 u"Unknown anim sequence"
 *   0x141d38b20 u"TrailsNotify: ABORTING!!! NO sample data for %s"
 *   0x141d38b80 u"Unknown anim sequence"
 *   0x141d38bb0 u"TrailsNotify: ABORTING!!! NO skeletal mesh for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7980 g_1423e7980 arg
 * class: class_141d39b60 (slot 51, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 51 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39b60__vf51(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aeaa60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[8];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[24];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_140aeaa60_37 * */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* struct s_140aeaa60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaa60_1) == 216, "");

struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x218_64, f0x2d8_32, f0x2dc_32, f0x2e0_64, f0x2e8_32, f0x2ec_32, f0x2f0_32, f0x2f4_32, f0x2f8_32, f0x2fc_32, f0x300_32, … (24 in all) */

struct s_140aeaa60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaa60_32) == 120, "");

struct s_140aeaa60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408db9d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaa60_33) == 144, "");

struct s_140aeaa60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaa60_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408db9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aeaa60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaa60_35) == 12, "");

struct s_140aeaa60_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaa60_36) == 88, "");

struct s_140aeaa60_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaa60_37) == 40, "");

// 0x140aeaa60 class_141d39b60__vf51 (1909 bytes)
// likely: that there is no result (heuristic)
void class_141d39b60__vf51(struct class_141d39b60 *this, struct s_140aeaa60_1 *a2)
{
    uint64_t v1, v3, v7, v19, v20, v21, v22, v23, v26, v54, v57;
    int32_t v2, v5;
    uint32_t v4, v10, v11;
    struct s_140aeaa60_33 *v6, *v53;
    uint8_t v8, v55;
    struct s_1408db9d0_0 *v9;
    float v12, v13, v14, v15, v16, v17, v24, v25, v28, v29, v30, v31, v32, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51;
    bool v18;
    uint128_t v27, v33, v34, v35, v36;
    struct s_140aeaa60_36 *v37;
    struct s_140aeaa60_37 *v38;
    struct s_140aeaa60_35 *v52;
    struct s_140aeaa60_34 *v56;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_38[16];

    local_118 = 0;
    if (a2->f0x84_64 != *(uint64_u *)(this->f0x218_64 + 112)) {
        return;
    }
    if ((int32_t)a2->f0xc0_32 > 0) {
        if ((int32_t)this->f0x124_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = (int32_t)(*(uint16_u *)(v1 + this->f0x60_64) * this->f0x120_32) + (int64_t)(int32_t)this->f0x28_32 + this->f0x58_64;
                if (*(uint32_u *)(v3 + 4) != 0) goto continue_140aeab95;
                v4 = *(uint32_u *)v3;
                if ((v4 & 0xf0000000) == 0x40000000) {
                    *(uint32_u *)v3 = (v4 & 0xfffffff) | 0x10000000;
                }
            continue_140aeab95:
                v5 = v2 + 1;
                v1 = v1 + 2;
                v2 = v5;
            } while (v2 < (int32_t)this->f0x124_32);
        }
        this->f0x354_64 = 0;
        if (this->f0x2e8_32 == 0) {
            this->f0x2e8_32 = 0;
            if (this->f0x2ec_32 != 1) {
                this->f0x2ec_32 = 1;
                this->f0x2e0_64 = sub_140324c10(this->f0x2e0_64, 88, 8) /* likely */;
            }
            sub_1405d3d90((void *)this + 736, 1);
        }
        this->f0x2f0_32 = 1;
        this->f0x2fc_f32 = 1.0f / a2->f0xb0_f32;
        v6 = (struct s_140aeaa60_33 *)a2->f0xd0_64;
        if (v6 == NULL) {
            v7 = (uint64_t)u"Unknown anim sequence";
            v8 = 0;
        } else {
            v9 = (struct s_1408db9d0_0 *)v6->f0x88_64;
            if (v9 != NULL) {
                sub_1408db9d0(v9, &local_108);
                v10 = local_d4;
                v11 = local_d0;
                this->f0x300_32 = local_d8;
                this->f0x304_32 = v10;
                this->f0x308_32 = v11;
                sub_1403886e0(&local_108, local_88);
                sub_14036c520(&local_c8, local_88, &g_1423e7980);
                v12 = as_f32(local_a0);
                v13 = as_f32(local_a8);
                v14 = as_f32(local_b0);
                v15 = as_f32(local_b4);
                v16 = as_f32(local_c4);
                if (!(0.0001f > as_f32(local_c8 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v16) & 0x7fffffff)) || !(0.0001f > as_f32(local_c0 & 0x7fffffff)) || !(0.0001f > as_f32(local_b8 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v15) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v14) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v13) & 0x7fffffff)) || !(0.0001f > as_f32(local_a4 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v12) & 0x7fffffff))) {
                    v17 = v15 + as_f32(local_c8) + v12;
                    if (!(v17 > 0.0f)) {
                        v18 = v15 > as_f32(local_c8);
                        v19 = v12 > *(float_u *)(local_138 + (uint64_t)v18 * 20 + 112) ? 2 : (uint32_t)v18;
                        v20 = v19 << 2;
                        v21 = *(int32_u *)(g_141b62688 + v20);
                        v22 = v21 << 2;
                        v23 = *(int32_u *)(g_141b62688 + v22);
                        v24 = 1.0f / f32_sqrt(*(float_u *)(local_138 + v19 * 20 + 112) - *(float_u *)(local_138 + v21 * 20 + 112) - *(float_u *)(local_138 + v23 * 20 + 112) + 1.0f);
                        *(float_u *)(local_38 + v20 - 64) = 0.5f / v24;
                        v25 = v24 * 0.5f;
                        v26 = v23 << 2;
                        *(float_u *)&local_70[4] = (*(float_u *)(local_138 + ((v23 + v22) << 2) + 112) - *(float_u *)(local_138 + ((v21 + v26) << 2) + 112)) * v25;
                        *(float_u *)(local_38 + v22 - 64) = (*(float_u *)(local_138 + ((v19 + v22) << 2) + 112) + *(float_u *)(local_138 + ((v21 + v20) << 2) + 112)) * v25;
                        *(float_u *)(local_38 + v26 - 64) = (*(float_u *)(local_138 + ((v19 + v26) << 2) + 112) + *(float_u *)(local_138 + ((v23 + v20) << 2) + 112)) * v25;
                        v27 = *(uint32_u *)local_78;
                        v28 = *(float_u *)&local_78[4];
                        v29 = *(float_u *)local_70;
                        v30 = *(float_u *)&local_70[4];
                    } else {
                        v31 = 1.0f / f32_sqrt(v17 + 1.0f);
                        v32 = v31 * 0.5f;
                        v27 = (uint128_t)as_u32((v14 - as_f32(local_a4)) * v32);
                        v28 = (v13 - as_f32(local_c0)) * v32;
                        v29 = (v16 - as_f32(local_b8)) * v32;
                        v30 = 0.5f / v31;
                    }
                } else {
                    v27 = *(uint32_u *)&g_1422b4be0;
                    v28 = *(float_u *)&g_1422b4be4;
                    v29 = *(float_u *)&g_1422b4be8;
                    v30 = *(float_u *)&g_1422b4bec;
                }
                v33 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32(v28), 0, 32);
                v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v29), 0, 32);
                v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), as_u32(v30), 0, 32);
                v36 = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
                *(uint128_u *)((void *)this + 784) = v36;
                this->f0x330_64 = this->f0x300_64;
                this->f0x338_32 = this->f0x308_32;
                *(uint128_u *)((void *)this + 832) = v36;
                this->f0x320_32 = a2->f0xc8_32;
                this->f0x350_32 = a2->f0xc8_32;
                this->f0x2f8_32 = 0;
                v37 = (struct s_140aeaa60_36 *)this->f0x2e0_64;
                v38 = (struct s_140aeaa60_37 *)a2->f0xb8_64;
                v39 = v38->f0x10_f32;
                v40 = v38->f0x14_f32;
                v41 = v38->f0x18_f32;
                v42 = as_f32(local_f0) * v40 + as_f32(local_100) * v39 + as_f32(local_e0) * v41 + as_f32(local_d0);
                v37->f0x40_64 = ((uint64_t)as_u32(as_f32(local_f4) * v40 + as_f32(local_104) * v39 + as_f32(local_e4) * v41 + as_f32(local_d4)) << 32) | as_u32(as_f32(local_f8) * v40 + as_f32(local_108) * v39 + as_f32(local_e8) * v41 + as_f32(local_d8));
                v37->f0x48_f32 = v42;
                v37->f0x4c_64 = 0;
                v37->f0x54_32 = 0;
                v43 = v38->f0x4_f32;
                v44 = v38->f0x8_f32;
                v45 = v38->f0xc_f32;
                v46 = as_f32(local_f0) * v44 + as_f32(local_100) * v43 + as_f32(local_e0) * v45 + as_f32(local_d0);
                v37->f0x10_64 = ((uint64_t)as_u32(as_f32(local_f4) * v44 + as_f32(local_104) * v43 + as_f32(local_e4) * v45 + as_f32(local_d4)) << 32) | as_u32(as_f32(local_f8) * v44 + as_f32(local_108) * v43 + as_f32(local_e8) * v45 + as_f32(local_d8));
                v37->f0x18_f32 = v46;
                v37->f0x1c_64 = 0;
                v37->f0x24_32 = 0;
                v47 = v38->f0x1c_f32;
                v48 = v38->f0x20_f32;
                v49 = v38->f0x24_f32;
                v50 = as_f32(local_f0) * v48 + as_f32(local_100) * v47 + as_f32(local_e0) * v49 + as_f32(local_d0);
                v37->f0x28_64 = ((uint64_t)as_u32(as_f32(local_f4) * v48 + as_f32(local_104) * v47 + as_f32(local_e4) * v49 + as_f32(local_d4)) << 32) | as_u32(as_f32(local_f8) * v48 + as_f32(local_108) * v47 + as_f32(local_e8) * v49 + as_f32(local_d8));
                v37->f0x30_f32 = v50;
                v37->f0x34_64 = 0;
                v37->f0x3c_32 = 0;
                v51 = *(float_u *)a2->f0xb8_64;
                v37->f0x0_f32 = v51;
                v37->f0xc_f32 = v51 + a2->f0x94_f32;
                this->f0x2d8_32 = a2->f0xc8_32;
                this->f0x2dc_32 = a2->f0xc8_32;
                this->f0x2f4_32 = 0;
                return;
            }
            v52 = (struct s_140aeaa60_35 *)sub_1403c4d50((void *)v6 + 304, local_78);
            local_118 = 2;
            if (v52->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
                v8 = 2;
            } else {
                v7 = v52->f0x0_64;
                v8 = 2;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"TrailsNotify: ABORTING!!! NO skeletal mesh for %s", v7) /* likely */;
        if ((v8 & 2) == 0) {
            return;
        }
        *(uint64_u *)local_70 = 0;
    } else {
        v53 = (struct s_140aeaa60_33 *)a2->f0xd0_64;
        if (v53 == NULL) {
            v54 = (uint64_t)u"Unknown anim sequence";
            v55 = 0;
        } else {
            v56 = (struct s_140aeaa60_34 *)sub_1403c4d50((void *)v53 + 304, local_78);
            local_118 = 1;
            if (v56->f0x8_32 == 0) {
                v54 = (uint64_t)&g_141a682c0;
                v55 = 1;
            } else {
                v54 = v56->f0x0_64;
                v55 = 1;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"TrailsNotify: ABORTING!!! NO sample data for %s", v54) /* likely */;
        if ((v55 & 1) == 0) {
            return;
        }
        *(uint64_u *)local_70 = 0;
    }
    v57 = *(uint64_u *)local_78;
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
    }
    return;
}
