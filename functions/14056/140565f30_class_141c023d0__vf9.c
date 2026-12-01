/* class_141c023d0::vf9 @ 0x140565f30
 * name: class_141c023d0::vf9 (vtable); C name class_141c023d0__vf9
 * 512 bytes, 9 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c023d0 (slot 9, overrides class_141be2808::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: f32@xmm0 class_141c023d0__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140565f30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565f30_1) == 28, "");

struct class_141c023d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x58_32, f0x68_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32, f0x10b0_32, f0x10b8_32 */

// 0x140565f30 class_141c023d0__vf9 (512 bytes)
// likely: the result (heuristic)
__regs_t class_141c023d0__vf9(struct class_141c023d0 *this, struct s_140565f30_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    uint128_t v13;
    uint64_t v27;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x18_f32;
    v3 = v2 + this->f0x368_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = this->f0xb0_f32;
    v7 = v4 - v6;
    v8 = v5 - this->f0xb8_f32;
    v9 = this->f0xb4_f32;
    v10 = v1 - v9;
    v11 = v7 * v7;
    v12 = v10 * v10 + v11 + v8 * v8;
    if (v12 > v3 * v3) {
        v13 = (uint128_t)as_u32(v11);
        return __regs(/*rax*/ 0, /*xmm0*/ v13);
    }
    v14 = this->f0x10b8_f32;
    v15 = this->f0x48_f32;
    v16 = this->f0x58_f32;
    v17 = this->f0x68_f32;
    v18 = v2 / v14;
    v19 = v4 - (v6 - v18 * v15);
    v20 = v1 - (v9 - v18 * v16);
    v21 = v5 - (this->f0xb8_f32 - v18 * v17);
    v22 = v19 * v15;
    v23 = v20 * v16 + v22 + v21 * v17;
    if (!(v23 > 0.0f)) {
        v13 = (uint128_t)as_u32(v22);
        return __regs(/*rax*/ 0, /*xmm0*/ v13);
    }
    v24 = this->f0x10b0_f32;
    v25 = v24 * v24;
    if (!(v23 * v23 >= (v20 * v20 + v19 * v19 + v21 * v21) * v25)) {
        v13 = (uint128_t)as_u32(v25);
        return __regs(/*rax*/ 0, /*xmm0*/ v13);
    }
    v26 = as_f32(as_u32(v16 * v10 + v15 * v7 + v17 * v8) ^ 0x80000000);
    if (!(v26 > 0.0f) || !(v26 * v26 >= v14 * v14 * v12)) {
        v27 = 1;
        return __regs(/*rax*/ v27, /*xmm0*/ (uint128_t)as_u32(v25));
    }
    v27 = v2 * v2 >= v12;
    return __regs(/*rax*/ v27, /*xmm0*/ (uint128_t)as_u32(v25));
}
