/* class_1420107d0::vf45 @ 0x1413cfd20
 * name: class_1420107d0::vf45 (vtable); C name class_1420107d0__vf45
 * 1034 bytes, 28 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cfde7 (indirect)
 *   0x1413cfe47 (indirect)
 *   0x1413cfec3 atan2 (import)
 *   0x1413cfed4 sub_1413ca7b0
 *   0x1413cfee7 (indirect)
 *   0x1413cff42 sqrt (import)
 *   0x1413cffb8 atan2 (import)
 *   0x1413cffd7 sqrt (import)
 *   0x1413d0013 sub_1413ca6c0
 *   0x1413d0102 (indirect)
 *   0x1413d010c __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * class: class_1420107d0 (slot 45, introduced; also inherited by 12 classes)
 * vtable slots:
 *   slot 45 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 45 of 0x142010a78 vtable_142010a78 [code]
 *   slot 45 of 0x142010d80 vtable_142010d80 [code]
 *   slot 45 of 0x142011168 vtable_142011168 [code]
 *   slot 45 of 0x142011a40 vtable_142011a40 [code]
 *   slot 45 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 45 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 45 of 0x142052058 vtable_142052058 [code]
 *   slot 45 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 45 of 0x142052d08 vtable_142052d08 [code]
 *   slot 45 of 0x142053880 vtable_142053880 [code]
 *   slot 45 of 0x142053f30 vtable_142053f30 [code]
 *   slot 45 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf45(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1413cfd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfd20_32) == 64, "");

struct s_1413cfd20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfd20_33) == 32, "");

struct s_1413cfd20_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfd20_34) == 12, "");

// 0x1413cfd20 class_1420107d0__vf45 (1034 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf45(struct class_1420107d0 *this, double a2)
{
    struct s_1413cfd20_32 *v1, *v3, *v12, *v26;
    double v2, v15, v21, v22, v24, v27;
    void *v4;
    struct s_1413cfd20_33 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v13, v14;
    struct s_1413cfd20_34 *v16;
    float v17, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v18;
    uint128_t v19, v20, v23, v25, v28, v29, v30, v31;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    local_a8 = as_u64(a2);
    v1 = (struct s_1413cfd20_32 *)local_a8;
    if (((uint64_t)v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && ((uint64_t)v1 & 0xfffffffffffff) != 0) {
        return (uint64_t)v1;
    }
    local_a8 = as_u64(a2);
    if (local_a8 == 0xfff0000000000000) {
        return 0xfff0000000000000;
    }
    local_a8 = as_u64(a2);
    if (local_a8 != 0x7ff0000000000000) {
        v2 = a2;
    } else {
        v2 = 0.0;
    }
    this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
    v3 = (struct s_1413cfd20_32 *)this->f0x50_64;
    local_c8 = v3->f0x20_32;
    local_c4 = v3->f0x24_32;
    local_c0 = v3->f0x28_32;
    local_bc = v3->f0x2c_32;
    local_b8 = v3->f0x30_32;
    local_b4 = v3->f0x34_32;
    local_b0 = v3->f0x38_32;
    v4 = (void *)(uint64_t)this->vt;
    local_ac = v3->f0x3c_32;
    v5 = (struct s_1413cfd20_33 *)((struct class_1420107d0_vtbl *)v4)->vf2(this) /* likely */;
    v6 = local_c0;
    v7 = local_c8;
    v8 = local_b8;
    v9 = v5->f0xc_32;
    v10 = local_c4;
    local_bc = v9;
    v11 = v5->f0x1c_32;
    v12 = (struct s_1413cfd20_32 *)this->f0x50_64;
    local_94 = v10;
    v13 = local_b4;
    local_90 = v6;
    v14 = local_b0;
    local_84 = v13;
    local_80 = v14;
    local_ac = v11;
    local_98 = v7;
    local_8c = v9;
    local_88 = v8;
    local_7c = v11;
    v15 = v12->f0x18_f64 * 3.141592653589793 / 180.0;
    sub_1413ca7b0(&local_98, v_fconvert64to32x2((uint128_t)as_u64(v15 - as_f64((uint64_t)atan2(v_fconvert32to64x2((uint64_t)v8), v_fconvert32to64x2((uint64_t)v7), v9, v8) /* likely */)))) /* likely */;
    v16 = (struct s_1413cfd20_34 *)this->vt->vf62(this, &local_a8, &local_98) /* likely */;
    v17 = v16->f0x8_f32 - v16->f0x0_f32;
    if (!(as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v17)) & 0x7fffffffffffffff)) > 1e-6f)) {
        v18 = 0;
    } else {
        v18 = (uint64_t)as_u32((float)(v2 * 20.0) / v17);
    }
    v19 = v_fconvert32to64x2((uint64_t)local_c8);
    v20 = v_fconvert32to64x2((uint64_t)local_b8);
    v21 = as_f64((uint64_t)v20) * as_f64((uint64_t)v20);
    v22 = as_f64((uint64_t)sqrt(insert128(v19, as_u64(as_f64((uint64_t)v19) * as_f64((uint64_t)v19) + v21), 0, 64), insert128(v20, as_u64(v21), 0, 64)) /* likely */);
    v23 = v_fconvert32to64x2(v18);
    v24 = as_f64((uint64_t)v23) * v22 * 100.0;
    v25 = insert128(v23, as_u64(v24), 0, 64);
    *(double_u *)(this->f0x50_64 + 8) = v24;
    if (!f64_unordered(v22, 0.0) && !f64_lessgreater(v22, 0.0)) {
        v22 = 1.0;
        v25 = 0;
    }
    v26 = (struct s_1413cfd20_32 *)this->f0x50_64;
    v27 = v26->f0x18_f64 * 3.141592653589793 / 180.0;
    v28 = v_fconvert32to64x2((uint64_t)local_c4);
    v29 = v_fconvert32to64x2((uint64_t)local_b4);
    v30 = v_fconvert64to32x2((uint128_t)as_u64(v27 - as_f64((uint64_t)atan2(v_fconvert32to64x2((uint64_t)local_b8), v_fconvert32to64x2((uint64_t)local_c8)) /* likely */)));
    v31 = sqrt(insert128(v29, as_u64(as_f64((uint64_t)v29) * as_f64((uint64_t)v29) + as_f64((uint64_t)v28) * as_f64((uint64_t)v28)), 0, 64)) /* likely */;
    sub_1413ca6c0(&local_c8, v_fconvert64to32x2(insert128(v25, as_u64(as_f64((uint64_t)v25) / (v22 * 100.0)), 0, 64) & 0x7fffffffffffffff), v_fconvert64to32x2((uint128_t)as_u64(v26->f0x10_f64 / (as_f64((uint64_t)v31) * 100.0)) & 0x7fffffffffffffff), v30) /* likely */;
    v26->f0x8_64 = v26->f0x8_64 & 0x7fffffffffffffff;
    v1 = (struct s_1413cfd20_32 *)this->f0x50_64;
    v1->f0x10_64 = (uint128_t)v1->f0x10_64 & 0x7fffffffffffffff;
    v32 = as_f32(local_c8);
    if (!(v32 >= -3.4028235e38f)) {
        return (uint64_t)v1;
    }
    if (!(3.4028235e38f >= v32)) {
        return (uint64_t)v1;
    }
    v33 = as_f32(local_c4);
    if (!(v33 >= -3.4028235e38f) || !(3.4028235e38f >= v33)) {
        return (uint64_t)v1;
    }
    v34 = as_f32(local_c0);
    if (!(v34 >= -3.4028235e38f) || !(3.4028235e38f >= v34)) {
        return (uint64_t)v1;
    }
    v35 = as_f32(local_bc);
    if (!(v35 >= -3.4028235e38f) || !(3.4028235e38f >= v35)) {
        return (uint64_t)v1;
    }
    v36 = as_f32(local_b8);
    if (!(v36 >= -3.4028235e38f) || !(3.4028235e38f >= v36)) {
        return (uint64_t)v1;
    }
    v37 = as_f32(local_b4);
    if (!(v37 >= -3.4028235e38f) || !(3.4028235e38f >= v37)) {
        return (uint64_t)v1;
    }
    v38 = as_f32(local_b0);
    if (v38 >= -3.4028235e38f && 3.4028235e38f >= v38) {
        v39 = as_f32(local_ac);
        if (v39 >= -3.4028235e38f && 3.4028235e38f >= v39) {
            v1 = (struct s_1413cfd20_32 *)this->vt->vf3(this, &local_c8) /* likely */;
        }
    }
    return (uint64_t)v1;
}
