/* class_141d51a80::vf3 @ 0x140b54b70
 * name: class_141d51a80::vf3 (vtable); C name class_141d51a80__vf3
 * 885 bytes, 15 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b54e02 sub_1405778a0
 *   0x140b54e47 (indirect)
 *   0x140b54e56 sub_1405778a0
 *   0x140b54e96 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d51a80 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d51a80 vtable_141d51a80 [code]
 * interface:
 *   signature: void class_141d51a80__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b54b70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
    uint8_t _pad_0x39c[4];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    uint8_t _pad_0x3ac[4];
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54b70_3) == 956, "");

struct s_140b54b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54b70_1) == 96, "");

struct class_141d51a80; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0xc_16, f0xe_16, f0x10_16, f0x12_16 */

// 0x140b54b70 class_141d51a80__vf3 (885 bytes)
// likely: that there is no result (heuristic)
void class_141d51a80__vf3(struct class_141d51a80 *this, struct s_140b54b70_1 *a2, uint64_t a3, struct s_140b54b70_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37;
    uint32_t v21, v36, v40, v43;
    uint8_t v38;
    uint16_t v39, v42;
    void *v41, *v44;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a4->f0x384_f32;
    v2 = a4->f0x388_f32;
    v3 = a4->f0x380_f32;
    v4 = a4->f0x3a0_f32;
    v5 = a4->f0x3a4_f32;
    v6 = a4->f0x3b0_f32;
    v7 = a4->f0x3b4_f32;
    v8 = a4->f0x390_f32 * 0.0f + v3;
    v9 = a4->f0x3a8_f32 * 0.0f;
    v10 = a4->f0x394_f32 * 0.0f + v1;
    v11 = a4->f0x3b8_f32 * 0.0f;
    v12 = a4->f0x398_f32 * 0.0f + v2;
    shadow_0 = as_u32(v9);
    v13 = v4 * 0.0f;
    shadow_1 = as_u32(v11);
    v14 = v5 * 0.0f;
    v15 = v6 * 0.0f;
    v16 = v7 * 0.0f;
    v17 = v12 + v9 + v11;
    v18 = v8 + v13 + v15;
    v19 = v10 + v14 + v16;
    v20 = v19 * v19 + v18 * v18 + v17 * v17;
    if (!(v20 > 1e-8f)) {
        v21 = 0x3f800000;
        v22 = 0.0f;
        v23 = 0.0f;
        v24 = 0.0f;
    } else {
        v25 = 1.0f / f32_sqrt(v20);
        v21 = 0;
        v22 = v18 * v25;
        v23 = v19 * v25;
        v24 = v17 * v25;
    }
    v26 = v3 * 0.0f + a4->f0x390_f32;
    v27 = v1 * 0.0f + a4->f0x394_f32;
    v28 = v2 * 0.0f + a4->f0x398_f32;
    local_ac = v21 ^ 0x80000000;
    local_b8 = as_u32(v22) ^ 0x80000000;
    local_b4 = as_u32(v23) ^ 0x80000000;
    local_b0 = as_u32(v24) ^ 0x80000000;
    v29 = v26 + v13 + v15;
    v30 = v27 + v14 + v16;
    v31 = v28 + as_f32(shadow_0) + as_f32(shadow_1);
    v32 = v30 * v30 + v29 * v29 + v31 * v31;
    if (!(v32 > 1e-8f)) {
        v33 = 0.0f;
        v34 = 0.0f;
        v35 = 0.0f;
        v36 = 0x3f800000;
    } else {
        v37 = 1.0f / f32_sqrt(v32);
        v33 = v29 * v37;
        v34 = v30 * v37;
        v35 = v31 * v37;
        v36 = 0;
    }
    v38 = a2->f0x20_8 & 1;
    local_c8 = as_u32(v33) ^ 0x80000000;
    local_c4 = as_u32(v34) ^ 0x80000000;
    local_c0 = as_u32(v35) ^ 0x80000000;
    local_bc = v36 ^ 0x80000000;
    if (v38 == 0) {
        sub_1405778a0(a2);
    }
    v39 = this->f0xc_16;
    v40 = v39 > 15 ? 16 : (uint32_t)v39;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 131)(v41, a2->f0x58_64, this->f0x8_16, this->f0xa_16, v40, &local_c8, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v42 = this->f0x12_16;
    v43 = v42 > 15 ? 16 : (uint32_t)v42;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 131)(v44, a2->f0x58_64, this->f0xe_16, this->f0x10_16, v43, &local_b8, 0xffffffff) /* likely */;
    }
    return;
}
