/* class_141e64c08::vf1_off96 @ 0x140e663c0
 * name: class_141e64c08::vf1_off96 (vtable); C name class_141e64c08__vf1_off96
 * 880 bytes, 46 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e663dc sub_14044c860
 *   0x140e66430 (indirect)
 *   0x140e6646b sub_140303d60
 *   0x140e66487 sub_14030ad50
 *   0x140e664cd memmove (import)
 *   0x140e664e1 sub_1402d7bd0
 *   0x140e66507 sub_140324c10
 *   0x140e66548 (indirect)
 *   0x140e665d8 memmove (import)
 *   0x140e66630 sub_140324820
 *   0x140e66640 sub_1417096b8
 *   0x140e66667 sub_14030ad50
 *   0x140e666ad memmove (import)
 *   0x140e666c1 sub_1402d7bd0
 *   0x140e666e7 sub_140324c10
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * class: class_141e64c08 (slot 1 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141e64e78 vtable_141e64e78 [code]
 * interface:
 *   signature: void class_141e64c08__vf1_off96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140e663c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e663c0_32) == 16, "");

// 0x140e663c0 class_141e64c08__vf1_off96 (880 bytes)
// likely: that there is no result (heuristic)
void class_141e64c08__vf1_off96(struct class_141c070c0 *this)
{
    uint64_t v1, v2, v6, v9, v10, v11, v14, v16, v17, v30, v31, v32, v35, v37, v38;
    int32_t v3, v4, v13, v21, v23, v26, v27, v28, v29, v34, v39;
    void *v5, *v7, *v8, *v12, *v15, *v19, *v22, *v33, *v36;
    uint32_t v18, v25, v40;
    struct s_140e663c0_32 *v20;
    int64_t v24;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    v1 = sub_14044c860();
    local_68 = v1;
    if (*(int32_u *)((void *)this + 16) < 1) {
        return;
    }
    shadow_2 = 1;
    v2 = 0;
    v3 = 0;
    v4 = 1;
    do {
        v5 = (void *)this + 8;
        v6 = *(uint64_u *)v5 + v2;
        if (*(uint64_u *)(v6 + 8) != 0) {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) {
                    v8 = *(ptr_u *)v5;
                    if (*(uint64_u *)(v8 + v2 + 32) > v1) goto continue_b44;
                    local_50 = 0;
                    local_48 = 0;
                    v9 = (int64_t)v3 * 40;
                    sub_140303d60(&local_60, v8 + v9);
                    if (v3 < v4) {
                        v10 = v9;
                        v11 = (uint32_t)(v4 - v3);
                        do {
                            sub_14030ad50(*(uint64_u *)v5 + v10);
                            v10 = v10 + 40;
                            v11 = v11 - 1;
                        } while (v11 != 0);
                        v4 = shadow_2;
                    }
                    v12 = (void *)this + 16;
                    v13 = ~v3 + *(uint32_u *)v12;
                    if (v13 != 0) {
                        v14 = *(uint64_u *)v5;
                        memmove(v14 + v9, v14 + (int64_t)v4 * 40, (int64_t)v13 * 40, v14) /* likely */;
                    }
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    v15 = (void *)this + 20;
                    v16 = sub_1402d7bd0(*(uint32_u *)v12, *(uint32_u *)v15, 40);
                    if ((uint32_t)v16 != *(uint32_u *)v15) {
                        *(uint32_u *)v15 = v16;
                        v17 = *(uint64_u *)v5;
                        if (v17 != 0 || (int32_t)v16 >= 1) {
                            *(uint64_u *)v5 = sub_140324c10(v17, (uint32_t)(v16 * 5) << 3, 8) /* likely */;
                        }
                    }
                    v3 = v3 - 1;
                    v18 = v4 - 1;
                    shadow_2 = v18;
                    v2 = v2 - 40;
                    local_70 = v2;
                    local_78 = 0;
                    v19 = (void *)local_60;
                    VCALL(v19, 69)(v19, local_78, &local_60, 0, 0) /* likely */;
                    v20 = (struct s_140e663c0_32 *)local_48;
                    if (v20 == NULL) {
                        v4 = v18;
                        goto continue_b44;
                    }
                    v21 = *(uint32_u *)&g_1424f2068;
                    if (v21 < 1) {
                        v4 = v18;
                    } else {
                        v22 = *(ptr_u *)&g_1424f2060;
                        v23 = 0;
                        v24 = 0;
                        v25 = *(uint64_u *)v22 != (uint64_t)v20;
                        v26 = 0;
                        v27 = v21;
                        do {
                            v28 = v23 + 1;
                            v24 = v24 + 1;
                            while (v24 < v21) {
                                if (v25 != (*(uint64_u *)(v22 + (v24 << 3)) != (uint64_t)v20)) break;
                                v28 = v28 + 1;
                                v24 = v24 + 1;
                            }
                            v29 = v28 - v23;
                            if (v25 == 0) goto continue_b27;
                            if (v26 != v23) {
                                memmove(v22 + ((int64_t)v26 << 3), v22 + ((int64_t)v23 << 3), (int64_t)v29 << 3) /* likely */;
                                v27 = v21;
                                v22 = *(ptr_u *)&g_1424f2060;
                                v20 = (struct s_140e663c0_32 *)local_48;
                            }
                            v26 = v26 + v29;
                        continue_b27:
                            v23 = v28;
                            v25 = v25 ^ 1;
                        } while (v23 < v27);
                        *(uint32_u *)&g_1424f2068 = v26;
                        v4 = shadow_2;
                        v2 = local_70;
                        this = (struct class_141c070c0 *)shadow_0;
                    }
                    if (v20 == NULL) goto continue_b44;
                    v20->f0x8_64 = 0;
                    v30 = v20->f0x0_64;
                    if (v30 != 0) {
                        sub_140324820(v30) /* likely */;
                        v20->f0x0_64 = 0;
                    }
                    sub_14038f780();
                    goto continue_b44;
                }
            }
        }
        if (v3 < v4) {
            v31 = (int64_t)v3 * 40;
            v32 = (uint32_t)(v4 - v3);
            do {
                sub_14030ad50(*(uint64_u *)v5 + v31);
                v31 = v31 + 40;
                v32 = v32 - 1;
            } while (v32 != 0);
            v4 = shadow_2;
        }
        v33 = (void *)this + 16;
        v34 = ~v3 + *(uint32_u *)v33;
        if (v34 != 0) {
            v35 = *(uint64_u *)v5;
            memmove(v35 + (int64_t)v3 * 40, v35 + (int64_t)v4 * 40, (int64_t)v34 * 40, v35) /* likely */;
        }
        *(uint32_u *)v33 = *(uint32_u *)v33 - 1;
        v36 = (void *)this + 20;
        v37 = sub_1402d7bd0(*(uint32_u *)v33, *(uint32_u *)v36, 40);
        if ((uint32_t)v37 != *(uint32_u *)v36) {
            *(uint32_u *)v36 = v37;
            v38 = *(uint64_u *)v5;
            if (v38 != 0 || (int32_t)v37 >= 1) {
                *(uint64_u *)v5 = sub_140324c10(v38, (uint32_t)(v37 * 5) << 3, 8) /* likely */;
            }
        }
        v3 = v3 - 1;
        v4 = v4 - 1;
        v2 = v2 - 40;
    continue_b44:
        v39 = v3 + 1;
        v40 = v4 + 1;
        shadow_2 = v40;
        v2 = v2 + 40;
        v1 = local_68;
        v3 = v39;
        v4 = v40;
    } while (v3 < *(int32_u *)((void *)this + 16));
    return;
}
