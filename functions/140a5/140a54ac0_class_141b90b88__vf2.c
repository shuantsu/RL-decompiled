/* class_141b90b88::vf2 @ 0x140a54ac0
 * name: class_141b90b88::vf2 (vtable); C name class_141b90b88__vf2
 * 480 bytes, 8 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54af8 (indirect)
 *   0x140a54bce sub_140321410
 *   0x140a54c80 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141b90b88 (slot 2, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 2 of 0x141b90b88 vtable_141b90b88 [code]
 *   slot 2 of 0x141b93f48 vtable_141b93f48 [code]
 *   slot 2 of 0x141be2808 vtable_141be2808 [code]
 *   slot 2 of 0x141be2980 vtable_141be2980 [code]
 *   slot 2 of 0x141be3310 vtable_141be3310 [code]
 *   slot 2 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 2 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: void class_141b90b88__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

struct s_140a54ac0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54ac0_1) == 12, "");

struct s_140321410_0; /* likely: accessed elsewhere (types.h) */

// 0x140a54ac0 class_141b90b88__vf2 (480 bytes)
// likely: that there is no result (heuristic)
void class_141b90b88__vf2(struct class_141b90b88 *this, struct s_140a54ac0_1 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7;
    struct s_140321410_0 *v8;
    uint32_t v9, v10, v11;
    uint128_t v12, v13, v14, v15, v16, v17;
    void *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[48];

    this->vt->vf1(this, &local_88, a2) /* likely */;
    v1 = this->f0xcc_f32;
    v2 = this->f0xc0_f32 - v1 * a2->f0x0_f32;
    v3 = this->f0xc8_f32 - v1 * a2->f0x8_f32;
    v4 = this->f0xc4_f32 - v1 * a2->f0x4_f32;
    v5 = v4 * v4 + v2 * v2 + v3 * v3;
    if (f32_unordered(v5, 1.0f) || f32_lessgreater(v5, 1.0f)) {
        if (!(1e-8f > v5)) {
            v6 = 1.0f / f32_sqrt(v5);
            *(float_u *)local_98 = v2 * v6;
            *(float_u *)&local_98[4] = v4 * v6;
            v7 = v3 * v6;
            local_90 = as_u32(v7);
        } else {
            *(uint64_u *)local_98 = 0;
            local_90 = 0;
        }
    } else {
        *(float_u *)local_98 = v2;
        *(float_u *)&local_98[4] = v4;
        local_90 = as_u32(v3);
    }
    v8 = (struct s_140321410_0 *)sub_140321410(local_78, local_98);
    v9 = local_88;
    v10 = local_84;
    v11 = local_80;
    v12 = *(uint128_u *)v8;
    v13 = *(uint128_u *)((void *)v8 + 16);
    v14 = *(uint128_u *)((void *)v8 + 32);
    v15 = ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10));
    v16 = ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9));
    v17 = ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11));
    *(uint128_u *)a3 = v_fadd32x4(v_fmul32x4(v12, v16), *(uint128_u *)a3);
    v18 = a3 + 16;
    *(uint128_u *)v18 = v_fadd32x4(v_fmul32x4(v13, v16), *(uint128_u *)v18);
    v19 = a3 + 32;
    *(uint128_u *)v19 = v_fadd32x4(v_fmul32x4(v14, v16), *(uint128_u *)v19);
    v20 = a3 + 48;
    *(uint128_u *)v20 = v_fadd32x4(v_fmul32x4(v15, v12), *(uint128_u *)v20);
    v21 = a3 + 64;
    *(uint128_u *)v21 = v_fadd32x4(v_fmul32x4(v15, v13), *(uint128_u *)v21);
    v22 = a3 + 80;
    *(uint128_u *)v22 = v_fadd32x4(v_fmul32x4(v15, v14), *(uint128_u *)v22);
    v23 = a3 + 96;
    *(uint128_u *)v23 = v_fadd32x4(v_fmul32x4(v17, v12), *(uint128_u *)v23);
    v24 = a3 + 112;
    *(uint128_u *)v24 = v_fadd32x4(v_fmul32x4(v17, v13), *(uint128_u *)v24);
    v25 = a3 + 128;
    *(uint128_u *)v25 = v_fadd32x4(v_fmul32x4(v17, v14), *(uint128_u *)v25);
    return;
}
