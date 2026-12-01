/* sub_141179380 @ 0x141179380
 * 568 bytes, 12 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141179445 sub_141195c00
 *   0x141179526 sub_141195c00
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141179380(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141179380 sub_141179380 (568 bytes)
// likely: the result (heuristic)
int32_t sub_141179380(int32_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10)
{
    void *v1, *v3, *v6, *v16, *v24, *v29;
    uint64_t v2, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21, v23, v26, v28, v30;
    int32_t v4, v5, v12, v17, v22, v25, v27;
    int64_t v7;
    uint32_t v8;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (void *)a6;
    v2 = a8;
    v3 = (void *)a5;
    v4 = a9;
    v5 = a10;
    v6 = (void *)a7;
    v7 = a1;
    if (a1 < 1) {
        v8 = 0;
    } else {
        v9 = v7 - 1;
        v10 = v9 << 2;
        v11 = v10 + (uint64_t)a4;
        v12 = *(uint32_u *)v11;
        if (v12 < v4 << 1) {
            v8 = 0;
        } else if (v5 > 0) {
            v8 = 0;
        } else {
            v13 = v7 << 2;
            v14 = v13 + (uint64_t)v3;
            local_40 = v14;
            v15 = *(int32_u *)v14;
            v16 = a4 + v13;
            local_48 = (uint64_t)v16;
            v17 = (uint32_t)sub_141195c00(v15 - v4 + v2, (int64_t)v4, a3 + (v7 << 10), *(uint32_u *)v16, a3 + (v9 << 10), (int64_t)v12);
            if (v17 > -1) {
                v8 = 0;
            } else {
                v18 = ((int64_t)*(int32_u *)v6 << 5) + (uint64_t)v1;
                *(uint32_u *)v18 = -v17;
                *(uint32_u *)(v18 + 8) = 0;
                *(uint32_u *)(v18 + 4) = a1;
                *(uint64_u *)(v18 + 16) = ((int64_t)*(int32_u *)v14 << 32) | *(int32_u *)v16;
                *(uint64_u *)(v18 + 24) = ((int64_t)*(int32_u *)(v3 + v10) << 32) | *(int32_u *)v11;
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                v8 = 1;
            }
        }
    }
    if (v7 >= (int64_t)(a2 - 1)) {
        return v8;
    }
    v19 = v7 + 1;
    v20 = v19 << 2;
    v21 = v20 + (uint64_t)a4;
    v22 = *(uint32_u *)v21;
    if (v22 >= v4 << 1 && v5 >= 0) {
        v23 = v7 << 2;
        v24 = a4 + v23;
        v25 = *(uint32_u *)v24;
        v26 = v23 + (uint64_t)v3;
        v27 = (uint32_t)sub_141195c00(*(int32_u *)v26 + (int64_t)v25 + v2, (int64_t)v4, a3 + (v7 << 10), (uint32_t)v25, a3 + (v19 << 10), (int64_t)v22);
        if (v27 <= -1) {
            v28 = ((int64_t)*(int32_u *)v6 << 5) + (uint64_t)v1;
            *(uint32_u *)v28 = -v27;
            *(uint32_u *)(v28 + 4) = a1;
            *(uint32_u *)(v28 + 8) = 1;
            v29 = (void *)(v28 + 16);
            *(uint64_u *)v29 = ((int64_t)*(int32_u *)v26 << 32) | *(int32_u *)v24;
            *(uint64_u *)(v28 + 24) = ((int64_t)*(int32_u *)(v3 + v20) << 32) | *(int32_u *)v21;
            v30 = ((int64_t)*(int32_u *)v6 << 5) + (uint64_t)v1;
            *(uint128_u *)v30 = *(uint128_u *)v28;
            *(uint128_u *)(v30 + 16) = *(uint128_u *)v29;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            return 1;
        }
    }
    return v8;
}
