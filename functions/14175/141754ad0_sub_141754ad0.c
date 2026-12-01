/* sub_141754ad0 @ 0x141754ad0
 * 751 bytes, 25 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141754b14 (indirect)
 *   0x141754b22 memset (import)
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141754ad0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141754ad0 sub_141754ad0 (751 bytes)
// likely: that there is no result (heuristic)
void sub_141754ad0(uint64_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v3, *v4, *v6, *v9, *v11, *v13, *v18, *v20, *v26, *v31, *v33, *v38, *v39, *v42;
    uint32_t v2, v8, v12, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v32, v34,
        v35, v36, v37, v41, v43, v44, v45, v46;
    uint64_t v5, v7, v10, v40;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (void *)a5;
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (uint64_t)a3 << 2;
    v6 = (void *)VCALL(v4, 2)(v4, v5, 261) /* likely */;
    memset(v6, 0, v5) /* likely */;
    *(uint32_u *)v3 = 0;
    if (v2 < 4) {
        v7 = 0;
    } else {
        v8 = ((v2 - 4) >> 2) + 1;
        v9 = v1 + 8;
        v10 = v8;
        do {
            v11 = v9 - 8;
            v12 = *(uint32_u *)v11;
            v13 = v6 + ((uint64_t)v12 << 2);
            v14 = *(uint32_u *)v13;
            if (v14 == 0) {
                v15 = v12 * 3;
                *(uint32_u *)v11 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(*(uint32_u *)v3 * 3) << 2)) = *(uint32_u *)(a2 + ((uint64_t)v15 << 2));
                v16 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)((uint32_t)(((uint64_t)v16 << 1) + 1) + v16) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v15 + 1) << 2));
                v17 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(uint32_t)(v17 + ((uint64_t)(v17 + 1) << 1)) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v15 + 2) << 2));
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                *(uint32_u *)v13 = *(uint32_u *)v3;
            } else {
                *(uint32_u *)v11 = v14 - 1;
            }
            v18 = v9 - 4;
            v19 = *(uint32_u *)v18;
            v20 = v6 + ((uint64_t)v19 << 2);
            v21 = *(uint32_u *)v20;
            if (v21 == 0) {
                v22 = v19 * 3;
                *(uint32_u *)v18 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(*(uint32_u *)v3 * 3) << 2)) = *(uint32_u *)(a2 + ((uint64_t)v22 << 2));
                v23 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)((uint32_t)(((uint64_t)v23 << 1) + 1) + v23) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v22 + 1) << 2));
                v24 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(uint32_t)(v24 + ((uint64_t)(v24 + 1) << 1)) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v22 + 2) << 2));
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                *(uint32_u *)v20 = *(uint32_u *)v3;
            } else {
                *(uint32_u *)v18 = v21 - 1;
            }
            v25 = *(uint32_u *)v9;
            v26 = v6 + ((uint64_t)v25 << 2);
            v27 = *(uint32_u *)v26;
            if (v27 == 0) {
                v28 = v25 * 3;
                *(uint32_u *)v9 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(*(uint32_u *)v3 * 3) << 2)) = *(uint32_u *)(a2 + ((uint64_t)v28 << 2));
                v29 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)((uint32_t)(((uint64_t)v29 << 1) + 1) + v29) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v28 + 1) << 2));
                v30 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(uint32_t)(v30 + ((uint64_t)(v30 + 1) << 1)) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v28 + 2) << 2));
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                *(uint32_u *)v26 = *(uint32_u *)v3;
            } else {
                *(uint32_u *)v9 = v27 - 1;
            }
            v31 = v9 + 4;
            v32 = *(uint32_u *)v31;
            v33 = v6 + ((uint64_t)v32 << 2);
            v34 = *(uint32_u *)v33;
            if (v34 == 0) {
                v35 = v32 * 3;
                *(uint32_u *)v31 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(*(uint32_u *)v3 * 3) << 2)) = *(uint32_u *)(a2 + ((uint64_t)v35 << 2));
                v36 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)((uint32_t)(((uint64_t)v36 << 1) + 1) + v36) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v35 + 1) << 2));
                v37 = *(uint32_u *)v3;
                *(uint32_u *)(a4 + ((uint64_t)(uint32_t)(v37 + ((uint64_t)(v37 + 1) << 1)) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v35 + 2) << 2));
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                *(uint32_u *)v33 = *(uint32_u *)v3;
            } else {
                *(uint32_u *)v31 = v34 - 1;
            }
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v7 = v8 << 2;
    }
    if ((uint32_t)v7 >= v2) {
        if (v6 == NULL) {
            return;
        }
        v38 = *(ptr_u *)&g_1425578d0;
        VCALL(v38, 5)(v38, v6) /* likely */; return;
    }
    v39 = v1 + (v7 << 2);
    v40 = v2 - (uint32_t)v7;
    do {
        v41 = *(uint32_u *)v39;
        v42 = v6 + ((uint64_t)v41 << 2);
        v43 = *(uint32_u *)v42;
        if (v43 == 0) {
            v44 = v41 * 3;
            *(uint32_u *)v39 = *(uint32_u *)v3;
            *(uint32_u *)(a4 + ((uint64_t)(*(uint32_u *)v3 * 3) << 2)) = *(uint32_u *)(a2 + ((uint64_t)v44 << 2));
            v45 = *(uint32_u *)v3;
            *(uint32_u *)(a4 + ((uint64_t)((uint32_t)(((uint64_t)v45 << 1) + 1) + v45) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v44 + 1) << 2));
            v46 = *(uint32_u *)v3;
            *(uint32_u *)(a4 + ((uint64_t)(uint32_t)(v46 + ((uint64_t)(v46 + 1) << 1)) << 2)) = *(uint32_u *)(a2 + ((uint64_t)(v44 + 2) << 2));
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            *(uint32_u *)v42 = *(uint32_u *)v3;
        } else {
            *(uint32_u *)v39 = v43 - 1;
        }
        v39 = v39 + 4;
        v40 = v40 - 1;
    } while (v40 != 0);
    if (v6 == NULL) {
        return;
    }
    v38 = *(ptr_u *)&g_1425578d0;
    VCALL(v38, 5)(v38, v6) /* likely */; return;
}
