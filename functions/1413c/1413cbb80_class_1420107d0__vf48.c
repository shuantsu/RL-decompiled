/* class_1420107d0::vf48 @ 0x1413cbb80
 * name: class_1420107d0::vf48 (vtable); C name class_1420107d0__vf48
 * 208 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cbbec sub_1413cb530
 *   0x1413cbbfe (indirect)
 *   0x1413cbc0c (indirect)
 *   0x1413cbc30 floor (import)
 *   0x1413cbc45 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_1420107d0 (slot 48, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 48 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 48 of 0x142010a78 vtable_142010a78 [code]
 *   slot 48 of 0x142010d80 vtable_142010d80 [code]
 *   slot 48 of 0x142011168 vtable_142011168 [code]
 *   slot 48 of 0x142011a40 vtable_142011a40 [code]
 *   slot 48 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 48 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 48 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 48 of 0x142052058 vtable_142052058 [code]
 *   slot 48 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 48 of 0x142052d08 vtable_142052d08 [code]
 *   slot 48 of 0x142053880 vtable_142053880 [code]
 *   slot 48 of 0x142053f30 vtable_142053f30 [code]
 *   slot 48 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: f64@xmm0 class_1420107d0__vf48(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_1413cbb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbb80_32) == 12, "");

struct s_1413cbb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbb80_33) == 16, "");

// 0x1413cbb80 class_1420107d0__vf48 (208 bytes)
// likely: the result (heuristic)
double class_1420107d0__vf48(struct class_1420107d0 *this)
{
    uint64_t v1, v2, v9;
    uint8_t v3;
    struct s_1413cbb80_33 *v4;
    float v5;
    uint128_t v6;
    double v7;
    void *v8;
    uint8_t local_28[16];

    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) >> 9;
        if ((v3 & 1) != 0) {
            v4 = (struct s_1413cbb80_33 *)sub_1413cb530(this, local_28);
            v5 = v4->f0x4_f32;
            v6 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0xc_f32 - v5));
            v7 = as_f64((uint64_t)floor(insert128(v6, as_u64(as_f64((uint64_t)v6) + 0.5), 0, 64), v5) /* likely */) * 0.05;
            return v7;
        }
    }
    v8 = (void *)(uint64_t)this->vt;
    v9 = ((struct class_1420107d0_vtbl *)v8)->vf2(this) /* likely */;
    v4 = (struct s_1413cbb80_33 *)((struct class_1420107d0_vtbl *)v8)->vf62(this, local_28, v9) /* likely */;
    v5 = v4->f0x4_f32;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0xc_f32 - v5));
    v7 = as_f64((uint64_t)floor(insert128(v6, as_u64(as_f64((uint64_t)v6) + 0.5), 0, 64), v5) /* likely */) * 0.05;
    return v7;
}
