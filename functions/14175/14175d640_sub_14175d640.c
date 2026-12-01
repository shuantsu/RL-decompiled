/* sub_14175d640 @ 0x14175d640
 * 451 bytes, 11 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175d780 sub_14141d0a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * interface:
 *   signature: f32@xmm0 sub_14175d640(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14175d640 sub_14175d640 (451 bytes)
// likely: the result (heuristic)
float sub_14175d640(void *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v7, *v10, *v20;
    float v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26;
    uint32_t v25;

    v1 = a5;
    v2 = a4;
    v3 = a1 + v2 * 12;
    v4 = a1 + (int64_t)a2 * 12;
    v5 = v4 + 4;
    v6 = *(float_u *)(v3 + 4) - *(float_u *)v5;
    v7 = v4 + 8;
    v8 = *(float_u *)(v3 + 8) - *(float_u *)v7;
    v9 = *(float_u *)v3 - *(float_u *)v4;
    v10 = a1 + (int64_t)a3 * 12;
    v11 = *(float_u *)(v10 + 4) - *(float_u *)v5;
    v12 = *(float_u *)(v10 + 8) - *(float_u *)v7;
    v13 = *(float_u *)v10 - *(float_u *)v4;
    v14 = v11 * v8 - v12 * v6;
    v15 = v12 * v9 - v13 * v8;
    v16 = v14 * v14;
    v17 = v13 * v6 - v11 * v9;
    v18 = v15 * v15 + v16 + v17 * v17;
    v19 = f32_sqrt(v18);
    if (v19 >= 1e-20f || !(v19 > -1e-20f)) {
        v20 = a1 + (int64_t)v1 * 12;
        v21 = *(float_u *)v20 - *(float_u *)v4;
        v22 = *(float_u *)(v20 + 4) - *(float_u *)v5;
        v23 = *(float_u *)(v20 + 8) - *(float_u *)v7;
        if (!f32_lessgreater(v19, 0.0f)) {
            sub_14141d0a0("Cant normalize ZERO vector\n", v2 * 3, v18, v19) /* likely */;
            v19 = 0.1f;
        }
        v24 = 1.0f / v19;
        v25 = as_u32(v24);
        v26 = v15 * v24 * v22 + v14 * v24 * v21 + v17 * v24 * v23;
    } else {
        v25 = as_u32(v16);
    }
    return as_f32(v25);
}
