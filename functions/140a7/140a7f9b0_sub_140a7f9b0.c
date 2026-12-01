/* sub_140a7f9b0 @ 0x140a7f9b0
 * 478 bytes, 1 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7f9e9 (indirect)
 *   0x140a7fa13 (indirect)
 *   0x140a7fa30 (indirect)
 *   0x140a7fa50 (indirect)
 *   0x140a7fa70 (indirect)
 *   0x140a7fa90 (indirect)
 *   0x140a7fab0 (indirect)
 *   0x140a7fad0 (indirect)
 *   0x140a7faf0 (indirect)
 *   0x140a7fb10 (indirect)
 *   0x140a7fb30 (indirect)
 *   0x140a7fb50 (indirect)
 *   0x140a7fb70 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422f609c g_1422f609c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a7f9b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140a7f9b0 sub_140a7f9b0 (478 bytes)
// likely: the result; parameter a3; the types of 1 variable (heuristic)
int32_t sub_140a7f9b0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v15, *v18, *v21, *v24, *v26, *v29, *v32, *v35;
    uint32_t v2, v10, v13, v16, v19, v22, v23, v27, v30, v33, v36, v37;
    uint64_t v4, v6, v8, v11, v14, v17, v20, v25, v28, v31, v34;

    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = *(uint32_u *)&g_1422f609c;
    VCALL(v1, 147)(v1, 128 - v2, v2) /* likely */;
    v3 = a3 + 1552;
    v4 = (uint64_t)a2 * 5928;
    v5 = (void *)(*(uint64_u *)a1 + 952 + v4);
    v6 = VCALL(v5, 0)(v5, a3, v3) /* likely */;
    v7 = (void *)(*(uint64_u *)a1 + 1368 + v4);
    v8 = VCALL(v7, 0)(v7, a3, v3) /* likely */;
    v9 = (void *)(*(uint64_u *)a1 + 4280 + v4);
    v10 = (uint32_t)v8 | (uint32_t)v6;
    v11 = VCALL(v9, 0)(v9, a3, v3) /* likely */;
    v12 = (void *)(*(uint64_u *)a1 + 1784 + v4);
    v13 = (uint32_t)v11 | v10;
    v14 = VCALL(v12, 0)(v12, a3, v3) /* likely */;
    v15 = (void *)(*(uint64_u *)a1 + 2200 + v4);
    v16 = (uint32_t)v14 | v13;
    v17 = VCALL(v15, 0)(v15, a3, v3) /* likely */;
    v18 = (void *)(*(uint64_u *)a1 + 4696 + v4);
    v19 = (uint32_t)v17 | v16;
    v20 = VCALL(v18, 0)(v18, a3, v3) /* likely */;
    v21 = (void *)(*(uint64_u *)a1 + 5112 + v4);
    v22 = (uint32_t)v20 | v19;
    v23 = (uint32_t)VCALL(v21, 0)(v21, a3, v3) /* likely */ | v22;
    v24 = (void *)(*(uint64_u *)a1 + 2616 + v4);
    v25 = VCALL(v24, 0)(v24, a3, v3) /* likely */;
    v26 = (void *)(*(uint64_u *)a1 + 3032 + v4);
    v27 = (uint32_t)v25 | v23;
    v28 = VCALL(v26, 0)(v26, a3, v3) /* likely */;
    v29 = (void *)(*(uint64_u *)a1 + 3448 + v4);
    v30 = (uint32_t)v28 | v27;
    v31 = VCALL(v29, 0)(v29, a3, v3) /* likely */;
    v32 = (void *)(*(uint64_u *)a1 + 3864 + v4);
    v33 = (uint32_t)v31 | v30;
    v34 = VCALL(v32, 0)(v32, a3, v3) /* likely */;
    v35 = (void *)(*(uint64_u *)a1 + (v4 + 536));
    v36 = (uint32_t)v34 | v33;
    v37 = (uint32_t)VCALL(v35, 0)(v35, a3, v3) /* likely */ | v36;
    return v37;
}
