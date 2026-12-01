/* class_1420159c0::vf21 @ 0x14146fc80
 * name: class_1420159c0::vf21 (vtable); C name class_1420159c0__vf21
 * 585 bytes, 12 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146fd38 (indirect)
 *   0x14146fdd5 sub_1413646c0
 *   0x14146fe1b sub_141492790
 *   0x14146fe48 class_1420107d0::vf21
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_1420159c0 (slot 21, overrides class_1420107d0::vf21) [likely]
 * vtable slots:
 *   slot 21 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf21(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xe0_64 */

struct s_14146fc80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146fc80_32) == 32, "");

struct s_141492790_0; /* likely: accessed elsewhere (types.h) */

// 0x14146fc80 class_1420159c0__vf21 (585 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf21(struct class_1420159c0 *this, double a2)
{
    uint64_t v1;
    double v2, v4, v17;
    struct s_14146fc80_32 *v3;
    float v5, v6, v8, v13, v14, v15;
    uint32_t v7, v9, v10, v11, v12;
    void *v16;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u64(a2);
    v1 = shadow_1;
    if ((v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v1 & 0xfffffffffffff) != 0) {
        return;
    }
    shadow_1 = as_u64(a2);
    if (shadow_1 == 0xfff0000000000000) {
        v2 = 0.0;
    } else {
        shadow_1 = as_u64(a2);
        if (shadow_1 != 0x7ff0000000000000) {
            v2 = a2;
        } else {
            v2 = 0.0;
        }
    }
    v3 = (struct s_14146fc80_32 *)this->vt->vf2(this) /* likely */;
    v4 = v2 * 20.0;
    v5 = v3->f0x0_f32;
    v6 = v3->f0x4_f32;
    v7 = v3->f0x8_32;
    v8 = v3->f0xc_f32;
    v9 = v3->f0x10_32;
    v10 = v3->f0x14_32;
    v11 = v3->f0x18_32;
    v12 = v3->f0x1c_32;
    local_c8 = as_u32(v5);
    local_c4 = as_u32(v6);
    local_c0 = v7;
    local_bc = as_u32(v8);
    local_b8 = v9;
    local_b4 = v10;
    local_b0 = v11;
    local_ac = v12;
    local_a8 = as_u32(v5);
    local_a4 = as_u32(v6);
    local_a0 = v7;
    local_9c = as_u32(v8);
    local_98 = v9;
    local_94 = v10;
    local_90 = v11;
    local_8c = v12;
    v13 = (float)v4;
    sub_1413646c0(&local_c8, &local_a8);
    v14 = as_f32(local_b8) * v13 + as_f32(local_b4) * v13 + as_f32(local_ac);
    v15 = as_f32(local_c8) * v13 + as_f32(local_c4) * v13 + as_f32(local_bc);
    class_1420107d0__vf21((struct class_1420107d0 *)this, v_fconvert32to64x2((uint64_t)as_u32((v6 * v14 + v5 * (v15 - *(float_u *)sub_141492790(this->f0xe0_64)) + v8) * 0.05f)));
    v16 = (void *)this->f0x50_64;
    if (v16 == NULL) {
        return;
    }
    if (!(v4 > 0.0)) {
        v17 = v4 - 0.5;
    } else {
        v17 = v4 + 0.5;
    }
    *(uint32_u *)v16 = f64_to_i32_trunc(v17);
    return;
}
