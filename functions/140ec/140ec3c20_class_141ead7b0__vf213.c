/* class_141ead7b0::vf213 @ 0x140ec3c20
 * name: class_141ead7b0::vf213 (vtable); C name class_141ead7b0__vf213
 * 1371 bytes, 31 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec3c82 sub_140372420
 *   0x140ec3ca0 sub_140f47920
 *   0x140ec3eb7 sqrt (import)
 *   0x140ec4091 sub_140ebc2c0
 *   0x140ec4114 sub_1403a9c70
 *   0x140ec4127 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x142516700 g_142516700 read 8
 * class: class_141ead7b0 (slot 213, overrides class_141ead100::vf213) [likely]
 * vtable slots:
 *   slot 213 of 0x141ead7b0 vtable_141ead7b0 [code]
 * interface:
 *   signature: void class_141ead7b0__vf213(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ead7b0; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x130_64, f0x288_64, f0x3b8_32, f0x3bc_32, f0x3c0_32, f0x3c4_32, f0x3c8_32, f0x3e0_32, f0x420_32, f0x460_32, f0x464_32, f0x468_32, f0x46c_32, f0x470_32 */

struct s_140ec3c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[604];
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3c20_32) == 2144, "");

struct s_140ec3c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[244];
    uint64_t f0x648_64; /* struct s_140ec3c20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3c20_33) == 1616, "");

struct s_140ec3c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ec3c20_35 * */
    uint8_t _pad_0x58[336];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[244];
    uint64_t f0x2a8_64; /* struct s_140ec3c20_34 * */
    uint8_t _pad_0x2b0[832];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[644];
    uint32_t f0x880_32;
    uint8_t _pad_0x884[52];
    uint64_t f0x8b8_64; /* pointer */
    uint32_t f0x8c0_32;
    uint8_t _pad_0x8c4[847];
    uint8_t f0xc13_8;
    uint8_t _pad_0xc14[16];
    uint8_t f0xc24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3c20_34) == 3109, "");

struct s_140ec3c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec3c20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3c20_35) == 136, "");

