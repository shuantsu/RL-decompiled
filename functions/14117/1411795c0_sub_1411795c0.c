/* sub_1411795c0 @ 0x1411795c0
 * 517 bytes, 20 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411795c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411795c0 sub_1411795c0 (517 bytes)
// likely: that there is no result (heuristic)
void sub_1411795c0(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v8, v19, v26;
    uint64_t v2, v3, v5, v6, v7, v10, v15, v22;
    void *v4, *v9, *v12, *v14, *v16, *v17, *v18, *v20, *v21, *v23, *v24, *v25, *v27;
    int64_t v11, v13;
    uint64_t local_38;

    v1 = a6;
    if (v1 < 2) {
        return;
    }
    v2 = a5;
    v3 = (uint64_t)a4 - v2 - 4;
    local_38 = v3;
    v4 = a4 + 4;
    v5 = 256;
    v6 = (uint32_t)(v1 - 1);
    do {
        v7 = v2 - (uint64_t)a4 + (uint64_t)v4;
        v8 = *(uint32_u *)(v7 + v3);
        v9 = a1 + *(int32_u *)v7;
        if (v8 < 1) {
            v10 = *(uint32_u *)v4;
            v11 = 0;
        } else {
            v10 = *(int32_u *)v4;
            v12 = a3 + ((*(uint8_t *)(v9 - 1) + v5) << 2);
            v11 = *(uint32_u *)v12 * (uint64_t)v8 - *(uint32_u *)(v12 - 1024) * v10;
            v3 = local_38;
        }
        if ((int32_t)v10 < 1) {
            v13 = 0;
        } else {
            v14 = a3 + ((*(uint8_t *)v9 + v5) << 2);
            v13 = *(uint32_u *)(v14 - 1024) * (uint64_t)(int32_t)v10 - *(uint32_u *)v14 * (uint64_t)v8;
        }
        if (v11 < 1 || v11 <= v13) {
            if (v13 < 1) goto continue_141179782;
            v15 = *(uint8_t *)v9;
            do {
                v9 = v9 + 1;
                v16 = a3 + (((uint8_t)v15 + v5) << 2);
                v17 = v16 - 1024;
                *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
                *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
                v18 = (void *)(v7 + v3);
                *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                v19 = *(uint32_u *)v4;
                if (v19 == 0) break;
                v15 = *(uint8_t *)v9;
                v20 = a3 + ((v15 + v5) << 2);
                v3 = local_38;
            } while ((int64_t)(*(uint32_u *)(v20 - 1024) * (uint64_t)v19 - *(uint32_u *)v20 * (uint64_t)*(int32_u *)(v7 + local_38)) > 0);
        } else {
            v21 = v9 - 1;
            v22 = *(uint8_t *)v21;
            do {
                v21 = v21 - 1;
                v23 = a3 + (((uint8_t)v22 + v5) << 2);
                *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                v24 = v23 - 1024;
                *(uint32_u *)v24 = *(uint32_u *)v24 - 1;
                v25 = (void *)(v7 + v3);
                *(uint32_u *)v25 = *(uint32_u *)v25 - 1;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
                v26 = *(uint32_u *)v25;
                if (v26 == 0) break;
                v22 = *(uint8_t *)v21;
                v27 = a3 + ((v22 + v5) << 2);
                v3 = local_38;
            } while ((int64_t)(*(uint32_u *)v27 * (uint64_t)v26 - *(uint32_u *)(v27 - 1024) * (uint64_t)*(int32_u *)v4) > 0);
        }
    continue_141179782:
        v4 = v4 + 4;
        v3 = local_38;
        v5 = v5 + 256;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
