/* class_141be0240::vf98 @ 0x14052eb30
 * name: class_141be0240::vf98 (vtable); C name class_141be0240__vf98
 * 865 bytes, 20 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052eb8e sub_1405b79a0
 *   0x14052eb9a sub_1405bb570
 *   0x14052ec0c sub_14038bc00
 *   0x14052ec74 sub_1407d0c10
 *   0x14052ee74 sqrt (import)
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * class: class_141be0240 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be0240 vtable_141be0240 [code]
 * interface:
 *   signature: void class_141be0240__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be0240; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_14052eb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14052eb30_33 * */
    uint8_t _pad_0x58[832];
    uint64_t f0x398_64; /* struct s_14052eb30_34 * */
    uint8_t _pad_0x3a0[96];
    union { uint32_t f0x400_32; float f0x400_f32; };
    uint8_t _pad_0x404[12];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eb30_32) == 1041, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14052eb30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14052eb30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eb30_33) == 136, "");

struct s_14052eb30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[436];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[4];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eb30_34) == 704, "");

struct s_14052eb30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eb30_35) == 24, "");

struct s_14052eb30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eb30_36) == 24, "");

// 0x14052eb30 class_141be0240__vf98 (865 bytes)
// likely: that there is no result (heuristic)
void class_141be0240__vf98(struct class_141be0240 *this)
{
    struct s_14052eb30_32 *v1;
    float v2, v3, v4, v5, v12, v13, v14, v15, v19, v21, v30, v31, v32, v33, v34;
    void *v6, *v26;
    struct s_14052eb30_33 *v7;
    struct s_14052eb30_34 *v8;
    struct s_14052eb30_36 *v9;
    uint128_t v10, v20, v22, v23, v24, v25, v27, v29, v35;
    uint64_t v11, v17, v18;
    uint8_t v16;
    struct s_14052eb30_35 *v28;
    uint8_t local_a8[8];
    uint8_t local_88[8];
    uint8_t local_78[24];
    uint8_t local_60;

    v1 = (struct s_14052eb30_32 *)this->f0x90_64;
    *(uint64_u *)local_88 = 0;
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
    } else {
        v6 = *(ptr_u *)&g_1424f7d70;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
            v6 = *(ptr_u *)&g_1424f7d70;
            if (v6 == NULL) goto L_b7;
        }
        v7 = (struct s_14052eb30_33 *)v1->f0x50_64;
        if (v7 == NULL) {
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            goto L_b16;
        }
        while (v7 != v6) {
            v7 = (struct s_14052eb30_33 *)v7->f0x80_64;
            if (v7 == NULL) {
                v2 = 0.0f;
                v3 = 0.0f;
                v4 = 0.0f;
                v5 = 0.0f;
                goto L_b16;
            }
        }
    L_b7:
        v8 = (struct s_14052eb30_34 *)v1->f0x398_64;
        if (v8 == NULL || (int32_t)v8->f0xf8_32 < 1) {
            v9 = (struct s_14052eb30_36 *)sub_1407d0c10(v1, local_78);
            v10 = *(uint128_u *)v9;
            v11 = v9->f0x10_64;
            *(uint64_u *)local_88 = v11;
            v4 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 5, 5));
            v12 = as_f32((uint32_t)v11) - v4;
            v2 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7));
            v13 = v2 - as_f32((uint32_t)v10);
            v5 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 2, 2, 6, 6));
            v14 = as_f32((uint32_t)(v11 >> 32)) - v5;
            if (!(0.0001f > v12 * v12 + v13 * v13 + v14 * v14)) {
                v3 = as_f32((uint32_t)v10);
            } else {
                v15 = v1->f0x400_f32;
                if (!(v15 > 0.0001f)) {
                    v3 = as_f32((uint32_t)v10);
                } else {
                    v16 = v1->f0x410_8 & 2;
                    local_60 = 1;
                    v17 = (v16 == 0 ? (uint32_t)144 : 1044) + (uint64_t)v1;
                    v18 = *(uint64_u *)v17;
                    v19 = *(float_u *)(v17 + 8);
                    v20 = insert128((uint128_t)v18, as_u32(as_f32((uint32_t)v18) - v15), 0, 32);
                    *(uint64_u *)local_a8 = v18;
                    v21 = *(float_u *)&local_a8[4];
                    v22 = insert128(v_shuffle32x4(v20, v20, 1, 0, 6, 7), as_u32(v21 - v15), 0, 32);
                    v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), as_u32(v19 - v15), 0, 32);
                    v24 = insert128(v_shuffle32x4(v23, v23, 3, 1, 6, 4), as_u32(as_f32((uint32_t)v18) + v15), 0, 32);
                    v25 = v_shuffle32x4(v24, v24, 1, 2, 7, 4);
                    *(float_u *)local_88 = v21 + v15;
                    *(float_u *)&local_88[4] = v19 + v15;
                    v2 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 3, 3, 7, 7));
                    v3 = as_f32((uint32_t)v25);
                    v4 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 5, 5));
                    v5 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 2, 2, 6, 6));
                }
            }
        } else {
            v26 = (void *)v8 + 672;
            if (v8->f0x2bc_32 == 0) {
                v27 = *(uint128_u *)v26;
                *(uint64_u *)local_88 = v8->f0x2b0_64;
                v2 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 3, 3, 7, 7));
                v3 = as_f32((uint32_t)v27);
                v4 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 5, 5));
                v5 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 2, 2, 6, 6));
            } else {
                v28 = (struct s_14052eb30_35 *)sub_14038bc00(v26, local_78, (void *)v8 + 800);
                v29 = *(uint128_u *)v28;
                *(uint64_u *)local_88 = v28->f0x10_64;
                v2 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7));
                v3 = as_f32((uint32_t)v29);
                v4 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 5, 5));
                v5 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 2, 2, 6, 6));
            }
        }
    }
L_b16:
    v30 = (v2 - v3) * 0.5f;
    v31 = (*(float_u *)local_88 - v4) * 0.5f;
    v32 = (*(float_u *)&local_88[4] - v5) * 0.5f;
    this->f0xa4_f32 = v30 + v3;
    this->f0xa8_f32 = v31 + v4;
    this->f0xac_f32 = v32 + v5;
    this->f0xb0_f32 = v30;
    this->f0xb4_f32 = v31;
    this->f0xb8_f32 = v32;
    v33 = v32 * v32;
    v34 = v31 * v31 + v30 * v30 + v33;
    v35 = v_fconvert32to64x2((uint64_t)as_u32(v34));
    if (0.0 > as_f64((uint64_t)v35)) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(v35, v35, v33, v34) /* likely */);
        return;
    }
    this->f0xbc_32 = v_fconvert64to32x2(v_fsqrt64x2(v35));
    return;
}
