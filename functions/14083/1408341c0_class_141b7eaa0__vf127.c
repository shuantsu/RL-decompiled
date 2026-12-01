/* class_141b7eaa0::vf127 @ 0x1408341c0
 * name: class_141b7eaa0::vf127 (vtable); C name class_141b7eaa0__vf127
 * 1348 bytes, 28 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083428d sub_140830250
 *   0x140834298 (indirect)
 *   0x14083437a sub_1405b0210
 *   0x1408343e4 sub_14073d160
 *   0x140834522 sub_140735830
 *   0x140834583 (indirect)
 *   0x1408345d1 sub_140735830
 *   0x140834632 (indirect)
 *   0x140834681 sub_140735830
 *   0x140834697 sub_14082faf0
 *   0x1408346c2 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 127, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 127 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 127 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 127 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 127 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 127 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 127 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 127 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 127 of 0x141b99500 vtable_141b99500 [code]
 *   slot 127 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 127 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 127 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 127 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 127 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 127 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 127 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 127 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf127(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x14083079a, through class_141b7eaa0::vf127
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xc9_8, f0xe0_64, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1bc_64, f0x1c4_64, f0x208_64 */

struct s_1408341c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408341c0_32) == 556, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1408341c0 class_141b7eaa0__vf127 (1348 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf127(struct class_141b7eaa0 *this, float a2)
{
    float v1, v2, v3, v4, v7, v9, v11, v12, v13, v17, v18, v19, v21, v22;
    struct s_1408341c0_32 *v5;
    uint64_t v6, v15, v23, v24, v26, v27;
    struct s_1405b0210_1 *v8;
    struct s_140737860_0 *v10;
    uint128_t v14;
    bool v16;
    struct s_140737860_0 *v20;
    void *v25, *v28, *v30;
    struct s_140737860_0 *v29;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[24];
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_88[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x1b0_32 = 0;
    this->f0x1bc_64 = 0;
    v1 = a2 * this->f0x1b8_f32 + this->f0x1ac_f32;
    this->f0x1a8_f32 = a2 * this->f0x1b4_f32 + this->f0x1a8_f32;
    this->f0x1ac_f32 = v1;
    this->f0x1b0_f32 = a2 * 0.0f + 0.0f;
    this->f0x1c4_64 = 0;
    v2 = a2 * this->f0x1ac_f32;
    v3 = a2 * this->f0x1b0_f32;
    local_128 = as_u32(a2 * this->f0x1a8_f32);
    local_124 = as_u32(v2);
    local_120 = as_u32(v3);
    sub_140830250(this, &local_128);
    if (!(as_f32((uint32_t)this->vt->vf82(this) /* likely */) > 0.0f)) {
        v4 = -1.0f;
    } else {
        v4 = 1.0f;
    }
    v5 = (struct s_1408341c0_32 *)this->f0x208_64;
    *(uint64_u *)local_118 = 0;
    *(uint128_u *)local_e8 = 0;
    local_110 = as_u32(v4 * 37.0f);
    *(uint128_u *)local_f8 = 0;
    local_c8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    local_d0 = 0x3f800000;
    local_cc = 0xffffffff;
    local_b8 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0xffffffff;
    local_94 = 0;
    if (v5 == NULL) {
        v6 = this->f0x90_64;
        v7 = this->f0x98_f32;
    } else {
        v6 = ((uint64_t)as_u32(v5->f0x224_f32 + this->f0x94_f32) << 32) | as_u32(v5->f0x220_f32 + this->f0x90_f32);
        v7 = v5->f0x228_f32 + this->f0x98_f32;
    }
    *(uint64_u *)local_108 = v6;
    local_100 = as_u32(v7);
    v8 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_88);
    v9 = *(float_u *)&local_108[4] + *(float_u *)&local_118[4];
    v10 = *(ptr_u *)&g_1424ffc98;
    *(float_u *)local_138 = *(float_u *)local_108 + *(float_u *)local_118;
    v11 = as_f32(local_100) + as_f32(local_110);
    *(float_u *)&local_138[4] = v9;
    local_130 = as_u32(v11);
    sub_14073d160(v10, local_f8, this, local_138, local_108, 0x1020df, v8, 0);
    v12 = as_f32(local_d0);
    v13 = *(float_u *)&local_e8[20];
    v14 = v_fconvert32to64x2((uint64_t)as_u32(v12));
    v15 = v_fconvert64to32x2(insert128(v14, as_u64(as_f64((uint64_t)v14) * 37.0), 0, 64));
    v16 = !(0.7 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v13))));
    if (!v16) {
        v17 = as_f32(local_120);
        v18 = as_f32(local_124);
        if (0.0001f > as_f32(local_128 & 0x7fffffff) && 0.0001f > as_f32(as_u32(v18) & 0x7fffffff)) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b14;
        }
        v19 = *(float_u *)&local_e8[12];
        if (0.0f > *(float_u *)&local_e8[16] * v18 + v19 * as_f32(local_128) + v17 * v13) {
            v20 = *(ptr_u *)&g_1424ffc98;
            v21 = *(float_u *)&local_e8[16] * 0.0f + v19 * 0.0f + v13 * 35.0f;
            v22 = 0.0f - v21 * *(float_u *)&local_e8[16];
            *(float_u *)local_138 = (0.0f - v21 * v19) * -1.0f;
            *(float_u *)&local_138[4] = v22 * -1.0f;
            local_130 = as_u32((35.0f - v21 * v13) * -1.0f);
            sub_140735830(v20, this, local_138, (void *)this + 156, 0, local_f8);
            v23 = *(uint64_u *)&local_f8[8];
            if (v23 == this->f0xe0_64 || this->f0xc9_8 != 1) {
                return;
            }
            v24 = *(uint64_u *)&local_e8[12];
            local_130 = *(uint32_u *)&local_e8[20];
            v25 = (void *)(uint64_t)this->vt;
            shadow_0 = 0;
            *(uint64_u *)local_138 = v24;
            ((struct class_141b7eaa0_vtbl *)v25)->vf108(this, v23, local_138, 1, 0, 0) /* likely */;
            return;
        }
    }
