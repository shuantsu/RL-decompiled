/* class_141eed460::vf84 @ 0x140f5e2c0
 * name: class_141eed460::vf84 (vtable); C name class_141eed460__vf84
 * 1239 bytes, 37 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5e36b sub_140f00950
 *   0x140f5e573 (indirect)
 *   0x140f5e625 sub_140e9d720
 *   0x140f5e64a (indirect)
 *   0x140f5e679 (indirect)
 *   0x140f5e6b5 sub_140da5180
 *   0x140f5e6db sub_140da5180
 *   0x140f5e701 sub_140da5180
 *   0x140f5e727 sub_140da5180
 *   0x140f5e73d (indirect)
 *   0x140f5e767 sub_140da5180
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x142516910 g_142516910 read 8
 *   0x142516cb8 g_142516cb8 read 8
 *   0x142517028 g_142517028 read 8
 *   0x142517370 g_142517370 read 8
 *   0x1425174f0 g_1425174f0 read 8
 *   0x1425175a8 g_1425175a8 read 8
 * class: class_141eed460 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141eed460 vtable_141eed460 [code]
 * interface:
 *   signature: void class_141eed460__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3, xmm7, xmm8, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eed460; /* likely: a class, its layout is in types.h; fields used here: f0xa0_8, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

struct s_140f5e2c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1384];
    union { uint32_t f0x570_32; float f0x570_f32; };
    uint8_t _pad_0x574[372];
    uint64_t f0x6e8_64; /* struct s_140da5180_0 * */
    uint8_t _pad_0x6f0[272];
    uint64_t f0x800_64; /* struct s_140f5e2c0_33 * */
    uint8_t _pad_0x808[16];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e2c0_32) == 2073, "");

struct s_140f5e2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e2c0_33) == 172, "");

struct s_140f5e2c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[220];
    uint64_t f0x150_64; /* struct s_140f5e2c0_35 * */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[52];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e2c0_34) == 424, "");

struct s_140f5e2c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e2c0_35) == 344, "");

struct s_140f5e2c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e2c0_36) == 452, "");

