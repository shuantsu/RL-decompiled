/* sub_1419b3d30 @ 0x1419b3d30
 * 282 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1419b3d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419b3d30 sub_1419b3d30 (282 bytes)
// likely: the result (heuristic)
int32_t sub_1419b3d30(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6, v9;
    uint32_t v7, v13, v14;
    float v8, v10, v11, v12, v15, v16, v18;
    int32_t v17;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a3 - (uint64_t)a1;
    *(uint32_u *)v2 = 0xff7fffff;
    v4 = a2 - (uint64_t)a1;
    *(uint32_u *)v1 = 0x7f7fffff;
    v5 = a1;
    v6 = 0;
    v7 = 0xffffffff;
    for (;;) {
        v8 = *(float_u *)(v5 + (a4 - (uint64_t)a1));
        if (!(v8 > -1.1920929e-7f) || v8 >= 1.1920929e-7f) {
            v9 = v3 + (uint64_t)v5;
            v10 = 1.0f / v8;
            v11 = (*(float_u *)v5 - *(float_u *)v9) * v10;
            v12 = (*(float_u *)(v5 + v4) - *(float_u *)v9) * v10;
            if (!(v11 > v12)) {
                v13 = v6;
            } else {
                v13 = v6 + 3;
                v14 = as_u32(v12);
                v12 = v11;
                v11 = as_f32(v14);
            }
            if (v11 > *(float_u *)v2) {
                *(float_u *)v2 = v11;
                v7 = v13;
            }
            if (!(v12 >= *(float_u *)v1)) {
                *(float_u *)v1 = v12;
            }
            v15 = *(float_u *)v1;
            if (!(v15 >= *(float_u *)v2) || !(v15 >= 1.1920929e-7f)) break;
        } else {
            v16 = *(float_u *)(v5 + v3);
            if (!(v16 >= *(float_u *)v5) || v16 > *(float_u *)(v5 + v4)) break;
        }
        v17 = (uint32_t)v6 + 1;
        if (v17 >= 3) {
            v18 = *(float_u *)v1;
            if (!(v18 >= *(float_u *)v2) || !(v18 >= 1.1920929e-7f)) break;
            return v7;
        }
        v5 = v5 + 4;
        v6 = (uint32_t)v17;
    }
    return 0xffffffff;
}
