/* class_1420107d0::vf12 @ 0x1413d1590
 * name: class_1420107d0::vf12 (vtable); C name class_1420107d0__vf12
 * 764 bytes, 39 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d16af sub_1413cd0a0
 *   0x1413d16c4 sub_1413cd0a0
 *   0x1413d16e8 sub_1413cc2a0
 *   0x1413d1751 sub_1413cd0a0
 *   0x1413d1762 sub_1413cd0a0
 *   0x1413d1835 sub_14138a470
 *   0x1413d1844 (indirect)
 *   0x1413d1851 (indirect)
 *   0x1413d187c __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_1420107d0 (slot 12, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 12 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 12 of 0x142010a78 vtable_142010a78 [code]
 *   slot 12 of 0x142010d80 vtable_142010d80 [code]
 *   slot 12 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 12 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 12 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 12 of 0x142052058 vtable_142052058 [code]
 *   slot 12 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 12 of 0x142053f30 vtable_142053f30 [code]
 *   slot 12 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x50_64, f0x58_64 */

struct s_1413d1590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d1590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1590_32) == 24, "");

struct s_1413d1590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1590_33) == 256, "");

struct s_1413d1590_34 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1590_34) == 24, "");

struct s_1413d1590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1413d1590_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1590_35) == 96, "");

struct s_1413d1590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1590_36) == 12, "");

struct s_1413d1590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1590_37) == 24, "");

struct s_1413d1590_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1590_38) == 8, "");

// 0x1413d1590 class_1420107d0__vf12 (764 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf12(struct class_1420107d0 *this)
{
    struct s_1413d1590_33 *v1;
    struct s_1413d1590_34 *v2, *v20;
    double v3, v4, v21, v23;
    float v5, v6, v7, v8, v18, v19;
    uint32_t v9, v22, v24;
    uint64_t v10, v12;
    struct s_1413d1590_35 *v11;
    struct s_1413d1590_36 *v13;
    uint8_t v14, v15;
    struct s_1413d1590_37 *v16;
    struct s_1413d1590_38 *v17;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413d1590_34 *)this->f0x58_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x0_f64;
    if (!f64_unordered(v3, 0.0) && !f64_lessgreater(v3, 0.0)) {
        v4 = v2->f0x8_f64;
        if (!f64_unordered(v4, 0.0) && !f64_lessgreater(v4, 0.0)) {
            return;
        }
    }
    v5 = v1->f0xf8_f32;
    v6 = v1->f0xf0_f32;
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = v1->f0xfc_f32;
        v8 = v1->f0xf4_f32;
        if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
            return;
        }
    }
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_60 = 0;
    local_c0 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_90 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_b8[4] = 0x3f800000;
    *(uint32_u *)local_a0 = 0x3f800000;
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_88[4] = 0x3f800000;
    *(uint32_u *)local_70 = 0x3f800000;
    *(uint32_u *)&local_60[4] = 0x3f800000;
    if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2((uint64_t)v2->f0x10_32)) == 0) {
        if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2((uint64_t)v2->f0x14_32)) == 0) {
            v9 = v2->f0x14_32;
            local_d8 = v2->f0x10_32;
            local_d4 = v9;
            v10 = sub_1413cc2a0(this);
            v11 = (struct s_1413d1590_35 *)this->f0x38_64;
            v12 = v10 & 0xfffffffffffff000;
            v13 = *(ptr_u *)(*(uint64_u *)(v12 + 32) + ((uint64_t)(uint32_t)((int64_t)(v10 - v12 - 56) / 56) << 3) + 40);
            v14 = 0;
            v15 = (uint8_t)(v13->f0xa_16 >> 9) & 1;
            if (v11 != NULL) {
                v16 = (struct s_1413d1590_37 *)v11->f0x58_64;
                if (v16 != NULL) {
                    if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2((uint64_t)v16->f0x10_32)) != 0) {
                        v14 = 0;
                    } else if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2((uint64_t)v16->f0x14_32)) != 0) {
                        v14 = 0;
                    } else {
                        v14 = 1;
                    }
                }
            }
            v17 = (struct s_1413d1590_38 *)this->f0x50_64;
            if (v17 == NULL || (v15 != 0 && v14 == 0)) goto L_1413d17d9;
            v18 = as_f32(local_d4);
            local_d8 = as_u32(as_f32(local_d8) + as_f32((uint32_t)v_sitof32x4((uint128_t)v17->f0x0_32)));
            local_d4 = as_u32(v18 + as_f32((uint32_t)v_sitof32x4((uint128_t)v17->f0x4_32)));
            goto L_1413d17d9;
        }
    }
    v19 = (v1->f0xfc_f32 + v1->f0xf4_f32) * 0.5f;
    local_d8 = as_u32((v6 + v5) * 0.5f);
    local_d4 = as_u32(v19);
L_1413d17d9:
    v20 = (struct s_1413d1590_34 *)this->f0x58_64;
    v21 = v20->f0x0_f64;
    if (f64_unordered(v21, 0.0) || f64_lessgreater(v21, 0.0)) {
        v22 = v_fconvert64to32x2((uint128_t)as_u64(v21));
    } else {
        v22 = 0x425c0000;
    }
    v23 = v20->f0x8_f64;
    if (f64_unordered(v23, 0.0) || f64_lessgreater(v23, 0.0)) {
        v24 = v_fconvert64to32x2((uint128_t)as_u64(v23));
    } else {
        v24 = 0;
    }
    sub_14138a470(local_c8, local_98, (void *)v1 + 240, &local_d8, v22, v24, 0);
    this->vt->vf10(this, local_c8) /* likely */;
    this->vt->vf7(this, local_98) /* likely */;
    return;
}
