/* sub_14175a9f0 @ 0x14175a9f0
 * 837 bytes, 37 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb4b0, unwind sub_1419fb4bc
 * calls:
 *   0x14175aa4c sub_14175e900
 *   0x14175aaa7 sub_14175eaf0
 *   0x14175aac3 (indirect)
 *   0x14175ab0e sub_141760750
 *   0x14175ab27 (indirect)
 *   0x14175abd7 (indirect)
 *   0x14175ac2e (indirect)
 *   0x14175ac8e (indirect)
 *   0x14175accd (indirect)
 *   0x14175acfc (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read|write 8
 *   0x1425578e8 g_1425578e8 write 8
 * interface:
 *   signature: i8@rax sub_14175a9f0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175a9f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14175de70_0 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a9f0_2) == 32, "");

struct s_14175de70_0; /* likely: accessed elsewhere (types.h) */

// 0x14175a9f0 sub_14175a9f0 (837 bytes)
// likely: the result (heuristic)
int8_t sub_14175a9f0(uint32_t a1, struct s_14175de70_0 *a2, struct s_14175a9f0_2 *a3, uint32_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2, v4, v8, v12, v16, v18, v19, v25, v26, v32, v34, v36, v39;
    void *v3, *v5, *v6, *v9, *v17, *v22, *v23, *v24, *v27, *v28, *v30, *v33, *v35, *v37;
    int32_t v7, v10, v11, v13, v14;
    uint32_t v15, v20, v21, v29, v31, v38;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_40;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_40 = 0xfffffffffffffffe;
    v1 = as_f32(a5);
    if (f32_lessgreater(v1, 0.0f)) {
        if (a1 == 0) {
            v2 = a4;
        } else {
            *(uint64_u *)local_80 = 0;
            local_88 = 0;
            v2 = sub_14175eaf0(a2, a1, a4, &local_88, 0x42f00000);
            if ((uint32_t)v2 != 0) {
                v3 = (void *)local_88;
                v4 = sub_141760750(v3, *(uint32_u *)local_80, a2, a1, 35, &local_58, &local_6c, &local_68, &a5, v1);
                if (v3 == NULL) {
                    v2 = v4;
                } else {
                    v5 = *(ptr_u *)&g_1425578d0;
                    VCALL(v5, 5)(v5, v3, /*out rax*/ &v2) /* likely */;
                }
                if ((uint32_t)v4 != 0) {
                    *(uint32_u *)local_80 = 0;
                    *(uint32_u *)&local_80[4] = 0;
                    local_88 = 0;
                    v6 = (void *)local_68;
                    v7 = *(uint32_u *)v6;
                    if (v7 < 1) {
                        v8 = 0;
                        v9 = NULL;
                    } else {
                        local_78 = (uint32_t)v7;
                        v10 = 1;
                        v8 = 0;
                        v11 = 0;
                        v9 = NULL;
                        v12 = (uint32_t)v7;
                        do {
                            v13 = *(uint32_u *)(v6 + ((int64_t)v10 << 2));
                            local_70 = v13;
                            v14 = v10 + 1;
                            a5 = v14;
                            if (v13 < 3) {
                                v15 = v14;
                                v16 = v12;
                                goto continue_b27;
                            }
                            local_60 = v14;
                            v17 = v6 + (((int64_t)v14 + 2) << 2);
                            v18 = v14;
                            v19 = (int64_t)v13 - 2;
                            do {
                                v20 = *(uint32_u *)v17;
                                v21 = *(uint32_u *)(v17 - 4);
                                *(uint32_u *)local_50 = *(uint32_u *)(v6 + (v18 << 2));
                                *(uint32_u *)&local_50[4] = v21;
                                if ((uint32_t)v8 != (uint32_t)v11) goto continue_b25;
                                if (v11 == 0) {
                                    v11 = 16;
                                } else {
                                    v11 = v11 << 1;
                                }
                                *(uint32_u *)&local_80[4] = v11;
                                v22 = *(ptr_u *)&g_1425578d0;
                                v23 = (void *)VCALL(v22, 2)(v22, (int64_t)v11 * 12, 261) /* likely */;
                                local_88 = (uint64_t)v23;
                                if ((int32_t)v8 >= 1) {
                                    v24 = v23;
                                    v25 = (uint32_t)v8;
                                    do {
                                        v26 = (uint64_t)v9 - (uint64_t)v23 + (uint64_t)v24;
                                        *(uint64_u *)v24 = *(uint64_u *)v26;
                                        *(uint32_u *)(v24 + 8) = *(uint32_u *)(v26 + 8);
                                        v24 = v24 + 12;
                                        v25 = v25 - 1;
                                    } while (v25 != 0);
                                }
                                if (v9 != NULL) {
                                    v27 = *(ptr_u *)&g_1425578d0;
                                    VCALL(v27, 5)(v27, v9) /* likely */;
                                }
                                v9 = v23;
                                v6 = (void *)local_68;
                                v18 = local_60;
                            continue_b25:
                                v28 = v9 + (int64_t)(int32_t)v8 * 12;
                                *(uint64_u *)v28 = *(uint64_u *)local_50;
                                *(uint32_u *)(v28 + 8) = v20;
                                v29 = (uint32_t)v8 + 1;
                                *(uint32_u *)local_80 = v29;
                                v17 = v17 + 4;
                                v8 = v29;
                                v19 = v19 - 1;
                            } while (v19 != 0);
                            v15 = a5;
                            v16 = local_78;
                            v8 = v29;
                        continue_b27:
                            v10 = v15 + local_70;
                            v12 = v16 - 1;
                            local_78 = v12;
                        } while (v16 != 1);
                        a3 = (struct s_14175a9f0_2 *)shadow_2;
                    }
                    v30 = *(ptr_u *)&g_1425578d0;
                    VCALL(v30, 5)(v30, v6) /* likely */;
                    a3->f0x4_32 = v8 * 3;
                    a3->f0x8_32 = v8;
                    a3->f0x10_64 = local_58;
                    v31 = local_6c;
                    a3->f0x0_32 = v31;
                    a3->f0x18_64 = (uint64_t)v9;
                    local_88 = 0;
                    *(uint64_u *)local_80 = 0;
                    v32 = *(uint64_u *)&g_1425578e0;
                    if (v32 == 0) {
                    } else {
                        v33 = *(ptr_u *)&g_1425578d0;
                        VCALL(v33, 5)(v33, v32) /* likely */;
                        *(uint64_u *)&g_1425578e0 = 0;
                    }
                    *(uint64_u *)&g_1425578e8 = 0;
                    return 1;
                }
            } else {
                v34 = local_88;
                if (v34 != 0) {
                    v35 = *(ptr_u *)&g_1425578d0;
                    VCALL(v35, 5)(v35, v34, /*out rax*/ &v2) /* likely */;
                }
            }
        }
        v36 = *(uint64_u *)&g_1425578e0;
        if (v36 != 0) {
            v37 = *(ptr_u *)&g_1425578d0;
            VCALL(v37, 5)(v37, v36, /*out rax*/ &v2) /* likely */;
            *(uint64_u *)&g_1425578e0 = 0;
        }
        *(uint64_u *)&g_1425578e8 = 0;
    } else {
        v2 = sub_14175e900(a2, a1, &local_78, &a5, a4);
        if ((uint32_t)v2 != 0) {
            v38 = a5;
            a3->f0x4_32 = v38 * 3;
            a3->f0x8_32 = v38;
            a3->f0x10_64 = (uint64_t)a2;
            a3->f0x0_32 = a1;
            v39 = local_78;
            a3->f0x18_64 = v39;
            return 1;
        }
    }
    return 0;
}
