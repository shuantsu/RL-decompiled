/* sub_140354d90 @ 0x140354d90
 * 880 bytes, 19 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140354dd7 (indirect)
 *   0x140354df3 (indirect)
 *   0x140354e36 (indirect)
 *   0x140354e52 (indirect)
 *   0x140354e95 (indirect)
 *   0x140354eb1 (indirect)
 *   0x140354ef0 (indirect)
 *   0x140354f0c (indirect)
 *   0x140354f4b (indirect)
 *   0x140354f67 (indirect)
 *   0x140354fa6 (indirect)
 *   0x140354fc2 (indirect)
 *   0x140355001 (indirect)
 *   0x14035501d (indirect)
 *   0x140355063 (indirect)
 *   0x14035507f (indirect)
 *   0x1403550bf (indirect)
 *   0x1403550e3 sub_1403e5540
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140354d90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140354d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354d90_1) == 48, "");

// 0x140354d90 sub_140354d90 (880 bytes)
// likely: that there is no result (heuristic)
void sub_140354d90(uint64_t a1, struct s_140354d90_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33,
        *v34;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v35;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_3 = 0;
    v5 = (void *)a2->f0x28_64;
    local_48 = v4 != 0 ? v4 : (uint64_t)&shadow_1;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_68 = 0;
    v9 = (void *)a2->f0x28_64;
    local_50 = v8 != 0 ? v8 : (uint64_t)&shadow_3;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_64 = 0;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_64) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_60 = 0;
    v17 = (void *)a2->f0x28_64;
    v18 = *(uint8_t *)v17;
    a2->f0x28_64 = (uint64_t)v17 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v19 = *(ptr_u *)&g_1423b0dd8;
    if (v19 != NULL) {
        VCALL(v19, 52)(v19, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v20 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_5c = 0;
    v21 = (void *)a2->f0x28_64;
    v22 = *(uint8_t *)v21;
    a2->f0x28_64 = (uint64_t)v21 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a2->f0x20_64, a2, &local_5c) /* likely */;
    v23 = *(ptr_u *)&g_1423b0dd8;
    if (v23 != NULL) {
        VCALL(v23, 52)(v23, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v24 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_58 = 0;
    v25 = (void *)a2->f0x28_64;
    v26 = *(uint8_t *)v25;
    a2->f0x28_64 = (uint64_t)v25 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v26 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v27 = *(ptr_u *)&g_1423b0dd8;
    if (v27 != NULL) {
        VCALL(v27, 52)(v27, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v28 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_54 = 0;
    v29 = (void *)a2->f0x28_64;
    v30 = *(uint8_t *)v29;
    a2->f0x28_64 = (uint64_t)v29 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v30 << 3)))(a2->f0x20_64, a2, &local_54) /* likely */;
    v31 = *(ptr_u *)&g_1423b0dd8;
    if (v31 != NULL) {
        VCALL(v31, 52)(v31, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v32 = *(uint64_u *)&g_1423b0dd0;
    v33 = (void *)a2->f0x28_64;
    v34 = v33 + 1;
    a2->f0x28_64 = (uint64_t)v34;
    if (*(uint8_t *)v34 == 65) {
        v35 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v33 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v35, a2, 0) /* likely */;
    }
    sub_1403e5540(local_48, local_50, v12 != 0 ? v12 : (uint64_t)&local_68, v16 != 0 ? v16 : (uint64_t)&local_64, v20 != 0 ? v20 : (uint64_t)&local_60, v24 != 0 ? v24 : (uint64_t)&local_5c, v28 != 0 ? v28 : (uint64_t)&local_58, v32 != 0 ? v32 : (uint64_t)&local_54);
    return;
}
