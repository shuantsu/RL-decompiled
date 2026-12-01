/* sub_14138a470 @ 0x14138a470
 * 910 bytes, 30 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138a5b7 tanf (import)
 *   0x14138a68f sqrt (import)
 *   0x14138a6da sqrt (import)
 *   0x14138a721 sub_141391cc0
 *   0x14138a773 sub_14138ab10
 *   0x14138a77a sub_14138abf0
 *   0x14138a7ad sub_14138acd0
 *   0x14138a7b4 sub_14138adc0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_14138a470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141391cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14138ab10_0; /* likely: accessed elsewhere (types.h) */

struct s_141391cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138a470_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138a470_2) == 16, "");

struct s_14138a470_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138a470_3) == 8, "");

// 0x14138a470 sub_14138a470 (910 bytes)
// likely: that there is no result (heuristic)
void sub_14138a470(struct s_141391cc0_0 *a1, struct s_14138ab10_0 *a2, struct s_14138a470_2 *a3, struct s_14138a470_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v3, v5, v6, v7, v8, v9, v10, v14, v22, v23, v25, v26, v27, v29, v30, v31, v32, v33;
    bool v2;
    uint128_t v4, v11, v12, v15, v16, v18, v21, v24, v28;
    uint64_t v13, v19;
    uint32_t v17;
    uint8_t v20;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = as_f32(a6);
    v2 = f32_unordered(v1, 0.0f);
    if (v2 || f32_lessgreater(v1, 0.0f)) {
        v3 = v1 / 100.0f;
    } else {
        v3 = 1.0f;
    }
    if (v2 || f32_lessgreater(v1, 0.0f)) {
        v4 = (uint128_t)as_u32(v1 * 100.0f);
    } else {
        v4 = 0x47c35000;
    }
    v5 = a3->f0x8_f32;
    v6 = a4->f0x4_f32;
    v7 = a4->f0x0_f32;
    v8 = v5 - v7;
    v9 = v6 - a3->f0x4_f32;
    v10 = as_f32(a5);
    v11 = (uint128_t)as_u32(v7 - a3->f0x0_f32) ^ 0x80000000;
    v12 = (uint128_t)as_u32(a3->f0xc_f32 - v6) ^ 0x80000000;
    v13 = v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v5 - a3->f0x0_f32)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff));
    a6 = as_u32(v6);
    v14 = as_f32((uint32_t)v13) * 0.5f;
    if (v2 || f32_lessgreater(v1, 0.0f)) {
        v15 = (uint128_t)as_u32(v6);
        v16 = (uint128_t)as_u32(v1);
        v17 = 0x3f800000;
    } else if (0.0f >= v10) {
        v15 = (uint128_t)as_u32(v6);
        v16 = insert128((uint128_t)v13, as_u32(v14), 0, 32);
        v17 = 0x3f800000;
    } else {
        v18 = v_fconvert32to64x2((uint64_t)as_u32(v10));
        v19 = v_fconvert64to32x2(insert128(v18, as_u64(as_f64((uint64_t)v18) * 3.141592653589793 / 180.0), 0, 64));
        v16 = insert128((uint128_t)v13, as_u32(v14 / as_f32((uint32_t)tanf(insert128((uint128_t)v19, as_u32(as_f32((uint32_t)v19) * 0.5f), 0, 32), 0.5f, v1, v6) /* likely */)), 0, 32);
        v15 = a6;
        v17 = 0x3f800000;
    }
    v20 = a7;
    if (a1 != NULL) {
        local_c8 = as_u32(v7);
        local_c4 = v15;
        v21 = v4 ^ 0x80000000;
        v22 = f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v16 ^ 0x80000000));
        local_c0 = as_u32(v22);
        if (v20 == 0) {
            v17 = 0xbf800000;
        }
        local_d4 = v17;
        v23 = as_f32((uint32_t)v15) - as_f32((uint32_t)v15);
        v24 = insert128(v15, as_u32(v23), 0, 32);
        local_d8 = 0;
        v25 = v7 - v7;
        local_d0 = 0;
        a6 = as_u32(v23);
        if (v20 == 0) {
            v26 = v22 - 0.0f;
            v27 = v26 * v26;
            v28 = insert128(v15, as_u32(v23 * v23 + v25 * v25 + v27), 0, 32);
            v29 = (float)as_f64((uint64_t)sqrt(v_fconvert32to64x2((uint64_t)v28), insert128(v21, as_u32(v27), 0, 32), v28, v24) /* likely */);
            local_b8 = as_u32(v25 / v29);
            local_b0 = as_u32(v26 / v29);
        } else {
            shadow_0 = as_u32(v25);
            v30 = 0.0f - v22;
            v31 = as_f32(shadow_0);
            v32 = v30 * v30;
            v33 = v31 * v31 + v23 * v23 + v32;
            v29 = (float)as_f64((uint64_t)sqrt(v_fconvert32to64x2((uint64_t)as_u32(v33)), v32, v33, v24) /* likely */);
            local_b8 = as_u32(v31 / v29);
            local_b0 = as_u32(v30 / v29);
        }
        local_b4 = as_u32(as_f32(a6) / v29);
        sub_141391cc0(a1, &local_c8, &local_b8, &local_d8);
        v10 = as_f32(a5);
    }
    if (a2 == NULL) {
        return;
    }
    if (!(0.0f >= v10)) {
        if (v20 == 0) {
            sub_14138adc0(a2, v16, v11, v8, (uint32_t)v12, v9, v3, (uint32_t)v4);
        } else {
            sub_14138acd0(a2, v16, v11, v8, (uint32_t)v12, v9, v3, (uint32_t)v4);
        }
    } else if (v20 == 0) {
        sub_14138abf0(a2, v11, v8, v12, v9, v3, (uint32_t)v4);
    } else {
        sub_14138ab10(a2, v11, v8, v12, v9, v3, (uint32_t)v4);
    }
    return;
}
