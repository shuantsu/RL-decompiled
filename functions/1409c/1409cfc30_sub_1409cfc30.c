/* sub_1409cfc30 @ 0x1409cfc30
 * 901 bytes, 19 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cfe45 sub_1409cfa50
 *   0x1409cfec6 sub_1409cfa50
 *   0x1409cff40 sub_1409cfa50
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409cfc30(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i32 a14@stack+0x78)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 84 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409cfa50_1; /* likely: accessed elsewhere (types.h) */

struct s_1409cfc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cfc30_0) == 112, "");

// 0x1409cfc30 sub_1409cfc30 (901 bytes)
// likely: that there is no result (heuristic)
void sub_1409cfc30(struct s_1409cfc30_0 *a1, struct s_1409cfa50_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint32_t a15)
{
    float v1, v3, v4, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v22, v24, v26, v28;
    uint128_t v2, v5, v8, v21;
    uint64_t v12, v23, v25, v27, v29;
    int64_t v19;
    bool v20;
    uint8_t local_138[112];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = as_f32(a15);
    v2 = insert128(a4, as_u32(as_f32((uint32_t)a4) + a1->f0x6c_f32), 0, 32);
    v3 = as_f32(a6);
    v4 = as_f32((uint32_t)a3) + a1->f0x68_f32;
    v5 = insert128(a3, as_u32(v4), 0, 32);
    v6 = as_f32(a10);
    if (1e-5f > as_f32(as_u32(v3) & 0x7fffffff) || a13 == 0) {
        v7 = 1.0f;
        v8 = 0x3f800000;
    } else {
        v7 = 1.0f;
        v8 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(v6 * v1 / v3) & 0x7fffffff))), 0, 32);
    }
    v9 = as_f32(a7);
    v10 = as_f32(a11);
    if (!(1e-5f > as_f32(as_u32(v9) & 0x7fffffff)) && a14 != 0) {
        v7 = f32_min_x86(v7, as_f32(as_u32(v10 * v1 / v9) & 0x7fffffff));
    }
    v11 = as_f32(a9);
    v12 = a12;
    v13 = as_f32(a8);
    v14 = v10 * 0.5f;
    local_b4 = 0;
    v15 = v6 * 0.5f;
    v16 = as_f32((uint32_t)v8) * v3 * 0.5f;
    v17 = v7 * v9 * 0.5f;
    local_b8 = as_u32(v14);
    local_b0 = as_u32(v14);
    local_c8 = as_u32(v17);
    local_c0 = as_u32(v17);
    v18 = v3 - (v16 + v16);
    local_c4 = as_u32(v9 - (v17 + v17));
    v19 = 0;
    do {
        v20 = !(v16 > 0.0f);
        if (v20) {
            v21 = v5;
            v22 = v13;
        } else {
            v23 = (uint64_t)local_138 + v19;
            v24 = *(float_u *)(v23 + 112);
            if (!(v24 > 0.0f)) {
                v21 = v5;
                v22 = v13;
            } else {
                sub_1409cfa50(a1, a2, v5, v2, a5, v16, v24, v13, v11, v15, *(uint32_u *)(v23 + 128), v12, 2);
                v21 = insert128(v8, as_u32(v16 + v4), 0, 32);
                v22 = v15 + v13;
            }
        }
        if (v18 > 0.0f) {
            v25 = (uint64_t)local_138 + v19;
            v26 = *(float_u *)(v25 + 112);
            if (v26 > 0.0f) {
                sub_1409cfa50(a1, a2, v21, v2, a5, v18, v26, v22, v11, 0, *(uint32_u *)(v25 + 128), v12, 2);
                v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + v18), 0, 32);
                v22 = v22 + 0.0f;
            }
        }
        if (v20) goto continue_b17;
        v27 = (uint64_t)local_138 + v19;
        v28 = *(float_u *)(v27 + 112);
        if (v28 > 0.0f) {
            sub_1409cfa50(a1, a2, v21, v2, a5, v16, v28, v22, v11, v15, *(uint32_u *)(v27 + 128), v12, 2);
        }
    continue_b17:
        v29 = (uint64_t)local_138 + v19;
        v19 = v19 + 4;
        v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + *(float_u *)(v29 + 112)), 0, 32);
        v11 = v11 + *(float_u *)(v29 + 128);
    } while (v19 < 12);
    return;
}
