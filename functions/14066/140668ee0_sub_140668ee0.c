/* sub_140668ee0 @ 0x140668ee0
 * 895 bytes, 34 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140668f3a (indirect)
 *   0x140668f7b (indirect)
 *   0x140668fbc (indirect)
 *   0x140668fd8 (indirect)
 *   0x14066901c (indirect)
 *   0x140669038 (indirect)
 *   0x140669083 (indirect)
 *   0x14066909f (indirect)
 *   0x1406690df (indirect)
 *   0x1406690f7 sub_140497780
 *   0x140669117 sub_14030ad50
 *   0x140669138 sub_140324820
 *   0x140669157 sub_14030ad50
 *   0x140669178 sub_140324820
 *   0x140669197 sub_14030ad50
 *   0x1406691b8 sub_140324820
 *   0x1406691d7 sub_14030ad50
 *   0x1406691f8 sub_140324820
 *   0x140669217 sub_14030ad50
 *   0x140669238 sub_140324820
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140668ee0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140668ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140668ee0_1) == 48, "");

// 0x140668ee0 sub_140668ee0 (895 bytes)
// likely: that there is no result (heuristic)
void sub_140668ee0(uint64_t a1, struct s_140668ee0_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v20;
    uint64_t v2, v3, v5, v6, v8, v10, v12, v14, v16, v18, v22, v23, v24, v26, v27, v28, v30, v31, v32,
        v34, v35, v36, v38, v39, v40;
    int32_t v21, v25, v29, v33, v37;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v13 = *(ptr_u *)&g_1423b0dd8;
    if (v13 != NULL) {
        VCALL(v13, 52)(v13, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v14 = *(uint64_u *)&g_1423b0dd0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v15 = (void *)a2->f0x28_64;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v17 = *(ptr_u *)&g_1423b0dd8;
    if (v17 != NULL) {
        VCALL(v17, 52)(v17, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v18 = *(uint64_u *)&g_1423b0dd0;
    v19 = (void *)a2->f0x28_64;
    v20 = v19 + 1;
    a2->f0x28_64 = (uint64_t)v20;
    if (*(uint8_t *)v20 == 65) {
        a2->f0x28_64 = (uint64_t)v19 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140497780(a1, v3 != 0 ? v3 : (uint64_t)&local_38, v6 != 0 ? v6 : (uint64_t)&local_48, v10 != 0 ? v10 : (uint64_t)&local_58, v14 != 0 ? v14 : (uint64_t)&local_68, v18 != 0 ? v18 : (uint64_t)&local_78);
    v21 = *(uint32_u *)local_70;
    if (v21 >= 1) {
        v22 = 0;
        v23 = (uint32_t)v21;
        do {
            sub_14030ad50(local_78 + v22);
            v22 = v22 + 40;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    *(uint64_u *)local_70 = 0;
    v24 = local_78;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_78 = 0;
    }
    v25 = *(uint32_u *)local_60;
    if (v25 >= 1) {
        v26 = 0;
        v27 = (uint32_t)v25;
        do {
            sub_14030ad50(local_68 + v26);
            v26 = v26 + 40;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v28 = local_68;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        local_68 = 0;
    }
    v29 = *(uint32_u *)local_50;
    if (v29 >= 1) {
        v30 = 0;
        v31 = (uint32_t)v29;
        do {
            sub_14030ad50(local_58 + v30);
            v30 = v30 + 40;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v32 = local_58;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_58 = 0;
    }
    v33 = *(uint32_u *)local_40;
    if (v33 >= 1) {
        v34 = 0;
        v35 = (uint32_t)v33;
        do {
            sub_14030ad50(local_48 + v34);
            v34 = v34 + 40;
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v36 = local_48;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_48 = 0;
    }
    v37 = *(uint32_u *)local_30;
    if (v37 >= 1) {
        v38 = 0;
        v39 = (uint32_t)v37;
        do {
            sub_14030ad50(local_38 + v38);
            v38 = v38 + 40;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v40 = local_38;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    return;
}
