/* sub_141035800 @ 0x141035800
 * 266 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141035800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141035800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035800_0) == 12, "");

// 0x141035800 sub_141035800 (266 bytes)
// likely: that there is no result (heuristic)
void sub_141035800(struct s_141035800_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v2, v11;
    void *v3, *v13, *v14;
    uint64_t v4, v5;
    float v6, v7, v8, v9, v10, v12;

    v1 = (uint32_t)a2;
    v2 = (uint32_t)(a2 >> 32);
    if (!(as_f32((uint32_t)(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.000345267f)) {
        if (!(as_f32((uint32_t)(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.000345267f)) {
            v1 = 0x3f800000;
            v2 = 0;
        }
    }
    v3 = (void *)a1->f0x0_64;
    v4 = ((uint64_t)a1->f0x8_32 << 6) + (uint64_t)v3;
    if ((uint64_t)v3 == v4) {
        return;
    }
    do {
        v5 = *(uint32_u *)(v3 + 4);
        v6 = as_f32((uint32_t)v2) * *(float_u *)(v3 + 32) + as_f32((uint32_t)v1) * *(float_u *)(v3 + 28);
        v7 = as_f32((uint32_t)v2) * *(float_u *)(v3 + 44) + as_f32((uint32_t)v1) * *(float_u *)(v3 + 40);
        if (!(v6 >= -1e-5f) || !(v7 >= -1e-5f)) goto continue_b9;
        v8 = v7 * v7;
        v9 = v6 * v6;
        v10 = v8 + v9;
        v11 = insert128(v2, as_u32(v10), 0, 32);
        if (v10 >= 1.1920929e-7f) {
            v12 = as_f32((uint32_t)rcpps(v_shuffle32x4(v11, v11, 0, 0, 4, 4)));
            v13 = a3 + ((uint64_t)*(uint32_u *)v3 << 2);
            *(float_u *)v13 = v9 * v12 + *(float_u *)v13;
            v14 = a3 + (v5 << 2);
            *(float_u *)v14 = v8 * v12 + *(float_u *)v14;
        }
    continue_b9:
        v3 = v3 + 64;
    } while ((uint64_t)v3 != v4);
    return;
}
