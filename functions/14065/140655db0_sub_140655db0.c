/* sub_140655db0 @ 0x140655db0
 * 241 bytes, 25 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140655db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655db0_0) == 48, "");

// 0x140655db0 sub_140655db0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140655db0(struct s_140655db0_0 *a1, void *a2, void *a3)
{
    float v1, v6, v10, v12, v13;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t v5, v7, v9, v11;
    uint128_t v8;

    v1 = a1->f0x18_f32;
    v2 = a1->f0x10_64;
    v3 = a1->f0x1c_64;
    v4 = a1->f0x24_32;
    v5 = a1->f0x2d_8;
    if (v5 == 0) {
        v6 = as_f32((uint32_t)v2);
    } else if (v5 != 2) {
        v6 = as_f32((uint32_t)v3);
    } else {
        v6 = as_f32((uint32_t)((uint128_t)v2 ^ u128(0x8000000080000000, 0x8000000080000000)));
    }
    v7 = a1->f0x2e_8;
    v8 = (uint32_t)(v2 >> 32);
    if (v7 != 0) {
        if (v7 != 2) {
            v8 = (uint32_t)(v3 >> 32);
        } else {
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v9 = a1->f0x2f_8;
    if (v9 == 0) {
        v10 = v1;
    } else if (v9 != 2) {
        v10 = as_f32(v4);
    } else {
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000)));
    }
    v11 = a1->f0x2c_8;
    if (v11 == 0) {
        v12 = as_f32((uint32_t)v8);
        v13 = as_f32((uint32_t)(v2 >> 32));
    } else if (v11 == 1) {
        v12 = v6;
        v13 = as_f32((uint32_t)v2);
    } else if (v11 == 2) {
        v12 = as_f32((uint32_t)v8);
        v13 = as_f32((uint32_t)(v2 >> 32));
        v10 = v6;
        v1 = as_f32((uint32_t)v2);
    } else if (v11 == 3) {
        v12 = as_f32((uint32_t)v8);
        v13 = as_f32((uint32_t)(v2 >> 32));
        v10 = as_f32((uint32_t)v8);
        v1 = as_f32((uint32_t)(v2 >> 32));
    } else if (v11 != 4) {
        v12 = as_f32((uint32_t)v8);
        v13 = as_f32((uint32_t)(v2 >> 32));
    } else {
        v10 = v6;
        v1 = as_f32((uint32_t)v2);
        v12 = v6;
        v13 = as_f32((uint32_t)v2);
    }
    *(float_u *)a2 = f32_min_x86(f32_min_x86(v6, v12), v10);
    *(float_u *)a3 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), v13), v1);
    return;
}
