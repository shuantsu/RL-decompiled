/* sub_140f87510 @ 0x140f87510
 * 743 bytes, 42 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8754f sub_14038f5c0
 *   0x140f8759c sub_14038f5c0
 *   0x140f877c9 sub_14038f780
 *   0x140f877d1 sub_14038f780
 * structure: 25 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f87510(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f87510 sub_140f87510 (743 bytes)
// likely: the result (heuristic)
uint64_t sub_140f87510(void *a1, int32_t a2, int32_t a3, int32_t a4)
{
    uint64_t v1, v3, v5, v7, v13, v18, v20, v25, v32, v38;
    int32_t v2, v12, v14, v21, v23, v27, v36;
    void *v4, *v6, *v8, *v11, *v19, *v22, *v24, *v33, *v34, *v37, *v39;
    bool v9;
    uint32_t v10;
    uint16_t v15, v16, v17, v26, v28, v29, v30, v31, v35, v40, v41;
    uint64_t local_48;

    v1 = a3;
    v2 = a2 * a4;
    v3 = v2 + a3;
    v4 = (void *)sub_14038f5c0(mulhi_u64(v3, 2) != 0 ? 0xffffffffffffffff : v3 << 1) /* likely */;
    local_48 = (uint64_t)v4;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (v1 << 1) + (uint64_t)v4;
    v6 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v2, 12) != 0 ? -1 : (int64_t)v2 * 12) /* likely */;
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    if (a3 >= 1) {
        v7 = v1 & 0x7fffffffffffffff;
        v8 = v4;
        while (v7 != 0) {
            *(uint16_u *)v8 = 0xffff;
            v7 = v7 - 1;
            v8 = v8 + 2;
        }
    }
    v9 = a2 < 1;
    if (v9) {
        v10 = 0;
    } else {
        v11 = a1;
        v10 = 0;
        v12 = 0;
        do {
            if (a4 < 1) goto continue_b15;
            v13 = 0;
            do {
                v14 = v13 + 1;
                v15 = *(uint16_u *)(v11 + ((int64_t)(int32_t)v13 << 1));
                if (v14 >= a4) {
                    v16 = *(uint16_u *)v11;
                } else {
                    v17 = *(uint16_u *)(v11 + ((int64_t)v14 << 1));
                    if (v17 != 0xffff) {
                        v16 = v17;
                    } else {
                        v16 = *(uint16_u *)v11;
                    }
                }
                if (v15 < v16) {
                    v18 = (int32_t)v10;
                    v19 = v6 + v18 * 12;
                    *(uint16_u *)(v19 + 2) = v16;
                    *(uint16_u *)(v19 + 4) = v13;
                    *(uint16_u *)(v19 + 6) = 0;
                    *(uint16_u *)v19 = v15;
                    *(uint16_u *)(v19 + 8) = v12;
                    *(uint16_u *)(v19 + 10) = v12;
                    v20 = ((uint64_t)v15 << 1) + (uint64_t)v4;
                    *(uint16_u *)(v5 + (v18 << 1)) = *(uint16_u *)v20;
                    *(uint16_u *)v20 = v10;
                    v10 = v10 + 1;
                }
                v13 = (uint32_t)v14;
            } while (v14 < a4);
        continue_b15:
            v21 = v12 + 1;
            v11 = v11 + ((int64_t)(a4 << 1) << 1);
            v12 = v21;
        } while (v12 < a2);
    }
    if (!v9) {
        v22 = a1;
        v23 = 0;
        do {
            if (a4 < 1) goto continue_b32;
            v24 = v22 + 2;
            v25 = 0;
            do {
                v26 = *(uint16_u *)(v24 - 2);
                v27 = v25 + 1;
                if (v27 >= a4) {
                    v28 = *(uint16_u *)v22;
                } else {
                    v29 = *(uint16_u *)v24;
                    if (v29 != 0xffff) {
                        v28 = v29;
                    } else {
                        v28 = *(uint16_u *)v22;
                    }
                }
                if (v26 <= v28) goto continue_140f8772f;
                v30 = *(uint16_u *)(v4 + ((uint64_t)v28 << 1));
                if (v30 == 0xffff) goto continue_140f8772f;
                v31 = v30;
                do {
                    v32 = v31;
                    v33 = v6 + v32 * 12;
                    if (*(uint16_u *)(v33 + 2) != v26) goto continue_140f8770d;
                    v34 = v33 + 10;
                    if (*(uint16_u *)(v33 + 8) == *(uint16_u *)v34) {
                        *(uint16_u *)v34 = v23;
                        *(uint16_u *)(v33 + 6) = v25;
                        break;
                    }
                continue_140f8770d:
                    v35 = *(uint16_u *)(v5 + (v32 << 1));
                    v31 = v35;
                } while (v31 != 0xffff);
            continue_140f8772f:
                v24 = v24 + 2;
                v25 = (uint32_t)v27;
            } while (v27 < a4);
        continue_b32:
            v36 = v23 + 1;
            v22 = v22 + ((int64_t)(a4 << 1) << 1);
            v23 = v36;
        } while (v23 < a2);
    }
    if ((int32_t)v10 >= 1) {
        v37 = v6 + 10;
        v38 = v10;
        do {
            v39 = v37 - 2;
            v40 = *(uint16_u *)v39;
            v41 = *(uint16_u *)v37;
            if (v40 != v41) {
                *(uint16_u *)(a1 + (((int32_t)(*(uint16_u *)(v37 - 6) + (uint32_t)a4) + (int64_t)(int32_t)((v40 * (uint32_t)a4) << 1)) << 1)) = v41;
                *(uint16_u *)(a1 + ((int64_t)(int32_t)((v41 * (uint32_t)a4) << 1) << 1) + ((int64_t)(int32_t)(*(uint16_u *)(v37 - 4) + (uint32_t)a4) << 1)) = *(uint16_u *)v39;
            }
            v37 = v37 + 12;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
    sub_14038f780();
    v6 = (void *)((sub_14038f780() & 0xffffffffffffff00) | 1);
    return (uint64_t)v6;
}
