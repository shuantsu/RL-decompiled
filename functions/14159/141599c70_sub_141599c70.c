/* sub_141599c70 @ 0x141599c70
 * 821 bytes, 1 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141599d59 sub_1413e4540
 *   0x141599dd5 sub_1413e3ff0
 *   0x141599e1b sub_1413e3ff0
 *   0x141599e64 sub_1413e3ff0
 *   0x141599ea1 sub_1413e3ff0
 *   0x141599ee4 sub_1413e3ff0
 *   0x141599f10 sub_1413e3ff0
 *   0x141599f2d sub_1413e3ff0
 *   0x141599f57 sub_1413e3ff0
 * tail calls:
 *   sub_1413ccf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_141599c70(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141599c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3ff0_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599c70_0) == 80, "");

struct s_1413e3ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

// 0x141599c70 sub_141599c70 (821 bytes)
// likely: that there is no result (heuristic)
void sub_141599c70(struct s_141599c70_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5, uint64_t a6)
{
    struct s_1413e3ff0_0 *v1, *v10;
    uint64_t v2, v3;
    float v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v20, v23, v27, v29;
    uint128_t v16, v17, v19, v21, v22, v24, v25, v26, v28;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = (struct s_1413e3ff0_0 *)a1->f0x40_64;
    v2 = v_fconvert64to32x2((uint128_t)a5);
    v3 = v_fconvert64to32x2((uint128_t)a6);
    v4 = as_f32((uint32_t)v2) * 0.5f;
    v5 = as_f32((uint32_t)v3) * 0.5f;
    v6 = (float)a3 + v4;
    v7 = (float)a4 + v5;
    local_b4 = as_u32(v5);
    *(float_u *)&a5 = v6;
    v8 = v7 * 20.0f;
    v9 = (v4 + v6) * 20.0f;
    *(float_u *)&a6 = v8;
    sub_1413e4540(v1, insert128((uint128_t)v2, as_u32(v9), 0, 32), v8);
    v10 = (struct s_1413e3ff0_0 *)a1->f0x40_64;
    v11 = v5 * 0.70710677f;
    v12 = v4 * 0.70710677f;
    v13 = v5 * 0.41421357f;
    local_b8 = as_u32(v11);
    v14 = (v11 + v7) * 20.0f;
    v15 = (v12 + v6) * 20.0f;
    v16 = insert128((uint128_t)v2, as_u32(v15), 0, 32);
    v17 = insert128((uint128_t)v3, as_u32((v13 + v7) * 20.0f), 0, 32);
    local_b0 = as_u32(v15);
    sub_1413e3ff0(v10, v9, v17, v16, v14);
    v18 = v4 * 0.41421357f;
    v19 = (uint128_t)as_u32(v6 * 20.0f);
    v20 = (v5 + v7) * 20.0f;
    v21 = insert128((uint128_t)v3, as_u32(v20), 0, 32);
    v22 = insert128((uint128_t)v2, as_u32((v18 + as_f32((uint32_t)a5)) * 20.0f), 0, 32);
    sub_1413e3ff0(a1->f0x40_64, v22, v21, v19, v20);
    v23 = as_f32((uint32_t)a5);
    v24 = (uint128_t)as_u32((v23 - v12) * 20.0f);
    v25 = (uint128_t)as_u32((v23 - v18) * 20.0f);
    sub_1413e3ff0(a1->f0x40_64, v25, v21, v24, v14);
    v26 = (uint128_t)as_u32((as_f32((uint32_t)a5) - v4) * 20.0f);
    sub_1413e3ff0(a1->f0x40_64, v26, v17, v26, (uint32_t)a6);
    v27 = (v7 - v11) * 20.0f;
    v28 = (uint128_t)as_u32((v7 - v13) * 20.0f);
    sub_1413e3ff0(a1->f0x40_64, v26, v28, v24, v27);
    v29 = (v7 - v5) * 20.0f;
    sub_1413e3ff0(a1->f0x40_64, v25, v29, v19, v29);
    sub_1413e3ff0(a1->f0x40_64, v22, v29, v15, v27);
    sub_1413e3ff0(a1->f0x40_64, v9, v28, v9, (uint32_t)a6);
    sub_1413ccf90(a1->f0x48_64); return;
}
