/* class_141b852b0::vf98 @ 0x14092a600
 * name: class_141b852b0::vf98 (vtable); C name class_141b852b0__vf98
 * 847 bytes, 20 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092a655 sub_14038bf60
 *   0x14092a691 sub_14053c490
 *   0x14092a6b6 sub_1409646d0
 *   0x14092a776 sqrt (import)
 *   0x14092a791 sub_140922990
 *   0x14092a873 (indirect)
 *   0x14092a911 sub_14073f090
 * tail calls:
 *   class_141b842f8::vf98
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b852b0 (slot 98, overrides class_141b842f8::vf98; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 98 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 98 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 98 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 98 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 98 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 98 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 98 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 98 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb4_64, f0xb8_32, f0xbc_32, f0x248_32, f0x288_64 */

struct s_14092a600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a600_32) == 256, "");

struct s_14092a600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a600_33) == 28, "");

struct s_14092a600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a600_34) == 28, "");

// 0x14092a600 class_141b852b0__vf98 (847 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf98(struct class_141b852b0 *this)
{
    struct s_14092a600_32 *v1;
    uint128_t v2, v10, v21, v22;
    struct s_14092a600_33 *v3;
    float v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18;
    double v11;
    struct s_14092a600_34 *v12;
    void *v19;
    uint64_t v20;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[8];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (struct s_14092a600_32 *)this->f0x288_64;
    if (v1 == NULL) {
        class_141b842f8__vf98((struct class_141b842f8 *)this); return;
    }
    v2 = *(uint128_u *)&this->f0xa4_32;
    *(uint64_u *)local_98 = this->f0xb4_64;
    v3 = (struct s_14092a600_33 *)sub_14038bf60((void *)v1 + 256, &local_f8, (void *)this + 208);
    *(uint128_u *)&this->f0xa4_32 = *(uint128_u *)v3;
    this->f0xb4_64 = v3->f0x10_64;
    this->f0xbc_32 = v3->f0x18_32;
    if (*(uint64_u *)(this->f0x288_64 + 248) != 0) {
        sub_14053c490(this, local_68, local_b8);
        sub_1409646d0(*(uint64_u *)(this->f0x288_64 + 248) + 112, &local_d8, local_68, local_b8);
        if (local_c0 != 0) {
            v4 = (as_f32(local_c8) - as_f32(local_d4)) * 0.5f;
            v5 = (as_f32(local_c4) - as_f32(local_d0)) * 0.5f;
            v6 = (as_f32(local_cc) - as_f32(local_d8)) * 0.5f;
            v7 = v4 + as_f32(local_d4);
            local_e8 = as_u32(v4);
            v8 = v6 + as_f32(local_d8);
            local_ec = as_u32(v6);
            local_e4 = as_u32(v5);
            local_f8 = as_u32(v8);
            v9 = v5 + as_f32(local_d0);
            local_f4 = as_u32(v7);
            local_f0 = as_u32(v9);
            v10 = v_fconvert32to64x2((uint64_t)as_u32(v4 * v4 + v6 * v6 + v5 * v5));
            if (0.0 > as_f64((uint64_t)v10)) {
                v11 = as_f64((uint64_t)sqrt(v10, v10, __noarg, local_b8) /* likely */);
            } else {
                v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
            }
            local_e0 = as_u32((float)v11);
            v12 = (struct s_14092a600_34 *)sub_140922990(local_88, (void *)this + 164, &local_f8);
            *(uint128_u *)&this->f0xa4_32 = *(uint128_u *)v12;
            this->f0xb4_64 = v12->f0x10_64;
            this->f0xbc_32 = v12->f0x18_32;
        }
    }
    v13 = this->f0xb0_f32 + 1.0f;
    this->f0xb4_f32 = this->f0xb4_f32 + 1.0f;
    v14 = this->f0xb8_f32;
    this->f0xb0_f32 = v13;
    this->f0xb8_f32 = v14 + 1.0f;
    v15 = this->f0xbc_f32 + 1.0f;
    v16 = this->f0x248_f32;
    v17 = v13 * v16;
    this->f0xbc_f32 = v15;
    v18 = v16 * this->f0xb8_f32;
    this->f0xb4_f32 = v16 * this->f0xb4_f32;
    this->f0xb0_f32 = v17;
    this->f0xb8_f32 = v18;
    this->f0xbc_f32 = this->f0x248_f32 * this->f0xbc_f32;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        return;
    }
    v19 = (void *)this->f0x88_64;
    if (v19 == NULL) {
        return;
    }
    v20 = VCALL(v19, 43)(v19, v15, v18, v17) /* likely */;
    if (v20 != *(uint64_u *)&g_1424ffc98) {
        return;
    }
    if (!(0.0001f > as_f32((uint32_t)(insert128(v2, as_u32(as_f32((uint32_t)v2) - this->f0xa4_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        sub_14073f090();
        return;
    }
    v21 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    if (!(0.0001f > as_f32((uint32_t)(insert128(v21, as_u32(as_f32((uint32_t)v21) - this->f0xa8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        sub_14073f090();
        return;
    }
    v22 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    if (0.0001f > as_f32((uint32_t)(insert128(v22, as_u32(as_f32((uint32_t)v22) - this->f0xac_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && 0.0001f > as_f32(as_u32(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) - this->f0xb0_f32) & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)local_98 - this->f0xb4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_98[4] - this->f0xb8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    sub_14073f090();
    return;
}
