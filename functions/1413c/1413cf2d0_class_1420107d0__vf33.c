/* class_1420107d0::vf33 @ 0x1413cf2d0
 * name: class_1420107d0::vf33 (vtable); C name class_1420107d0__vf33
 * 812 bytes, 30 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cf342 (indirect)
 *   0x1413cf356 fmod (import)
 *   0x1413cf3e4 (indirect)
 *   0x1413cf406 (indirect)
 *   0x1413cf4a1 atan2 (import)
 *   0x1413cf4bf sqrt (import)
 *   0x1413cf4ec sqrt (import)
 *   0x1413cf512 sub_1413ca6c0
 *   0x1413cf5ca (indirect)
 *   0x1413cf5e6 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * class: class_1420107d0 (slot 33, introduced; also inherited by 12 classes)
 * vtable slots:
 *   slot 33 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 33 of 0x142010a78 vtable_142010a78 [code]
 *   slot 33 of 0x142010d80 vtable_142010d80 [code]
 *   slot 33 of 0x142011168 vtable_142011168 [code]
 *   slot 33 of 0x142011a40 vtable_142011a40 [code]
 *   slot 33 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 33 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 33 of 0x142052058 vtable_142052058 [code]
 *   slot 33 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 33 of 0x142052d08 vtable_142052d08 [code]
 *   slot 33 of 0x142053880 vtable_142053880 [code]
 *   slot 33 of 0x142053f30 vtable_142053f30 [code]
 *   slot 33 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf33(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

struct s_1413cf2d0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413cf2d0_32) == 64, "");

struct s_1413cf2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf2d0_33) == 12, "");

struct s_1413cf2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf2d0_34) == 32, "");

// 0x1413cf2d0 class_1420107d0__vf33 (812 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf33(struct class_1420107d0 *this, uint128_t a2)
{
    uint64_t v1, v3, v4;
    uint128_t v2, v12, v13, v14, v17, v18, v19;
    uint8_t v5;
    struct s_1413cf2d0_34 *v6;
    struct s_1413cf2d0_32 *v7;
    uint32_t v8, v9, v10, v11;
    double v15, v16;
    float v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    local_98 = a2;
    v1 = local_98;
    if ((v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v1 & 0xfffffffffffff) != 0) {
        return;
    }
    this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
    v2 = fmod(a2, 360.0) /* likely */;
    if (!(as_f64((uint64_t)v2) > 180.0)) {
        if (-180.0 > as_f64((uint64_t)v2)) {
            v2 = insert128(v2, as_u64(as_f64((uint64_t)v2) + 360.0), 0, 64);
        }
    } else {
        v2 = insert128(v2, as_u64(as_f64((uint64_t)v2) + -360.0), 0, 64);
    }
    *(uint64_u *)(this->f0x50_64 + 24) = v2;
    v3 = this->f0x48_64;
    if (v3 != 0) {
        v4 = v3 & 0xfffffffffffff000;
        v5 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v4 + 32) + ((uint64_t)(uint32_t)((int64_t)(v3 - v4 - 56) / 56) << 3) + 40) + 10) >> 9;
        if ((v5 & 1) != 0) {
            this->vt->vf13(this) /* likely */;
            return;
        }
    }
    v6 = (struct s_1413cf2d0_34 *)this->vt->vf2(this) /* likely */;
    v7 = (struct s_1413cf2d0_32 *)this->f0x50_64;
    v8 = v7->f0x20_32;
    local_88 = v8;
    v9 = v7->f0x24_32;
    local_84 = v9;
    local_80 = v7->f0x28_32;
    local_7c = v7->f0x2c_32;
    v10 = v7->f0x30_32;
    local_78 = v10;
    v11 = v7->f0x34_32;
    local_74 = v11;
    local_70 = v7->f0x38_32;
    local_6c = v7->f0x3c_32;
    local_7c = v6->f0xc_32;
    local_6c = v6->f0x1c_32;
    v12 = v_fconvert32to64x2((uint64_t)v8);
    v13 = v_fconvert32to64x2((uint64_t)v10);
    v14 = v_fconvert32to64x2((uint64_t)v11);
    v15 = as_f64((uint64_t)v2) * 3.141592653589793 / 180.0 - as_f64((uint64_t)atan2(v13, v12, v11, v9) /* likely */);
    v16 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v9));
    v17 = sqrt(insert128(v14, as_u64(as_f64((uint64_t)v14) * as_f64((uint64_t)v14) + v16 * v16), 0, 64)) /* likely */;
    v18 = (uint128_t)as_u64(v7->f0x10_f64 / (as_f64((uint64_t)v17) * 100.0));
    v19 = sqrt(insert128(v12, as_u64(as_f64((uint64_t)v12) * as_f64((uint64_t)v12) + as_f64((uint64_t)v13) * as_f64((uint64_t)v13)), 0, 64), v18) /* likely */;
    sub_1413ca6c0(&local_88, v_fconvert64to32x2((uint128_t)as_u64(v7->f0x8_f64 / (as_f64((uint64_t)v19) * 100.0))), v_fconvert64to32x2(v18), insert128(insert128(v2, as_u64(v15), 0, 64), as_u32((float)v15), 0, 32)) /* likely */;
    v20 = as_f32(local_88);
    if (v20 >= -3.4028235e38f) {
        if (!(3.4028235e38f >= v20)) {
            return;
        }
        v21 = as_f32(local_84);
        if (!(v21 >= -3.4028235e38f) || !(3.4028235e38f >= v21)) {
            return;
        }
        v22 = as_f32(local_80);
        if (!(v22 >= -3.4028235e38f) || !(3.4028235e38f >= v22)) {
            return;
        }
        v23 = as_f32(local_7c);
        if (!(v23 >= -3.4028235e38f) || !(3.4028235e38f >= v23)) {
            return;
        }
        v24 = as_f32(local_78);
        if (!(v24 >= -3.4028235e38f) || !(3.4028235e38f >= v24)) {
            return;
        }
        v25 = as_f32(local_74);
        if (!(v25 >= -3.4028235e38f) || !(3.4028235e38f >= v25)) {
            return;
        }
        v26 = as_f32(local_70);
        if (v26 >= -3.4028235e38f && 3.4028235e38f >= v26) {
            v27 = as_f32(local_6c);
            if (v27 >= -3.4028235e38f && 3.4028235e38f >= v27) {
                this->vt->vf3(this, &local_88) /* likely */;
            }
        }
    }
    return;
}