// 0x140ec3c20 class_141ead7b0__vf213 (1371 bytes)
// likely: that there is no result (heuristic)
void class_141ead7b0__vf213(struct class_141ead7b0 *this)
{
    struct s_140ec3c20_34 *v1;
    uint64_t v2, v41;
    struct s_140ec3c20_35 *v3;
    struct s_140ec3c20_32 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26,
        v27, v28, v29, v32, v33, v34, v37, v40;
    uint128_t v23, v30, v31, v35, v36, v38, v39;
    double v24;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f4;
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_140372420(&local_e8, this->f0x288_64 + 1504, &g_1423e7980);
    v1 = *(ptr_u *)(this->f0x130_64 + 1608);
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = sub_140f47920();
        if (v2 != 0) {
            v3 = (struct s_140ec3c20_35 *)v1->f0x50_64;
            if (v3 == NULL) goto continue_140ec3cc4;
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140ec3c20_35 *)v3->f0x80_64;
                if (v3 == NULL) goto continue_140ec3cc4;
            }
        }
        if ((v1->f0xc24_8 & 5) != 0) {
            return;
        }
        if (this->f0xcb_8 != 3) {
            if (v1->f0xc13_8 >= (int32_t)this->f0x460_32) {
                return;
            }
        }
        v4 = (struct s_140ec3c20_32 *)this->f0x288_64;
        v5 = v4->f0x5f8_f32;
        v6 = v1->f0x5f8_f32;
        v7 = v6 - v5;
        v8 = v4->f0x5f4_f32;
        v9 = v1->f0x5f4_f32;
        v10 = v9 - v8;
        v11 = v1->f0x5f0_f32 - v4->f0x5f0_f32;
        v12 = this->f0x3bc_f32;
        if (v11 * v11 + v10 * v10 + v7 * v7 > v12 * v12) {
            return;
        }
        if ((v1->f0x880_32 & 0x100) != 0) {
            return;
        }
        v13 = this->f0x3c8_f32;
        v14 = this->f0x3c4_f32;
        v15 = this->f0x3c0_f32;
        shadow_0 = as_u32(as_f32(local_b8) * 0.0f);
        shadow_2 = as_u32(as_f32(local_b4) * 0.0f);
        v16 = as_f32(local_b0) * 0.0f;
        shadow_3 = as_u32(v16);
        v17 = v15 * as_f32(local_e0) + v14 * as_f32(local_d0) + v13 * as_f32(local_c0) + v16 + v5 - v6;
        v18 = v15 * as_f32(local_e4) + v14 * as_f32(local_d4) + v13 * as_f32(local_c4) + as_f32(shadow_2) + v8 - v9;
        v19 = as_f32(local_e8);
        v20 = v15 * v19 + v14 * as_f32(local_d8) + v13 * as_f32(local_c8) + as_f32(shadow_0) + v4->f0x5f0_f32 - v1->f0x5f0_f32;
        v21 = v17 * v17;
        v22 = v20 * v20 + v18 * v18 + v21;
        v23 = v_fconvert32to64x2((uint64_t)as_u32(v22));
        if (0.0 > as_f64((uint64_t)v23)) {
            v24 = as_f64((uint64_t)sqrt(v23, v21, v22) /* likely */);
        } else {
            v24 = as_f64((uint64_t)v_fsqrt64x2(v23));
        }
        v25 = as_f32(local_e4);
        v26 = as_f32(local_e0);
        if (0.0f > v19 * v11 + v25 * v10 + v26 * v7 || v1->f0xc13_8 >= 2) {
            v27 = this->f0x470_f32;
            v28 = this->f0x46c_f32;
            v29 = this->f0x468_f32;
            v30 = (uint128_t)as_u32(v29 * v25 + v28 * as_f32(local_d4) + v27 * as_f32(local_c4) + as_f32(shadow_2) + v18);
            v31 = (uint128_t)as_u32(v29 * v19 + v28 * as_f32(local_d8) + v27 * as_f32(local_c8) + as_f32(shadow_0) + v20);
            v17 = v29 * v26 + v28 * as_f32(local_d0) + v27 * as_f32(local_c0) + as_f32(shadow_3) + v17;
        } else {
            v30 = (uint128_t)as_u32(v18);
            v31 = (uint128_t)as_u32(v20);
        }
        v32 = f32_min_x86((float)v24 / this->f0x464_f32, 1.0f) * this->f0x3b8_f32;
        v33 = as_f32((uint32_t)v30) * as_f32((uint32_t)v30) + as_f32((uint32_t)v31) * as_f32((uint32_t)v31) + v17 * v17;
        if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
            if (!(1e-8f > v33)) {
                v34 = 1.0f / f32_sqrt(v33);
                v35 = insert128(v31, as_u32(as_f32((uint32_t)v31) * v34), 0, 32);
                v36 = insert128(0x3f800000, as_u32(v34 * as_f32((uint32_t)v30)), 0, 32);
                v37 = v34 * v17;
            } else {
                v35 = 0;
                v36 = 0;
                v37 = 0.0f;
            }
        } else {
            v35 = v31;
            v36 = v30;
            v37 = v17;
        }
        v38 = insert128(v35, as_u32(as_f32((uint32_t)v35) * v32 - v1->f0x1a8_f32), 0, 32);
        v39 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v32 - v1->f0x1ac_f32), 0, 32);
        v40 = v37 * v32 - v1->f0x1b0_f32;
        local_108 = 0;
        *(uint64_u *)local_100 = 0;
        local_118 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
        local_110 = as_u32(v40);
        sub_140ebc2c0(v1, &local_118, 1);
        if (!(*(float_u *)(this->f0x130_64 + 1360) - this->f0x420_f32 > this->f0x3e0_f32)) {
            return;
        }
        if (v1->f0x8c0_32 == 0 || *(uint64_u *)v1->f0x8b8_64 != *(uint64_u *)(this->f0x288_64 + 2136)) {
            local_108 = (uint64_t)v1;
            *(uint32_u *)local_100 = v31;
            *(uint32_u *)&local_100[4] = v30;
            local_f8 = as_u32(v17);
            local_f4 = 0;
            v41 = (uint64_t)this->vt->vf67;
            ((fn_t)v41)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516700, 0), &local_108, 0) /* likely */;
        }
        this->f0x420_32 = *(uint32_u *)(this->f0x130_64 + 1360);
        return;
    continue_140ec3cc4:
        v1 = (struct s_140ec3c20_34 *)v1->f0x2a8_64;
    } while (v1 != NULL);
    return;
}
