/* class_141e600d8::vf98 @ 0x140e1bc40
 * name: class_141e600d8::vf98 (vtable); C name class_141e600d8__vf98
 * 831 bytes, 39 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1bd27 sinf (import)
 *   0x140e1bd81 sinf (import)
 *   0x140e1bdd9 sinf (import)
 *   0x140e1be2b sinf (import)
 *   0x140e1be81 sinf (import)
 *   0x140e1bedb sinf (import)
 *   0x140e1bf33 sinf (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141e600d8 (slot 98, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 98 of 0x141e600d8 vtable_141e600d8 [code]
 *   slot 98 of 0x141eea828 vtable_141eea828 [code]
 * interface:
 *   signature: void class_141e600d8__vf98(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read rdx, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e600d8::vf96 at 0x140e1c2e0, through class_141e600d8::vf98
 */
struct class_141e600d8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0x148_32, f0x14c_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_32, f0x194_32 */

struct s_140e1bc40_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1bc40_3) == 12, "");

struct s_140e1bc40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1bc40_2) == 12, "");

struct s_140e1bc40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[4];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[4];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1bc40_32) == 192, "");

// 0x140e1bc40 class_141e600d8__vf98 (831 bytes)
// likely: that there is no result (heuristic)
void class_141e600d8__vf98(struct class_141e600d8 *this, uint128_t a2, struct s_140e1bc40_2 *a3, struct s_140e1bc40_3 *a4, uint64_t a5)
{
    uint64_t rdx; // = rdx at entry
    void *v1;
    float v2, v3, v5, v7, v10, v11, v15, v17, v18, v20, v22, v23, v25, v27, v28, v30, v32, v33, v35, v37,
        v38, v40, v42;
    uint64_t v4;
    struct s_140e1bc40_32 *v6, *v14, *v19, *v24, *v29, *v34, *v39;
    uint128_t v8, v9, v12, v13, v16, v21, v26, v31, v36, v41;

    v1 = (void *)a5;
    v2 = this->f0x194_f32;
    v3 = f32_max_x86(v2 - as_f32((uint32_t)a2), 0.0f);
    if (!(v2 > 0.0f)) {
        v4 = 0;
    } else {
        v5 = *(float_u *)(this->f0xc8_64 + 108);
        if (!(v5 > 0.0f)) {
            v4 = 0;
        } else if (!(v5 > v3)) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    v6 = (struct s_140e1bc40_32 *)this->f0xc8_64;
    v7 = v6->f0x68_f32;
    if (!(v7 > 0.0f)) {
        v8 = 0x3f800000;
        v9 = 0x3f800000;
    } else {
        v8 = 0x3f800000;
        v9 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2) / v7, 1.0f)), 0, 32);
    }
    if ((uint32_t)v4 != 0) {
        v8 = (uint128_t)as_u32(f32_min_x86(v3 / v6->f0x6c_f32, as_f32((uint32_t)v8)));
    }
    v10 = v6->f0x94_f32;
    v11 = f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v8));
    if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
        v12 = sinf(v4, rdx, v8) /* likely */;
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) * (v10 * this->f0x148_f32)), 0, 32);
    } else {
        v13 = 0;
    }
    a3->f0x0_f32 = v11 * as_f32((uint32_t)v13);
    v14 = (struct s_140e1bc40_32 *)this->f0xc8_64;
    v15 = v14->f0xa0_f32;
    if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
        v16 = sinf(insert128(a2, as_u32((as_f32((uint32_t)a2) + this->f0x17c_f32) * v14->f0xa4_f32 * this->f0x14c_f32), 0, 32), v13) /* likely */;
        v17 = as_f32((uint32_t)v16) * (v15 * this->f0x148_f32);
    } else {
        v17 = 0.0f;
    }
    v18 = v11 * v17;
    a3->f0x4_f32 = v18;
    v19 = (struct s_140e1bc40_32 *)this->f0xc8_64;
    v20 = v19->f0xac_f32;
    if (f32_unordered(v20, 0.0f) || f32_lessgreater(v20, 0.0f)) {
        v21 = sinf(insert128(a2, as_u32((as_f32((uint32_t)a2) + this->f0x180_f32) * v19->f0xb0_f32 * this->f0x14c_f32), 0, 32), insert128(v9, as_u32(v18), 0, 32)) /* likely */;
        v22 = as_f32((uint32_t)v21) * (v20 * this->f0x148_f32);
    } else {
        v22 = 0.0f;
    }
    v23 = v11 * v22;
    a3->f0x8_f32 = v23;
    v24 = (struct s_140e1bc40_32 *)this->f0xc8_64;
    v25 = v24->f0x70_f32;
    if (f32_unordered(v25, 0.0f) || f32_lessgreater(v25, 0.0f)) {
        v26 = sinf(insert128(a2, as_u32((as_f32((uint32_t)a2) + this->f0x184_f32) * v24->f0x74_f32 * this->f0x14c_f32), 0, 32), insert128(v9, as_u32(v23), 0, 32)) /* likely */;
        v27 = as_f32((uint32_t)v26) * (v25 * this->f0x148_f32);
    } else {
        v27 = 0.0f;
    }
    v28 = v11 * v27;
    a4->f0x0_32 = f32_to_i32_trunc(v28);
    v29 = (struct s_140e1bc40_32 *)this->f0xc8_64;
    v30 = v29->f0x7c_f32;
    if (f32_unordered(v30, 0.0f) || f32_lessgreater(v30, 0.0f)) {
        v31 = sinf(insert128(a2, as_u32((as_f32((uint32_t)a2) + this->f0x188_f32) * v29->f0x80_f32 * this->f0x14c_f32), 0, 32), insert128(v9, as_u32(v28), 0, 32)) /* likely */;
        v32 = as_f32((uint32_t)v31) * (v30 * this->f0x148_f32);
    } else {
        v32 = 0.0f;
    }
    v33 = v11 * v32;
    a4->f0x4_32 = f32_to_i32_trunc(v33);
    v34 = (struct s_140e1bc40_32 *)this->f0xc8_64;
    v35 = v34->f0x88_f32;
    if (f32_unordered(v35, 0.0f) || f32_lessgreater(v35, 0.0f)) {
        v36 = sinf(insert128(a2, as_u32((as_f32((uint32_t)a2) + this->f0x18c_f32) * v34->f0x8c_f32 * this->f0x14c_f32), 0, 32), insert128(v9, as_u32(v33), 0, 32)) /* likely */;
        v37 = as_f32((uint32_t)v36) * (v35 * this->f0x148_f32);
    } else {
        v37 = 0.0f;
    }
    v38 = v11 * v37;
    a4->f0x8_32 = f32_to_i32_trunc(v38);
    v39 = (struct s_140e1bc40_32 *)this->f0xc8_64;
    v40 = v39->f0xb8_f32;
    if (f32_unordered(v40, 0.0f) || f32_lessgreater(v40, 0.0f)) {
        v41 = sinf(insert128(a2, as_u32((as_f32((uint32_t)a2) + this->f0x190_f32) * v39->f0xbc_f32 * this->f0x14c_f32), 0, 32), insert128(v9, as_u32(v38), 0, 32)) /* likely */;
        v42 = as_f32((uint32_t)v41) * (v40 * this->f0x148_f32);
    } else {
        v42 = 0.0f;
    }
    *(float_u *)v1 = v11 * v42;
    return;
}