struct s_140f5e2c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e2c0_37) == 248, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140f5e2c0 class_141eed460__vf84 (1239 bytes)
// likely: that there is no result (heuristic)
void class_141eed460__vf84(struct class_141eed460 *this, uint128_t a2)
{
    struct s_140f5e2c0_32 *v1, *v30, *v41;
    struct s_140f5e2c0_33 *v2, *v35;
    int32_t v3, v36, v39;
    float v4, v5, v6, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v38, v40;
    void *v7, *v32, *v33;
    uint64_t v10, v29, v34, v37;
    struct s_140f5e2c0_34 *v11;
    struct s_140f5e2c0_35 *v14;
    struct s_140f5e2c0_37 *v31;
    struct s_140da5180_0 *v42;
    uint128_t v43;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xa0_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140f5e2c0_32 *)this->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f5e2c0_33 *)v1->f0x800_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xa8_32;
    if (v3 < 1) {
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
    } else {
        v7 = (void *)v2->f0xa0_64;
        v8 = 0.0f;
        v6 = 0.0f;
        v9 = 0.0f;
        v10 = (uint32_t)v3;
        do {
            v11 = *(ptr_u *)v7;
            sub_140f00950(v11, &local_88);
            v12 = as_f32(local_84);
            v13 = as_f32(local_88);
            v14 = (struct s_140f5e2c0_35 *)v11->f0x150_64;
            v15 = as_f32(local_80);
            v5 = v8 + (v12 * v11->f0x1a0_f32 + v13 * v11->f0x19c_f32 + v15 * v11->f0x1a4_f32);
            v6 = v6 + (v12 * v11->f0x194_f32 + v13 * v11->f0x190_f32 + v15 * v11->f0x198_f32);
            if (v14 == NULL) {
                v16 = 0.0f;
            } else {
                v16 = *(float_u *)(v14->f0x150_64 + ((int64_t)(int32_t)v11->f0x158_32 << 2)) * v11->f0x70_f32;
            }
            v4 = v9 + v16;
            v7 = v7 + 8;
            v8 = v5;
            v9 = v4;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v17 = this->f0xbc_f32;
    v18 = v4 * 12.566371f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v3));
    v19 = this->f0xc8_f32 - v18;
    this->f0xc8_f32 = v18;
    this->f0xcc_f32 = v19 / as_f32((uint32_t)a2);
    v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v1->f0x800_64 + 168)));
    v21 = v5 / v20;
    v22 = v6 / v20;
    if (!(as_f32(as_u32(v17) & 0x7fffffff) > as_f32(as_u32(v21) & 0x7fffffff))) {
        v21 = f32_min_x86(as_f32((uint32_t)a2) * this->f0xb0_f32, 1.0f) * (v21 - v17) + v17;
    }
    this->f0xbc_f32 = v21;
    v23 = this->f0xc0_f32;
    if (as_f32(as_u32(v23) & 0x7fffffff) > as_f32(as_u32(v22) & 0x7fffffff)) {
        v24 = v22;
    } else {
        v24 = f32_min_x86(as_f32((uint32_t)a2) * this->f0xb4_f32, 1.0f) * (v22 - v23) + v23;
    }
    this->f0xc0_f32 = v24;
    v25 = v1->f0x570_f32;
    v26 = as_f32(as_u32(v25) ^ 0x80000000);
    if (!(v26 > v21)) {
        v26 = f32_min_x86(v21, v25);
    }
    this->f0xbc_f32 = v26;
    v27 = v1->f0x570_f32;
    v28 = as_f32((uint32_t)((uint128_t)as_u32(v27) ^ 0x80000000));
    if (!(v28 > v24)) {
        v28 = f32_min_x86(v24, v27);
    }
    this->f0xc0_f32 = v28;
    this->f0xc4_32 = 0;
    v29 = VCALL(v1, 263)(v1, v27, -0.0f) /* likely */;
    v30 = (struct s_140f5e2c0_32 *)this->f0xa8_64;
    if ((uint32_t)v29 == 0) {
        if ((v30->f0x818_8 & 1) != 0) {
            v31 = (struct s_140f5e2c0_37 *)sub_140e9d720(v30);
            if (v31 != NULL && v31->f0xf0_64 != 0) {
                v32 = (void *)v31->f0xe8_64;
                if (v32 != NULL) {
                    if ((uint32_t)VCALL(v32, 14)(v32) /* likely */ == 0) {
                        v33 = (void *)v31->f0x0_64;
                        v34 = *(uint64_u *)&g_142517370;
                        shadow_0 = 0;
                        VTCALL(v33, 69)(v31, v34, (void *)v31 + 232, &shadow_0, 0) /* likely */;
                        this->f0xc4_f32 = as_f32(shadow_0) * this->f0xb8_f32;
                    }
                }
            }
        }
    } else {
        v35 = (struct s_140f5e2c0_33 *)v30->f0x800_64;
        if ((int32_t)v35->f0xa8_32 >= 1) {
            v36 = 0;
            v37 = 0;
            v38 = this->f0xc4_f32;
            do {
                v39 = v36 + 1;
                v40 = v38 + as_f32(*(uint32_u *)(*(uint64_u *)(v35->f0xa0_64 + v37) + 448) & 0x7fffffff);
                this->f0xc4_f32 = v40;
                v35 = (struct s_140f5e2c0_33 *)v30->f0x800_64;
                v36 = v39;
                v37 = v37 + 8;
                v38 = v40;
            } while (v36 < (int32_t)v35->f0xa8_32);
        }
        this->f0xc4_f32 = f32_min_x86(as_f32((uint32_t)((uint128_t)as_u32(this->f0xc4_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)v35->f0xa8_32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), this->f0xb8_f32);
    }
    sub_140da5180(*(uint64_u *)(this->f0xa8_64 + 1768), *(uint64_u *)&g_142516cb8, this->f0xc4_32);
    sub_140da5180(*(uint64_u *)(this->f0xa8_64 + 1768), *(uint64_u *)&g_142516910, (uint128_t)this->f0xbc_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_140da5180(*(uint64_u *)(this->f0xa8_64 + 1768), *(uint64_u *)&g_142517028, (uint128_t)this->f0xc0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    sub_140da5180(*(uint64_u *)(this->f0xa8_64 + 1768), *(uint64_u *)&g_1425175a8, (uint128_t)this->f0xcc_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v41 = (struct s_140f5e2c0_32 *)this->f0xa8_64;
    v42 = (struct s_140da5180_0 *)v41->f0x6e8_64;
    if ((uint32_t)VCALL(v41, 263)(v41) /* likely */ != 0) {
        v43 = 0x3f800000;
    } else {
        v43 = 0;
    }
    sub_140da5180(v42, *(uint64_u *)&g_1425174f0, v43);
    return;
}
