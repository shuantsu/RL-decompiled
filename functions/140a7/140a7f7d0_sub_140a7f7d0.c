/* sub_140a7f7d0 @ 0x140a7f7d0
 * 478 bytes, 1 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7f809 (indirect)
 *   0x140a7f833 (indirect)
 *   0x140a7f850 (indirect)
 *   0x140a7f870 (indirect)
 *   0x140a7f890 (indirect)
 *   0x140a7f8b0 (indirect)
 *   0x140a7f8d0 (indirect)
 *   0x140a7f8f0 (indirect)
 *   0x140a7f910 (indirect)
 *   0x140a7f930 (indirect)
 *   0x140a7f950 (indirect)
 *   0x140a7f970 (indirect)
 *   0x140a7f990 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422f60a8 g_1422f60a8 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a7f7d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140a7f7d0 sub_140a7f7d0 (478 bytes)
// likely: the result; parameter a3; the types of 1 variable (heuristic)
int32_t sub_140a7f7d0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v15, *v18, *v21, *v24, *v26, *v29, *v32, *v35;
    uint32_t v2, v10, v13, v16, v19, v22, v23, v27, v30, v33, v36, v37;
    uint64_t v4, v6, v8, v11, v14, v17, v20, v25, v28, v31, v34;

    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = *(uint32_u *)&g_1422f60a8;
    VCALL(v1, 147)(v1, 128 - v2, v2) /* likely */;
    v3 = a3 + 1552;
    v4 = (uint64_t)a2 * 5928;
    v5 = (void *)(*(uint64_u *)a1 + 848 + v4);
    v6 = VCALL(v5, 0)(v5, a3, v3) /* likely */;
    v7 = (void *)(*(uint64_u *)a1 + 1264 + v4);
    v8 = VCALL(v7, 0)(v7, a3, v3) /* likely */;
    v9 = (void *)(*(uint64_u *)a1 + 4176 + v4);
    v10 = (uint32_t)v8 | (uint32_t)v6;
    v11 = VCALL(v9, 0)(v9, a3, v3) /* likely */;
    v12 = (void *)(*(uint64_u *)a1 + 1680 + v4);
    v13 = (uint32_t)v11 | v10;
    v14 = VCALL(v12, 0)(v12, a3, v3) /* likely */;
    v15 = (void *)(*(uint64_u *)a1 + 2096 + v4);
    v16 = (uint32_t)v14 | v13;
    v17 = VCALL(v15, 0)(v15, a3, v3) /* likely */;
    v18 = (void *)(*(uint64_u *)a1 + 4592 + v4);
    v19 = (uint32_t)v17 | v16;
    v20 = VCALL(v18, 0)(v18, a3, v3) /* likely */;
    v21 = (void *)(*(uint64_u *)a1 + 5008 + v4);
    v22 = (uint32_t)v20 | v19;
    v23 = (uint32_t)VCALL(v21, 0)(v21, a3, v3) /* likely */ | v22;
    v24 = (void *)(*(uint64_u *)a1 + 2512 + v4);
    v25 = VCALL(v24, 0)(v24, a3, v3) /* likely */;
    v26 = (void *)(*(uint64_u *)a1 + 2928 + v4);
    v27 = (uint32_t)v25 | v23;
    v28 = VCALL(v26, 0)(v26, a3, v3) /* likely */;
    v29 = (void *)(*(uint64_u *)a1 + 3344 + v4);
    v30 = (uint32_t)v28 | v27;
    v31 = VCALL(v29, 0)(v29, a3, v3) /* likely */;
    v32 = (void *)(*(uint64_u *)a1 + 3760 + v4);
    v33 = (uint32_t)v31 | v30;
    v34 = VCALL(v32, 0)(v32, a3, v3) /* likely */;
    v35 = (void *)(*(uint64_u *)a1 + (v4 + 432));
    v36 = (uint32_t)v34 | v33;
    v37 = (uint32_t)VCALL(v35, 0)(v35, a3, v3) /* likely */ | v36;
    return v37;
}