L_b14:
    if (1.0f > v12) {
        if (*(uint64_u *)&local_f8[8] != this->f0xe0_64 || as_f32((uint32_t)v15) > 2.4f) {
            sub_140735830(*(uint64_u *)&g_1424ffc98, this, local_118, (void *)this + 156, 0, local_f8);
            v26 = *(uint64_u *)&local_f8[8];
            if (v26 == this->f0xe0_64 || this->f0xc9_8 != 1) {
                return;
            }
            v27 = *(uint64_u *)&local_e8[12];
            local_130 = *(uint32_u *)&local_e8[20];
            v28 = (void *)(uint64_t)this->vt;
            shadow_0 = 0;
            *(uint64_u *)local_138 = v27;
            ((struct class_141b7eaa0_vtbl *)v28)->vf108(this, v26, local_138, 1, 0, 0) /* likely */;
            return;
        }
    }
    if (1.9f > as_f32((uint32_t)v15)) {
        v29 = *(ptr_u *)&g_1424ffc98;
        *(uint64_u *)local_138 = 0;
        local_130 = as_u32(2.15f - as_f32((uint32_t)v15));
        sub_140735830(v29, this, local_138, (void *)this + 156, 0, local_f8);
        return;
    }
    if (!(v12 >= 1.0f) && v16) {
        return;
    }
    sub_14082faf0(this);
    if (this->f0xc9_8 != 1) {
        return;
    }
    v30 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_138 = 0;
    local_130 = 0x3f800000;
    ((struct class_141b7eaa0_vtbl *)v30)->vf120(this, 2, 0, local_138) /* likely */;
    return;
}
