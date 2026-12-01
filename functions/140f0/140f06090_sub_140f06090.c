/* sub_140f06090 @ 0x140f06090
 * 667 bytes, 31 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0611f sub_1407677b0
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141ef0b30 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: v128@xmm0 sub_140f06090(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0b30; /* likely: a class, its layout is in types.h; fields used here: f0x388_32, f0x390_64, f0x3e0_64, f0x3e8_32, f0x3f0_32, f0x3f4_32, f0x3f8_32, f0x3fc_32, f0x400_32, f0x404_32 */

struct s_140f06090_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06090_1) == 12, "");

struct s_1407677b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f06090 sub_140f06090 (667 bytes)
// likely: the result (heuristic)
uint128_t sub_140f06090(struct class_141ef0b30 *this, struct s_140f06090_1 *a2)
{
    struct s_1407677b0_0 *v1;
    float v2, v3, v4, v5, v11, v12, v13, v16, v17, v18, v19, v22;
    int32_t v6;
    uint128_t v7, v10;
    int64_t v8;
    void *v9, *v15, *v20;
    uint64_t v14, v21;

    v1 = (struct s_1407677b0_0 *)this->f0x390_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x0_f32;
    if (!(v2 > this->f0x3f0_f32) || !(this->f0x3fc_f32 > v2)) {
        return 0;
    }
    v3 = a2->f0x4_f32;
    if (!(v3 > this->f0x3f4_f32) || !(this->f0x400_f32 > v3)) {
        return 0;
    }
    v4 = a2->f0x8_f32;
    if (!(v4 > this->f0x3f8_f32) || !(this->f0x404_f32 > v4)) {
        return 0;
    }
    if ((uint32_t)sub_1407677b0(v1, a2, (void *)this + 928) == 0) {
        return 0;
    }
    v5 = this->f0x388_f32;
    if (!(v5 > 0.0f)) {
        return 0x3f800000;
    }
    v6 = this->f0x3e8_32;
    if (v6 < 4) {
        if (v6 < 1) {
            v7 = 0x7f7fffff;
            return insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) / v5, 1.0f)), 0, 32);
        }
        v8 = 0;
        v9 = (void *)this->f0x3e0_64;
        v10 = a2->f0x4_32;
        v11 = a2->f0x0_f32;
        v12 = a2->f0x8_f32;
        v7 = 0x7f7fffff;
    } else {
        v9 = (void *)this->f0x3e0_64;
        v12 = a2->f0x8_f32;
        v11 = a2->f0x0_f32;
        v13 = a2->f0x4_f32;
        v14 = ((uint64_t)((int64_t)v6 - 4) >> 2) + 1;
        v8 = v14 << 2;
        v15 = v9 + 24;
        v7 = 0x7f7fffff;
        do {
            v16 = v11 * *(float_u *)(v15 - 24) + v13 * *(float_u *)(v15 - 20) + v12 * *(float_u *)(v15 - 16) - *(float_u *)(v15 - 12);
            if (v16 > 0.0f) {
                v7 = (uint128_t)as_u32(f32_min_x86(v16, as_f32((uint32_t)v7)));
            }
            v17 = v13 * *(float_u *)(v15 - 4) + v11 * *(float_u *)(v15 - 8) + v12 * *(float_u *)v15 - *(float_u *)(v15 + 4);
            if (v17 > 0.0f) {
                v7 = (uint128_t)as_u32(f32_min_x86(v17, as_f32((uint32_t)v7)));
            }
            v18 = v13 * *(float_u *)(v15 + 12) + v11 * *(float_u *)(v15 + 8) + v12 * *(float_u *)(v15 + 16) - *(float_u *)(v15 + 20);
            if (v18 > 0.0f) {
                v7 = (uint128_t)as_u32(f32_min_x86(v18, as_f32((uint32_t)v7)));
            }
            v19 = v13 * *(float_u *)(v15 + 28) + v11 * *(float_u *)(v15 + 24) + v12 * *(float_u *)(v15 + 32) - *(float_u *)(v15 + 36);
            if (v19 > 0.0f) {
                v7 = (uint128_t)as_u32(f32_min_x86(v19, as_f32((uint32_t)v7)));
            }
            v15 = v15 + 64;
            v14 = v14 - 1;
        } while (v14 != 0);
        if (v8 >= v6) {
            return insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) / v5, 1.0f)), 0, 32);
        }
        v10 = (uint128_t)as_u32(v13);
    }
    v20 = v9 + (v8 << 4);
    v21 = v6 - v8;
    for (;;) {
        v22 = as_f32((uint32_t)v10) * *(float_u *)(v20 + 4) + v11 * *(float_u *)v20 + v12 * *(float_u *)(v20 + 8) - *(float_u *)(v20 + 12);
        if (v22 > 0.0f) {
            v7 = insert128(v10, as_u32(f32_min_x86(v22, as_f32((uint32_t)v7))), 0, 32);
        }
        if (v21 == 1) {
            return insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) / v5, 1.0f)), 0, 32);
        }
        v20 = v20 + 16;
        v21 = v21 - 1;
    }
}
