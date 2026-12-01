/* sub_1400b4df0 @ 0x1400b4df0
 * 1755 bytes, 62 blocks, 378 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b54e0, unwind sub_1400b55e0, unwind sub_1400b5610, unwind sub_1400b5640, unwind sub_1400b5670, unwind sub_1400b56a0, unwind sub_1400b56d0, unwind sub_1400b57c0 (+3)
 * calls:
 *   0x1400b4e29 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400b4f85 sub_140092130
 *   0x1400b506a class_141fff7e0::class_141fff7e0 (12)
 *   0x1400b5080 sub_1400a1870
 *   0x1400b509f sub_1400a1ae0
 *   0x1400b50ad sub_1400b3c40
 *   0x1400b50bb sub_1400b03f0
 *   0x1400b50cc sub_1400be580
 *   0x1400b50d7 sub_1400a1ae0
 *   0x1400b519a free (import)
 *   0x1400b525a free (import)
 *   0x1400b531a free (import)
 *   0x1400b5325 sub_1400b4cb0
 *   0x1400b5344 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400b540a free (import)
 *   0x1400b54ca free (import)
 * structure: 38 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 *   0x14251de50 g_14251de50 arg
 * interface:
 *   signature: i64@rax sub_1400b4df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b4df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4df0_0) == 44, "");

// 0x1400b4df0 sub_1400b4df0 (1755 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b4df0(struct s_1400b4df0_0 *a1, struct class_141fff7e0 *a2)
{
    void *v1, *v6, *v20, *v21, *v27, *v28, *v34, *v35, *v41, *v42, *v48, *v49;
    uint64_t v2, v3, v4, v5, v10, v11, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v26, v29, v30,
        v31, v32, v33, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v50, v51;
    uint32_t v7, v8, v9, v14, v15;
    uint64_t local_140;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a1->f0x28_32 == 1) {
        class_141fff7e0__ctor_2(a2, &g_14251de50);
        return (uint64_t)a2;
    }
    v1 = (void *)a1->f0x20_64;
    if (*(uint64_u *)v1 == 0) {
        v2 = a1->f0x18_64;
        for (;;) {
            if (v2 == 0) {
                class_141fff7e0__ctor_2(a2, &g_14251de50);
                return (uint64_t)a2;
            }
            v3 = v2 - 1;
            if (*(uint64_u *)(v1 + (v2 << 3) - 8) == 0) {
                v2 = v3;
            } else {
                break;
            }
        }
        if ((uint32_t)v3 == -1) {
            class_141fff7e0__ctor_2(a2, &g_14251de50);
            return (uint64_t)a2;
        }
    }
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    local_b0 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_a0 = 0x1fffffffffffffff;
    *(uint64_u *)&local_a0[8] = 2;
    v4 = sub_140092130(16) /* likely */;
    local_90 = v4;
    local_88 = 0;
    *(uint128_u *)v4 = 0;
    v5 = a1->f0x18_64;
    v6 = (void *)a1->f0x20_64;
    v7 = -((uint32_t)v5 << 6);
    for (;;) {
        if (v5 == 0) {
            v8 = 0;
            break;
        }
        v9 = v7 + 64;
        v10 = v5 - 1;
        if (*(uint64_u *)(v6 + (v5 << 3) - 8) != 0) {
            if ((uint32_t)v10 == -1) {
                v8 = 0;
                break;
            }
            v11 = *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v10 << 3));
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = 0;
                v12 = 64;
                do {
                    v14 = v13 + v12;
                    v15 = v14 >> 1;
                    if (v11 >> ((uint8_t)(v14 >> 1) & 0x3f) == 0) {
                        v12 = v15;
                    } else {
                        v13 = v15;
                    }
                } while ((uint32_t)v12 - (uint32_t)v13 > 1);
            }
            v8 = (uint32_t)v12 - v9;
            break;
        }
        v5 = v10;
        v7 = v9;
    }
    v16 = (v8 + 1) >> 1;
    class_141fff7e0__ctor_12((struct class_141fff7e0 *)&local_80, 0, (v16 + 64) >> 6);
    local_50 = (uint64_t)a2;
    sub_1400a1870(&local_80, v16, 1);
    do {
        sub_1400a1ae0(&local_b0, &local_80);
        sub_1400b3c40(a1, &local_e0, &local_b0);
        sub_1400b03f0(&local_b0, &local_110, &local_e0);
        sub_1400be580(&local_110, &local_140, 1);
        sub_1400a1ae0(&local_80, &local_140);
        local_140 = (uint64_t)&g_141fff7e0;
        v17 = local_130;
        v18 = local_128;
        v19 = v17 < v18 ? v17 : v18;
        v20 = (void *)local_120;
        if (v19 != 0) {
            v21 = v20 + (v19 << 3);
            v22 = v19 & 7;
            v23 = v19;
            while (v22 != 0) {
                v23 = v23 - 1;
                v21 = v21 - 8;
                *(uint64_u *)v21 = 0;
                v22 = v22 - 1;
            }
            if (v19 - 1 >= 7) {
                do {
                    *(uint64_u *)(v21 - 8) = 0;
                    *(uint64_u *)(v21 - 16) = 0;
                    *(uint64_u *)(v21 - 24) = 0;
                    *(uint64_u *)(v21 - 32) = 0;
                    *(uint64_u *)(v21 - 40) = 0;
                    *(uint64_u *)(v21 - 48) = 0;
                    *(uint64_u *)(v21 - 56) = 0;
                    v21 = v21 - 64;
                    *(uint64_u *)v21 = 0;
                    v23 = v23 - 8;
                } while (v23 != 0);
            }
        }
        free(v20) /* likely */;
        local_110 = (uint64_t)&g_141fff7e0;
        v24 = local_100;
        v25 = local_f8;
        v26 = v24 < v25 ? v24 : v25;
        v27 = (void *)local_f0;
        if (v26 != 0) {
            v28 = v27 + (v26 << 3);
            v29 = v26 & 7;
            v30 = v26;
            while (v29 != 0) {
                v30 = v30 - 1;
                v28 = v28 - 8;
                *(uint64_u *)v28 = 0;
                v29 = v29 - 1;
            }
            if (v26 - 1 >= 7) {
                do {
                    *(uint64_u *)(v28 - 8) = 0;
                    *(uint64_u *)(v28 - 16) = 0;
                    *(uint64_u *)(v28 - 24) = 0;
                    *(uint64_u *)(v28 - 32) = 0;
                    *(uint64_u *)(v28 - 40) = 0;
                    *(uint64_u *)(v28 - 48) = 0;
                    *(uint64_u *)(v28 - 56) = 0;
                    v28 = v28 - 64;
                    *(uint64_u *)v28 = 0;
                    v30 = v30 - 8;
                } while (v30 != 0);
            }
        }
        free(v27) /* likely */;
        local_e0 = (uint64_t)&g_141fff7e0;
        v31 = local_d0;
        v32 = local_c8;
        v33 = v31 < v32 ? v31 : v32;
        v34 = (void *)local_c0;
        if (v33 == 0) goto continue_b45;
        v35 = v34 + (v33 << 3);
        v36 = v33 & 7;
        v37 = v33;
        while (v36 != 0) {
            v37 = v37 - 1;
            v35 = v35 - 8;
            *(uint64_u *)v35 = 0;
            v36 = v36 - 1;
        }
        if (v33 - 1 < 7) goto continue_b45;
        do {
            *(uint64_u *)(v35 - 8) = 0;
            *(uint64_u *)(v35 - 16) = 0;
            *(uint64_u *)(v35 - 24) = 0;
            *(uint64_u *)(v35 - 32) = 0;
            *(uint64_u *)(v35 - 40) = 0;
            *(uint64_u *)(v35 - 48) = 0;
            *(uint64_u *)(v35 - 56) = 0;
            v35 = v35 - 64;
            *(uint64_u *)v35 = 0;
            v37 = v37 - 8;
        } while (v37 != 0);
    continue_b45:
        free(v34) /* likely */;
    } while ((int32_t)sub_1400b4cb0(&local_80, &local_b0) < 0);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)local_50, &local_b0);
    local_80 = (uint64_t)&g_141fff7e0;
    v38 = local_70;
    v39 = local_68;
    v40 = v38 < v39 ? v38 : v39;
    v41 = (void *)local_60;
    if (v40 != 0) {
        v42 = v41 + (v40 << 3);
        v43 = v40 & 7;
        v44 = v40;
        while (v43 != 0) {
            v44 = v44 - 1;
            v42 = v42 - 8;
            *(uint64_u *)v42 = 0;
            v43 = v43 - 1;
        }
        if (v40 - 1 >= 7) {
            do {
                *(uint64_u *)(v42 - 8) = 0;
                *(uint64_u *)(v42 - 16) = 0;
                *(uint64_u *)(v42 - 24) = 0;
                *(uint64_u *)(v42 - 32) = 0;
                *(uint64_u *)(v42 - 40) = 0;
                *(uint64_u *)(v42 - 48) = 0;
                *(uint64_u *)(v42 - 56) = 0;
                v42 = v42 - 64;
                *(uint64_u *)v42 = 0;
                v44 = v44 - 8;
            } while (v44 != 0);
        }
    }
    free(v41) /* likely */;
    local_b0 = (uint64_t)&g_141fff7e0;
    v45 = *(uint64_u *)local_a0;
    v46 = *(uint64_u *)&local_a0[8];
    v47 = v45 < v46 ? v45 : v46;
    v48 = (void *)local_90;
    a2 = (struct class_141fff7e0 *)local_50;
    if (v47 == 0) {
        free(v48) /* likely */;
        return (uint64_t)a2;
    }
    v49 = v48 + (v47 << 3);
    v50 = v47 & 7;
    v51 = v47;
    while (v50 != 0) {
        v51 = v51 - 1;
        v49 = v49 - 8;
        *(uint64_u *)v49 = 0;
        v50 = v50 - 1;
    }
    if (v47 - 1 >= 7) {
        do {
            *(uint64_u *)(v49 - 8) = 0;
            *(uint64_u *)(v49 - 16) = 0;
            *(uint64_u *)(v49 - 24) = 0;
            *(uint64_u *)(v49 - 32) = 0;
            *(uint64_u *)(v49 - 40) = 0;
            *(uint64_u *)(v49 - 48) = 0;
            *(uint64_u *)(v49 - 56) = 0;
            v49 = v49 - 64;
            *(uint64_u *)v49 = 0;
            v51 = v51 - 8;
        } while (v51 != 0);
    }
    free(v48) /* likely */;
    return (uint64_t)a2;
}
