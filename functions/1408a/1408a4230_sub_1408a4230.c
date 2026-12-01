/* sub_1408a4230 @ 0x1408a4230
 * 1048 bytes, 45 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a427e (indirect)
 *   0x1408a429e (indirect)
 *   0x1408a42cd (indirect)
 *   0x1408a42e9 (indirect)
 *   0x1408a4322 (indirect)
 *   0x1408a433e (indirect)
 *   0x1408a4373 (indirect)
 *   0x1408a43ad sub_140324c10
 *   0x1408a43ce memcpy (import)
 *   0x1408a43fa sub_140324c10
 *   0x1408a441b memcpy (import)
 *   0x1408a442a sub_1403c4d50
 *   0x1408a4453 sub_140396550
 *   0x1408a4466 sub_140324820
 *   0x1408a44ec sub_140810650
 *   0x1408a454a sub_1402d7bd0
 *   0x1408a456b sub_140324c10
 *   0x1408a45a2 sub_1402d7bd0
 *   0x1408a45c3 sub_140324c10
 *   0x1408a45f0 sub_140324820
 *   0x1408a4606 sub_140324820
 *   0x1408a461c sub_140324820
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb0620 u"NavigationPointCheck() called without either out array speci..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc0d0 g_1422dc0d0 arg
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a4230(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a4230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a4230_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4230_1) == 48, "");

struct s_1408a4230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4230_32) == 16, "");

struct s_1408a4230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4230_33) == 16, "");

struct s_1408a4230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4230_34) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a4230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4230_35) == 448, "");

struct s_140810650_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a4230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a4230_36) == 57, "");

// 0x1408a4230 sub_1408a4230 (1048 bytes)
// likely: that there is no result (heuristic)
void sub_1408a4230(uint64_t a1, struct s_1408a4230_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v14, *v35, *v41, *v45, *v47;
    uint64_t v2, v4, v6, v10, v17, v19, v21, v25, v29, v33, v34, v36, v37, v42, v43, v44, v46, v48, v50,
        v51, v52;
    struct s_1408a4230_32 *v8;
    struct s_1408a4230_33 *v12;
    struct s_1408a4230_34 *v15;
    uint32_t v16;
    int32_t v18, v20, v26, v30, v31, v32, v38, v39, v40, v49;
    float v22, v23, v24;
    struct s_1408a4230_36 *v27;
    uint8_t v28;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(ptr_u *)&g_1423b0dd0;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(ptr_u *)&g_1423b0dd0;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (v8 == NULL && v12 == NULL) {
        v15 = (struct s_1408a4230_34 *)a2->f0x18_64;
        if (v15 != NULL) {
            if (v15->f0x38_32 != -1) {
                sub_1403c4d50((void *)v15 + 72, local_88);
                v16 = *(uint32_u *)local_80;
            } else {
                *(uint64_u *)local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v17 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_88 = v17;
                v18 = *(uint32_u *)local_80;
                if (v18 == 0) {
                    v16 = v18;
                } else {
                    memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                    v16 = *(uint32_u *)local_80;
                }
            }
        } else {
            *(uint64_u *)local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v19 = sub_140324c10(v15, 10, 8) /* likely */;
            *(uint64_u *)local_88 = v19;
            v20 = *(uint32_u *)local_80;
            if (v20 == 0) {
                v16 = v20;
            } else {
                memcpy(v19, u"None", (int64_t)v20 << 1) /* likely */;
                v16 = *(uint32_u *)local_80;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"NavigationPointCheck() called without either out array specified from %s", v16 != 0 ? *(uint64_u *)local_88 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_80 = 0;
        v21 = *(uint64_u *)local_88;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v22 = as_f32(local_a8);
    *(float_u *)local_88 = v22 - as_f32(local_98);
    v23 = as_f32(local_a4);
    *(float_u *)&local_88[4] = v23 - as_f32(local_94);
    v24 = as_f32(local_a0);
    *(float_u *)local_80 = v24 - as_f32(local_90);
    *(float_u *)&local_80[4] = v22 + as_f32(local_98);
    local_78 = as_u32(v23 + as_f32(local_94));
    local_74 = as_u32(v24 + as_f32(local_90));
    local_70 = 1;
    sub_140810650(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), local_88, &local_68, &g_1422dc0d0);
    if (*(int32_u *)local_60 >= 1) {
        v25 = 0;
        v26 = 0;
        do {
            v27 = *(ptr_u *)(v25 + local_68);
            v28 = v27->f0x38_8;
            if ((v28 & 1) != 0) {
                v29 = v27->f0x30_64;
                if (v29 != 0) {
                    if (v8 == NULL) goto continue_b37;
                    v30 = v8->f0x8_32;
                    v31 = v30 + 1;
                    v8->f0x8_32 = v31;
                    v32 = v8->f0xc_32;
                    if (v31 > v32) {
                        v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 8);
                        v8->f0xc_32 = v33;
                        v34 = v8->f0x0_64;
                        if (v34 != 0 || (int32_t)v33 >= 1) {
                            v8->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
                        }
                    }
                    v35 = (void *)v8->f0x0_64;
                    v36 = v30;
                    *(uint64_u *)(v35 + (v36 << 3)) = v29;
                    goto continue_b37;
                }
            }
            if ((v28 & 2) == 0) goto continue_b37;
            v37 = v27->f0x30_64;
            if (v37 == 0 || v12 == NULL) goto continue_b37;
            v38 = v12->f0x8_32;
            v39 = v38 + 1;
            v12->f0x8_32 = v39;
            v40 = v12->f0xc_32;
            if (v39 <= v40) {
                v41 = (void *)v12->f0x0_64;
                v42 = v38;
                *(uint64_u *)(v41 + (v42 << 3)) = v37;
            } else {
                v43 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 8);
                v12->f0xc_32 = v43;
                v44 = v12->f0x0_64;
                if (v44 != 0 || (int32_t)v43 >= 1) {
                    v12->f0x0_64 = sub_140324c10(v44, (uint32_t)(v43 << 3), 8) /* likely */;
                    v45 = (void *)v12->f0x0_64;
                    v46 = v38;
                    *(uint64_u *)(v45 + (v46 << 3)) = v37;
                } else {
                    v47 = (void *)v12->f0x0_64;
                    v48 = v38;
                    *(uint64_u *)(v47 + (v48 << 3)) = v37;
                }
            }
        continue_b37:
            v49 = v26 + 1;
            v25 = v25 + 8;
            v26 = v49;
        } while (v26 < *(int32_u *)local_60);
    }
    *(uint64_u *)local_60 = 0;
    v50 = local_68;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v51 = local_58;
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v52 = local_48;
    if (v52 != 0) {
        sub_140324820(v52) /* likely */;
    }
    return;
}
