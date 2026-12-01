/* sub_141035910 @ 0x141035910
 * 447 bytes, 11 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141035910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141035910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035910_0) == 12, "");

struct s_141035910_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035910_1) == 12, "");

// 0x141035910 sub_141035910 (447 bytes)
// likely: that there is no result (heuristic)
void sub_141035910(struct s_141035910_0 *a1, struct s_141035910_1 *a2, void *a3)
{
    void *v1, *v6, *v17, *v18, *v19;
    uint64_t v2, v7;
    float v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v16;
    uint128_t v15;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 6) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = v1 + 52;
    do {
        if (!(v4 * *(float_u *)(v6 - 36) + v3 * *(float_u *)(v6 - 40) + v5 * *(float_u *)(v6 - 32) >= *(float_u *)(v6 - 28))) goto continue_b8;
        v7 = a2->f0x0_64;
        v8 = as_f32((uint32_t)(v7 >> 32)) * *(float_u *)(v6 - 12) + as_f32((uint32_t)v7) * *(float_u *)(v6 - 24) + v5 * *(float_u *)v6;
        v9 = as_f32((uint32_t)(v7 >> 32)) * *(float_u *)(v6 - 8) + as_f32((uint32_t)v7) * *(float_u *)(v6 - 20) + v5 * *(float_u *)(v6 + 4);
        v10 = as_f32((uint32_t)(v7 >> 32)) * *(float_u *)(v6 - 4) + as_f32((uint32_t)v7) * *(float_u *)(v6 - 16) + v5 * *(float_u *)(v6 + 8);
        if (!(v8 >= -1e-5f) || !(v9 >= -1e-5f) || !(v10 >= -1e-5f)) goto continue_b8;
        v11 = v8 * v8;
        v12 = v9 * v9;
        v13 = v10 * v10;
        v14 = v11 + v12 + v13;
        v15 = insert128(((uint128_t)(uint32_t)(v7 >> 32) << 96) | (((uint128_t)(uint32_t)(v7 >> 32) << 64) | (((uint64_t)(uint32_t)(v7 >> 32) << 32) | (uint32_t)(v7 >> 32))), as_u32(v14), 0, 32);
        if (v14 >= 1e-38f) {
            v16 = as_f32((uint32_t)rcpps(v_shuffle32x4(v15, v15, 0, 0, 4, 4)));
            v17 = a3 + ((uint64_t)*(uint32_u *)v1 << 2);
            *(float_u *)v17 = v11 * v16 + *(float_u *)v17;
            v18 = a3 + ((uint64_t)*(uint32_u *)(v6 - 48) << 2);
            *(float_u *)v18 = v12 * v16 + *(float_u *)v18;
            v19 = a3 + ((uint64_t)*(uint32_u *)(v6 - 44) << 2);
            *(float_u *)v19 = v13 * v16 + *(float_u *)v19;
        }
    continue_b8:
        v1 = v1 + 64;
        v6 = v6 + 64;
    } while ((uint64_t)v1 != v2);
    return;
}
