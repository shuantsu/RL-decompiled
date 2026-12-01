/* sub_1409df4b0 @ 0x1409df4b0
 * 463 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409df5ce sub_1409d30f0
 *   0x1409df604 sub_1402d7bd0
 *   0x1409df625 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409df4b0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140822150_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1409df4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df4b0_0) == 104, "");

// 0x1409df4b0 sub_1409df4b0 (463 bytes)
// likely: that there is no result (heuristic)
void sub_1409df4b0(struct s_1409df4b0_0 *a1, float a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v9, v10, v11, v12;
    uint64_t v2, v3, v17, v18, v19;
    uint128_t v4, v5, v6, v7, v13;
    int32_t v8, v14, v15, v16;
    uint8_t local_128[16];

    v1 = as_f32(a5);
    v2 = (int32_t)a1->f0x48_32;
    *(float_u *)local_128 = a2;
    *(uint32_u *)&local_128[4] = a3;
    *(uint32_u *)&local_128[8] = a4;
    *(float_u *)&local_128[12] = v1;
    v3 = a1->f0x40_64 + v2 * 80;
    v4 = *(uint128_u *)(v3 - 80);
    v5 = *(uint128_u *)(v3 - 64);
    v6 = *(uint128_u *)(v3 - 48);
    v7 = *(uint128_u *)(v3 - 32);
    v8 = a1->f0x60_32;
    if (v8 < 1) {
        v9 = -1.0f;
        v10 = -1.0f;
        v11 = -1.0f;
        v12 = -1.0f;
    } else {
        v13 = *(uint128_u *)(a1->f0x58_64 + (int64_t)v8 * 80 - 80);
        v9 = as_f32((uint32_t)v13);
        v10 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 5, 5));
        v11 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 2, 6, 6));
        v12 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7));
    }
    if (!(0.0001f > as_f32(as_u32(a2 - v9) & 0x7fffffff))) {
        sub_1409d30f0(a1, 0);
    } else if (!(0.0001f > as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        sub_1409d30f0(a1, 0);
    } else if (!(0.0001f > as_f32((uint32_t)(insert128(a4, as_u32(as_f32((uint32_t)a4) - v11), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        sub_1409d30f0(a1, 0);
    } else if (!(0.0001f > as_f32(as_u32(v1 - v12) & 0x7fffffff))) {
        sub_1409d30f0(a1, 0);
    }
    v14 = a1->f0x60_32;
    v15 = a1->f0x64_32;
    v16 = v14 + 1;
    a1->f0x60_32 = v16;
    if (v16 > v15) {
        v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 80);
        a1->f0x64_32 = v17;
        v18 = a1->f0x58_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            a1->f0x58_64 = sub_140324c10(v18, (uint32_t)(v17 * 5) << 4, 8) /* likely */;
        }
    }
    v19 = a1->f0x58_64 + (int64_t)v14 * 80;
    *(uint128_u *)v19 = *(uint128_u *)local_128;
    *(uint128_u *)(v19 + 16) = v4;
    *(uint128_u *)(v19 + 32) = v5;
    *(uint128_u *)(v19 + 48) = v6;
    *(uint128_u *)(v19 + 64) = v7;
    return;
}
