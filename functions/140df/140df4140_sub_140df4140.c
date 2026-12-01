/* sub_140df4140 @ 0x140df4140
 * 990 bytes, 31 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df4197 (indirect)
 *   0x140df41b3 (indirect)
 *   0x140df41f9 (indirect)
 *   0x140df4215 (indirect)
 *   0x140df4262 (indirect)
 *   0x140df427e (indirect)
 *   0x140df42cc (indirect)
 *   0x140df42e8 (indirect)
 *   0x140df433b (indirect)
 *   0x140df4357 (indirect)
 *   0x140df4398 (indirect)
 *   0x140df43e0 sub_1403e00e0
 *   0x140df4482 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df4140(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df4140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4140_1) == 48, "");

// 0x140df4140 sub_140df4140 (990 bytes)
// likely: that there is no result (heuristic)
void sub_140df4140(uint64_t a1, struct s_140df4140_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v16, *v18, *v20, *v22, *v24, *v26, *v33;
    uint64_t v2, v4, v7, v9, v12, v14, v17, v19, v21, v23, v27, v28, v29, v30, v31, v32, v34, v37;
    bool v5, v10, v15, v25;
    float v35, v36, v38, v39;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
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
    v5 = v4 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_108 = 0;
    v10 = v9 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    local_e0 = v10 ? v9 : (uint64_t)&shadow_3;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v13 = *(ptr_u *)&g_1423b0dd8;
    if (v13 != NULL) {
        VCALL(v13, 52)(v13, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v14 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_104 = 0;
    v15 = v14 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    *(uint64_u *)local_f8 = v15 ? v14 : (uint64_t)&local_108;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_104) /* likely */;
    v18 = *(ptr_u *)&g_1423b0dd8;
    if (v18 != NULL) {
        VCALL(v18, 52)(v18, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v19 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint64_u *)local_e8 = v19;
    local_100 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v20 = (void *)a2->f0x28_64;
    *(uint64_u *)local_f0 = v19 != 0 ? v19 : (uint64_t)&local_104;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    v22 = *(ptr_u *)&g_1423b0dd8;
    if (v22 != NULL) {
        VCALL(v22, 52)(v22, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v23 = *(uint64_u *)&g_1423b0dd0;
    v24 = (void *)a2->f0x28_64;
    v25 = v23 != 0;
    v26 = v24 + 1;
    a2->f0x28_64 = (uint64_t)v26;
    if (*(uint8_t *)v26 == 65) {
        v27 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v24 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v27, a2, 0) /* likely */;
    }
    v28 = v25 ? (v25 ? v23 : (uint64_t)&local_100) : 0;
    v29 = *(uint64_u *)local_e8 != 0 ? *(uint64_u *)local_f0 : 0;
    v30 = v15 ? *(uint64_u *)local_f8 : 0;
    v31 = v10 ? local_e0 : 0;
    v32 = v5 ? (v5 ? v4 : (uint64_t)&shadow_1) : 0;
    sub_1403e00e0(local_f8, local_f0, local_e8);
    if (v32 != 0) {
        *(uint32_u *)v32 = *(uint32_u *)local_f8;
    }
    if (v31 != 0) {
        *(uint32_u *)v31 = *(uint32_u *)local_f0;
    }
    if (v30 != 0) {
        *(uint32_u *)v30 = *(uint32_u *)local_e8;
    }
    if (v29 == 0 && v28 == 0) {
        return;
    }
    v33 = *(ptr_u *)&g_1423b8e90;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_48 = 0;
    local_40 = 0;
    VCALL(v33, 13)(v33, &local_d8) /* likely */;
    if (v29 != 0) {
        v34 = local_d8;
        if ((int64_t)v34 < 0) {
            v35 = (float)(int64_t)((v34 >> 1) | ((uint32_t)v34 & 1));
            v36 = v35 + v35;
        } else {
            v36 = (float)(int64_t)v34;
        }
        *(uint32_u *)v29 = f32_to_i32_trunc(v36 * 0.0009765625f * 0.0009765625f);
    }
    if (v28 == 0) {
        return;
    }
    v37 = local_d0;
    if ((int64_t)v37 < 0) {
        v38 = (float)(int64_t)((v37 >> 1) | ((uint32_t)v37 & 1));
        v39 = v38 + v38;
    } else {
        v39 = (float)(int64_t)v37;
    }
    *(uint32_u *)v28 = f32_to_i32_trunc(v39 * 0.0009765625f * 0.0009765625f);
    return;
}
