/* class_1420107d0::vf29 @ 0x1413d0910
 * name: class_1420107d0::vf29 (vtable); C name class_1420107d0__vf29
 * 663 bytes, 13 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d099d (indirect)
 *   0x1413d09af class_1420107d0::vf14
 *   0x1413d09be (indirect)
 *   0x1413d09fd (indirect)
 *   0x1413d0a88 sqrt (import)
 *   0x1413d0ad8 atan2 (import)
 *   0x1413d0b0b sqrt (import)
 *   0x1413d0b31 sub_1413ca6c0
 *   0x1413d0b3b sub_1413cd0f0
 *   0x1413d0b86 (indirect)
 *   0x1413d0b91 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * class: class_1420107d0 (slot 29, introduced; also inherited by 12 classes)
 * vtable slots:
 *   slot 29 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 29 of 0x142010a78 vtable_142010a78 [code]
 *   slot 29 of 0x142010d80 vtable_142010d80 [code]
 *   slot 29 of 0x142011168 vtable_142011168 [code]
 *   slot 29 of 0x142011a40 vtable_142011a40 [code]
 *   slot 29 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 29 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 29 of 0x142052058 vtable_142052058 [code]
 *   slot 29 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 29 of 0x142052d08 vtable_142052d08 [code]
 *   slot 29 of 0x142053880 vtable_142053880 [code]
 *   slot 29 of 0x142053f30 vtable_142053f30 [code]
 *   slot 29 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf29(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1413d0910_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413d0910_32) == 64, "");

struct s_1413d0910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0910_33) == 32, "");

// 0x1413d0910 class_1420107d0__vf29 (663 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf29(struct class_1420107d0 *this, uint128_t a2)
{
    uint64_t v1, v2;
    void *v3;
    struct s_1413d0910_33 *v4;
    struct s_1413d0910_32 *v5;
    uint32_t v6, v7, v8, v9, v10;
    uint128_t v11, v12, v15, v17, v18, v20, v21;
    double v13, v14, v16, v19;
    uint64_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    local_b8 = a2;
    v1 = local_b8;
    if ((v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v1 & 0xfffffffffffff) != 0) {
        return v1;
    }
    local_b8 = a2;
    if (local_b8 == 0xfff0000000000000) {
        return 0xfff0000000000000;
    }
    local_b8 = a2;
    if (local_b8 == 0x7ff0000000000000) {
        return 0xfff0000000000000;
    }
    this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
    *(uint64_u *)(this->f0x50_64 + 16) = a2;
    v2 = class_1420107d0__vf14(this);
    v3 = (void *)(uint64_t)this->vt;
    if ((uint8_t)v2 == 0) {
        v4 = (struct s_1413d0910_33 *)((struct class_1420107d0_vtbl *)v3)->vf2(this) /* likely */;
        v5 = (struct s_1413d0910_32 *)this->f0x50_64;
        v6 = v5->f0x20_32;
        local_a8 = v6;
        v7 = v5->f0x24_32;
        local_a4 = v7;
        local_a0 = v5->f0x28_32;
        local_9c = v5->f0x2c_32;
        v8 = v5->f0x30_32;
        local_98 = v8;
        v9 = v5->f0x34_32;
        local_94 = v9;
        local_90 = v5->f0x38_32;
        local_8c = v5->f0x3c_32;
        local_9c = v4->f0xc_32;
        v10 = v4->f0x1c_32;
        v11 = v_fconvert32to64x2((uint64_t)v9);
        v12 = v_fconvert32to64x2((uint64_t)v7);
        v13 = as_f64((uint64_t)v12) * as_f64((uint64_t)v12);
        local_8c = v10;
        v14 = as_f64((uint64_t)sqrt(insert128(v11, as_u64(as_f64((uint64_t)v11) * as_f64((uint64_t)v11) + v13), 0, 64), v10, insert128(v12, as_u64(v13), 0, 64), v9) /* likely */);
        if ((!f64_unordered(v14, 0.0) && !f64_lessgreater(v14, 0.0)) || as_f64((uint64_t)a2) > 1e16) {
            v14 = 1.0;
            a2 = 0;
        }
        v15 = v_fconvert32to64x2((uint64_t)v8);
        v16 = v5->f0x18_f64 * 3.141592653589793 / 180.0;
        v17 = v_fconvert32to64x2((uint64_t)v6);
        v18 = atan2(v15, v17) /* likely */;
        v19 = as_f64((uint64_t)a2) / (v14 * 100.0);
        v20 = v_fconvert64to32x2((uint128_t)as_u64(v16 - as_f64((uint64_t)v18)));
        v21 = sqrt(insert128(v17, as_u64(as_f64((uint64_t)v17) * as_f64((uint64_t)v17) + as_f64((uint64_t)v15) * as_f64((uint64_t)v15)), 0, 64)) /* likely */;
        sub_1413ca6c0(&local_a8, v_fconvert64to32x2((uint128_t)as_u64(v5->f0x8_f64 / (as_f64((uint64_t)v21) * 100.0))), insert128(insert128(a2, as_u64(v19), 0, 64), as_u32((float)v19), 0, 32), v20) /* likely */;
        v1 = sub_1413cd0f0(&local_a8);
        if ((uint8_t)v1 != 0) {
            v1 = this->vt->vf3(this, &local_a8) /* likely */;
        }
    } else {
        v1 = ((struct class_1420107d0_vtbl *)v3)->vf13(this) /* likely */;
    }
    return v1;
}
