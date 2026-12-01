/* sub_141599990 @ 0x141599990
 * 732 bytes, 1 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141599a48 sub_1413e4540
 *   0x141599aa7 sub_1413e3ff0
 *   0x141599ae2 sub_1413e3ff0
 *   0x141599b1c sub_1413e3ff0
 *   0x141599b61 sub_1413e3ff0
 *   0x141599bb4 sub_1413e3ff0
 *   0x141599bdf sub_1413e3ff0
 *   0x141599bfa sub_1413e3ff0
 *   0x141599c1e sub_1413e3ff0
 * tail calls:
 *   sub_1413ccf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_141599990(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141599990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3ff0_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599990_0) == 80, "");

struct s_1413e3ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

// 0x141599990 sub_141599990 (732 bytes)
// likely: that there is no result (heuristic)
void sub_141599990(struct s_141599990_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5)
{
    struct s_1413e3ff0_0 *v1;
    float v2, v3, v5, v6, v8, v9, v12, v14, v20, v22;
    uint64_t v4;
    uint128_t v7, v10, v11, v13, v15, v16, v17, v18, v19, v21;
    uint32_t local_b8;

    v1 = (struct s_1413e3ff0_0 *)a1->f0x40_64;
    v2 = (float)a3;
    v3 = (float)a4;
    v4 = v_fconvert64to32x2((uint128_t)a5);
    v5 = v3 * 20.0f;
    *(uint32_u *)&a5 = v4;
    v6 = (as_f32((uint32_t)v4) + v2) * 20.0f;
    v7 = insert128((uint128_t)v4, as_u32(v6), 0, 32);
    local_b8 = as_u32(v6);
    sub_1413e4540(v1, v7, v5);
    v8 = as_f32((uint32_t)v4) * 0.70710677f;
    v9 = as_f32((uint32_t)v4) * 0.41421357f;
    v10 = insert128((uint128_t)v4, as_u32((v8 + v2) * 20.0f), 0, 32);
    v11 = insert128((uint128_t)v4, as_u32((v9 + v3) * 20.0f), 0, 32);
    v12 = (v8 + v3) * 20.0f;
    sub_1413e3ff0(a1->f0x40_64, v7, v11, v10, v12);
    v13 = (uint128_t)as_u32(v2 * 20.0f);
    v14 = (as_f32((uint32_t)v4) + v3) * 20.0f;
    v15 = insert128((uint128_t)v4, as_u32(v14), 0, 32);
    v16 = insert128((uint128_t)v4, as_u32((v9 + v2) * 20.0f), 0, 32);
    sub_1413e3ff0(a1->f0x40_64, v16, v15, v13, v14);
    v17 = (uint128_t)as_u32((v2 - v8) * 20.0f);
    v18 = (uint128_t)as_u32((v2 - v9) * 20.0f);
    sub_1413e3ff0(a1->f0x40_64, v18, v15, v17, v12);
    v19 = (uint128_t)as_u32((v2 - as_f32((uint32_t)a5)) * 20.0f);
    sub_1413e3ff0(a1->f0x40_64, v19, v11, v19, v5);
    v20 = (v3 - v8) * 20.0f;
    v21 = (uint128_t)as_u32((v3 - v9) * 20.0f);
    sub_1413e3ff0(a1->f0x40_64, v19, v21, v17, v20);
    v22 = (v3 - as_f32((uint32_t)a5)) * 20.0f;
    sub_1413e3ff0(a1->f0x40_64, v18, v22, v13, v22);
    sub_1413e3ff0(a1->f0x40_64, v16, v22, v10, v20);
    sub_1413e3ff0(a1->f0x40_64, v6, v21, v6, v5);
    sub_1413ccf90(a1->f0x48_64); return;
}
