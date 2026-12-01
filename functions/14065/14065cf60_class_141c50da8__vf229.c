/* class_141c50da8::vf229 @ 0x14065cf60
 * name: class_141c50da8::vf229 (vtable); C name class_141c50da8__vf229
 * 1029 bytes, 17 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065cf8f sub_14080a340
 *   0x14065cfaa sub_140657a20
 *   0x14065cff3 sub_1407d40c0
 *   0x14065d002 sub_14080a340
 *   0x14065d01d sub_140657a20
 *   0x14065d06a sub_140788670
 *   0x14065d0a1 sub_140657a20
 *   0x14065d0cb sub_140386ae0
 *   0x14065d0ef sub_140386ae0
 *   0x14065d15e sub_140377940
 *   0x14065d18d sub_14038ce70
 *   0x14065d1f3 sub_14080a340
 *   0x14065d20e sub_1407d40c0
 *   0x14065d21d sub_14080a340
 *   0x14065d23c sub_140788670
 *   0x14065d255 sub_14036c500
 *   0x14065d333 sub_1407a3160
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 * class: class_141c50da8 (slot 229, introduced)
 * vtable slots:
 *   slot 229 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: i64@rax class_141c50da8__vf229(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_64, f0xa4_32, f0x390_64, f0x398_32 */

struct s_14065cf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_32) == 652, "");

struct s_14065cf60_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_33) == 12, "");

struct s_1407a3160_0; /* likely: accessed elsewhere (types.h) */

struct s_14065cf60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_34) == 652, "");

struct s_14065cf60_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_35) == 12, "");

struct s_14065cf60_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_36) == 12, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14065cf60_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_37) == 12, "");

struct s_14065cf60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_38) == 652, "");

struct s_14065cf60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_39) == 652, "");

struct s_14065cf60_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065cf60_40) == 60, "");

// 0x14065cf60 class_141c50da8__vf229 (1029 bytes)
// likely: the result (heuristic)
uint64_t class_141c50da8__vf229(struct class_141c50da8 *this, int32_t a2, struct s_1407d3460_0 *a3)
{
    uint64_t v1, v22, v29;
    bool v2;
    uint128_t v3, v8, v17, v18;
    struct s_14065cf60_35 *v4;
    float v5, v6, v10, v11, v20, v21, v24, v25, v26, v27, v28;
    struct s_1407a3160_0 *v7;
    struct s_14065cf60_33 *v9;
    struct s_14065cf60_36 *v12;
    uint32_t v13;
    struct s_14036c520_1 *v14;
    struct s_140386ae0_1 *v15;
    struct s_140386ae0_1 *v16;
    struct s_14065cf60_37 *v19;
    struct s_14065cf60_40 *v23;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_bc[20];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[64];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2;
    shadow_2 = 0;
    v2 = a3 == NULL;
    if (v2) {
        shadow_3 = 0;
        v3 = *(uint32_u *)(sub_14080a340() + 648);
        v4 = (struct s_14065cf60_35 *)sub_140657a20(this, &local_108, (uint32_t)a2);
        v5 = v4->f0x8_f32 - 30.0f;
        v6 = v4->f0x0_f32 - 0.0f;
        local_114 = as_u32(v4->f0x4_f32 - 0.0f);
        local_110 = as_u32(v5);
        local_118 = as_u32(v6);
        sub_140788670(&local_118, v3, &shadow_3, &shadow_2, 0);
        v7 = (struct s_1407a3160_0 *)shadow_2;
    } else {
        v8 = *(uint32_u *)(sub_14080a340() + 648);
        v9 = (struct s_14065cf60_33 *)sub_140657a20(this, &local_108, (uint32_t)a2);
        v10 = v9->f0x8_f32 - 30.0f;
        v11 = v9->f0x0_f32 - 0.0f;
        local_114 = as_u32(v9->f0x4_f32 - 0.0f);
        local_110 = as_u32(v10);
        local_118 = as_u32(v11);
        v7 = (struct s_1407a3160_0 *)sub_1407d40c0(a3, &local_118, v8, 1);
        shadow_2 = (uint64_t)v7;
    }
    if (v7 == NULL) {
        v12 = (struct s_14065cf60_36 *)sub_140657a20(this, local_c8, (uint32_t)a2);
        if (a2 < 0 || a2 >= (int32_t)this->f0x398_32) {
            v13 = this->f0xa4_32;
            local_108 = this->f0x9c_64;
            local_100 = v13;
            v14 = (void *)this + 156;
        } else {
            v15 = (struct s_140386ae0_1 *)sub_140386ae0((void *)this + 156, local_a8);
            v16 = (struct s_140386ae0_1 *)sub_140386ae0(this->f0x390_64 + (v1 * 152 + 28), local_98);
            v17 = *(uint128_u *)v15;
            v18 = *(uint128_u *)v16;
            local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_shuffle32x4(v17, v17, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v18)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 3, 4, 5), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_shuffle32x4(v17, v17, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
            sub_140377940(&local_108, &local_d8);
            v14 = (void *)this + 156;
        }
        v19 = (struct s_14065cf60_37 *)sub_14038ce70(&local_108, local_bc);
        v20 = v12->f0x4_f32 - v19->f0x4_f32 * 15.0f;
        v21 = v12->f0x0_f32 - v19->f0x0_f32 * 15.0f;
        local_110 = as_u32(v12->f0x8_f32 - v19->f0x8_f32 * 15.0f);
        local_114 = as_u32(v20);
        local_118 = as_u32(v21);
        if (v2) {
            shadow_3 = 0;
            sub_140788670(&local_118, *(uint32_u *)(sub_14080a340() + 648), &shadow_3, &shadow_2, 0);
            v22 = shadow_2;
        } else {
            v22 = sub_1407d40c0(a3, &local_118, *(uint32_u *)(sub_14080a340() + 648), 1);
            shadow_2 = v22;
        }
        if (v22 == 0) {
            return v22;
        }
        v23 = (struct s_14065cf60_40 *)sub_14036c500(local_88, v14);
        v24 = as_f32(local_118) - this->f0x90_f32 - v23->f0x30_f32;
        v25 = as_f32(local_114) - this->f0x94_f32 - v23->f0x34_f32;
        v26 = as_f32(local_110) - this->f0x98_f32 - v23->f0x38_f32;
        v27 = v25 * v23->f0x14_f32 + v24 * v23->f0x10_f32 + v26 * v23->f0x18_f32;
        v28 = v25 * v23->f0x24_f32 + v24 * v23->f0x20_f32 + v26 * v23->f0x28_f32;
        v29 = v1 * 152 + this->f0x390_64;
        *(float_u *)(v29 + 16) = v25 * v23->f0x4_f32 + v24 * v23->f0x0_f32 + v26 * v23->f0x8_f32;
        *(float_u *)(v29 + 20) = v27;
        *(float_u *)(v29 + 24) = v28;
        v7 = (struct s_1407a3160_0 *)shadow_2;
    }
    local_f0 = 0;
    local_e8 = 0;
    local_f8 = (uint64_t)this;
    local_e0 = a2;
    sub_1407a3160(v7, &local_f8);
    return 1;
}
