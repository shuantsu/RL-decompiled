/* sub_14057bc90 @ 0x14057bc90
 * 182 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c423c g_1422c423c read 4
 * interface:
 *   signature: f32@xmm0 sub_14057bc90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057bc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057bc90_0) == 1228, "");

// 0x14057bc90 sub_14057bc90 (182 bytes)
// likely: the result (heuristic)
float sub_14057bc90(struct s_14057bc90_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v4, v5, v11;
    uint32_t v3, v6, v7, v8, v9;
    int32_t v10, v12;

    v1 = (void *)a5;
    v2 = *(float_u *)&g_1422c423c;
    if (!f32_unordered(v2, 100.0f) && !f32_lessgreater(v2, 100.0f)) {
        return v2;
    }
    if (a1->f0x4c8_32 != 0) {
        v3 = as_u32(v2);
    } else {
        v4 = v2 / 100.0f;
        if (0.0f > v4) {
            v5 = 0.0f;
        } else {
            v5 = f32_min_x86(v4, 1.0f);
        }
        v6 = *(uint32_u *)a2;
        v7 = *(uint32_u *)a4;
        v8 = *(uint32_u *)a3;
        v9 = *(uint32_u *)v1;
        v10 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v7 * v5);
        *(uint32_u *)a4 = v10 < 2 ? 1 : v10;
        v11 = (float)(int64_t)(uint64_t)v9 * v5;
        v12 = f32_to_i32_trunc(v11);
        *(uint32_u *)v1 = v12 < 2 ? 1 : v12;
        *(uint32_u *)a2 = ((v7 - *(uint32_u *)a4) >> 1) + v6;
        *(uint32_u *)a3 = ((v9 - *(uint32_u *)v1) >> 1) + v8;
        v3 = as_u32(v11);
    }
    return as_f32(v3);
}
