/* class_142016660::vf1 @ 0x141495460
 * name: class_142016660::vf1 (vtable); C name class_142016660__vf1
 * 784 bytes, 33 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141495488 (indirect)
 *   0x1414954b7 sub_141498f40
 *   0x14149551b (indirect)
 *   0x141495552 sub_141495900
 *   0x14149559b sub_141477500
 *   0x14149561b sub_141479870
 *   0x1414956c2 sub_141491ee0
 *   0x1414956d3 sub_141496ae0
 *   0x14149574b sub_1414763d0
 *   0x14149575f __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_142016660 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142016660 vtable_142016660 [code]
 * interface:
 *   signature: i64@rax class_142016660__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x40_64, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_16, f0xa0_16 */

struct s_141495460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141495460_34 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint8_t _pad_0x94[172];
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495460_32) == 322, "");

struct s_141495460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495460_33) == 120, "");

struct s_141495460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141495460_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495460_34) == 64, "");

struct s_141495460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[6];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495460_35) == 67, "");

// 0x141495460 class_142016660__vf1 (784 bytes)
// likely: the result (heuristic)
uint64_t class_142016660__vf1(struct class_142016660 *this, void *a2)
{
    int64_t v1;
    uint16_t v2, v3, v4, v14;
    uint32_t v5, v8, v9, v12, v13, v33, v34;
    void *v6;
    uint64_t v7, v11;
    struct s_141495460_35 *v10;
    struct s_141495460_32 *v15;
    float v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[72];
    uint32_t local_70;
    uint8_t local_68;
    uint8_t local_58[16];

    v1 = this->vt->vf2(this) /* likely */;
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = this->f0xa0_16;
    v3 = v2 >> 10;
    if (((uint8_t)v3 & 1) == 0) {
        return v3;
    }
    if (((uint8_t)(v2 >> 8) & 1) == 0) {
        if ((((uint8_t)v2 >> 3) & 1) == 0) {
            return v2 >> 8;
        }
        v4 = *(uint16_u *)(this->f0x10_64 + 320);
        local_e8 = 0xffffffff;
        if (this->f0x60_16 == v4) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)(uint64_t)this->vt;
            v7 = this->f0x40_64;
            *(uint128_u *)local_d8 = 0;
            if ((uint8_t)((struct class_142016660_vtbl *)v6)->vf3(this) /* likely */ != 0) {
                v7 = v7 + *(uint64_u *)(this->f0x28_64 + 112);
            }
            if ((uint8_t)sub_141495900(this, v7, local_d8, &local_e8, local_c8, 0, 0) == 0) {
                *(uint128_u *)local_d8 = 0;
                v8 = *(uint32_u *)&local_d8[8];
                v9 = *(uint32_u *)local_d8;
            } else {
                v8 = *(uint32_u *)local_d8;
                v10 = *(ptr_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 56);
                if (v10 != NULL && (v10->f0x42_8 & 1) != 0) {
                    this->f0x48_32 = v10->f0x38_32;
                }
                v11 = *(uint64_u *)(this->f0x10_64 + 40);
                if (v11 == 0) {
                    v9 = v8;
                } else {
                    sub_141477500(v11, local_b8, this->f0x40_64, 0xffffffffffffffff);
                    if ((local_68 & 0x10) == 0) {
                        v9 = v8;
                    } else {
                        this->f0x48_32 = local_70;
                        v9 = v8;
                    }
                }
            }
            v12 = *(uint32_u *)&local_d8[4];
            v13 = *(uint32_u *)&local_d8[12];
            v5 = local_e8;
            v14 = *(uint16_u *)(this->f0x10_64 + 320);
            this->f0x58_32 = v8;
            this->f0x50_32 = v9;
            this->f0x54_32 = v12;
            this->f0x5c_32 = v13;
            this->f0x60_16 = v14;
        }
        v15 = (struct s_141495460_32 *)this->f0x10_64;
        *(uint128_u *)local_58 = *(uint128_u *)&this->f0x50_32;
        v16 = (float)(int64_t)(uint64_t)v15->f0x90_32;
        v1 = (uint32_t)sub_141479870((void *)v15 + 80);
        v17 = as_f32(as_u32(v16) ^ 0x80000000);
        v18 = *(float_u *)local_58 + v17;
        v19 = *(float_u *)&local_58[4];
        v20 = *(float_u *)&local_58[8] + v17;
        v21 = *(float_u *)&local_58[12];
        *(float_u *)local_58 = v18;
        *(float_u *)&local_58[8] = v20;
        v22 = as_f32(as_u32((float)v1) ^ 0x80000000);
        v23 = v19 + v22;
        v24 = v21 + v22;
        *(float_u *)&local_58[4] = v23;
        *(float_u *)&local_58[12] = v24;
        v25 = v15->f0x84_f32;
        v26 = v15->f0x80_f32;
        v27 = v24 + v25;
        v28 = v18 + v26;
        v29 = v20 + v26;
        v30 = v23 + v25;
        *(float_u *)&local_58[12] = v27;
        *(float_u *)local_58 = v28;
        *(float_u *)&local_58[8] = v29;
        *(float_u *)&local_58[4] = v30;
        if (!(v27 > v15->f0x8c_f32)) {
            v31 = v27;
            v32 = v28;
        } else {
            if (v5 == -1) {
                v5 = (uint32_t)sub_141491ee0(this->f0x10_64, this->f0x40_64);
            }
            v1 = sub_141496ae0(this->f0x10_64 + 80, v5);
            v29 = *(float_u *)&local_58[8];
            v30 = *(float_u *)&local_58[4];
            v32 = *(float_u *)local_58;
            if ((uint8_t)v1 == 0) {
                v31 = *(float_u *)&local_58[12];
            } else {
                v33 = v15->f0x8c_32;
                *(uint32_u *)&local_58[12] = v33;
                v31 = as_f32(v33);
            }
        }
        if (!(v15->f0x88_f32 >= v29)) {
            return v1;
        }
        if (v15->f0x8c_f32 >= v31) {
            if (v32 >= v15->f0x80_f32 && v30 >= v15->f0x84_f32) {
                v34 = this->f0x48_32;
                *(float_u *)&local_58[8] = v32 + 20.0f;
                v1 = sub_1414763d0(a2, local_58, v34);
            }
        }
    } else {
        v1 = sub_141498f40(this);
    }
    return v1;
}
