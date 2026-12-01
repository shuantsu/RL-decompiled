/* sub_140133a00 @ 0x140133a00
 * 1344 bytes, 44 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140133f40, unwind sub_140134030, unwind sub_140134120, unwind sub_140134210, unwind sub_140134300, unwind sub_1401343f0, unwind sub_140134420, unwind sub_140134440 (+3)
 * calls:
 *   0x140133a2f sub_1400fcbd0
 *   0x140133a5c class_141fff7e0::class_141fff7e0 (9)
 *   0x140133a69 class_141fff7e0::class_141fff7e0 (9)
 *   0x140133a75 class_141fff7e0::class_141fff7e0
 *   0x140133a7e sub_1400fcc80
 *   0x140133a96 sub_1400a1ae0
 *   0x140133aa6 sub_1400f0c60
 *   0x140133ab9 sub_1400b4790
 *   0x140133ac6 sub_1400a1ae0
 *   0x140133b91 free (import)
 *   0x140133c61 free (import)
 *   0x140133c73 class_141fff7e0::vf1
 *   0x140133c7c sub_1400fccc0
 *   0x140133c92 (indirect)
 *   0x140133c9d sub_1400a1ae0
 *   0x140133d81 free (import)
 *   0x140133e51 free (import)
 *   0x140133f21 free (import)
 *   0x140133f2a sub_1400fe630
 * structure: 26 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_140133a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140133a00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140133a00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140133a00_0) == 28, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x140133a00 sub_140133a00 (1344 bytes)
// likely: that there is no result (heuristic)
void sub_140133a00(struct s_140133a00_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28,
        v29, v31, v32, v33, v36, v37, v38, v39, v41, v42, v43, v46, v47, v48, v49;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v24, *v25, *v30, *v34, *v35, *v40, *v44, *v45, *v50;
    uint128_t local_168;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    sub_1400fcbd0(&local_168, a2, 48);
    local_168 = u128(0x142000320, 0x1420001b0);
    class_141fff7e0__ctor_9((struct class_141fff7e0 *)&local_c8, &local_168);
    class_141fff7e0__ctor_9((struct class_141fff7e0 *)&local_98, &local_168);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_68);
    if ((uint8_t)sub_1400fcc80(&local_168) == 0) {
        class_141fff7e0__vf1((struct class_141fff7e0 *)&local_68, &local_168);
    } else {
        sub_1400a1ae0(&local_68, &local_98);
        sub_1400f0c60(a1, &local_f8, &local_c8);
        sub_1400b4790(&local_f8, &local_128, 2);
        sub_1400a1ae0(&local_98, &local_128);
        local_128 = (uint64_t)&g_141fff7e0;
        v1 = local_118;
        v2 = local_110;
        v3 = v1 < v2 ? v1 : v2;
        v4 = (void *)local_108;
        if (v3 != 0) {
            v5 = v4 + (v3 << 3);
            v6 = v3 & 7;
            if (v6 == 0) {
                v7 = v3;
            } else {
                v8 = 0;
                do {
                    v5 = v5 - 8;
                    *(uint64_u *)v5 = 0;
                    v8 = v8 + 1;
                } while (v6 != v8);
                v7 = v3 - v8;
            }
            if (v3 - 1 >= 7) {
                v9 = 0;
                do {
                    v10 = v5 + (v9 << 3);
                    *(uint64_u *)(v10 - 8) = 0;
                    *(uint64_u *)(v10 - 16) = 0;
                    *(uint64_u *)(v10 - 24) = 0;
                    *(uint64_u *)(v10 - 32) = 0;
                    *(uint64_u *)(v10 - 40) = 0;
                    *(uint64_u *)(v10 - 48) = 0;
                    *(uint64_u *)(v10 - 56) = 0;
                    *(uint64_u *)(v10 - 64) = 0;
                    v9 = v9 - 8;
                } while (-v7 != v9);
            }
        }
        free(v4) /* likely */;
        local_f8 = (uint64_t)&g_141fff7e0;
        v11 = local_e8;
        v12 = local_e0;
        v13 = v11 < v12 ? v11 : v12;
        v14 = (void *)local_d8;
        if (v13 != 0) {
            v15 = v14 + (v13 << 3);
            v16 = v13 & 7;
            if (v16 == 0) {
                v17 = v13;
            } else {
                v18 = 0;
                do {
                    v15 = v15 - 8;
                    *(uint64_u *)v15 = 0;
                    v18 = v18 + 1;
                } while (v16 != v18);
                v17 = v13 - v18;
            }
            if (v13 - 1 >= 7) {
                v19 = 0;
                do {
                    v20 = v15 + (v19 << 3);
                    *(uint64_u *)(v20 - 8) = 0;
                    *(uint64_u *)(v20 - 16) = 0;
                    *(uint64_u *)(v20 - 24) = 0;
                    *(uint64_u *)(v20 - 32) = 0;
                    *(uint64_u *)(v20 - 40) = 0;
                    *(uint64_u *)(v20 - 48) = 0;
                    *(uint64_u *)(v20 - 56) = 0;
                    *(uint64_u *)(v20 - 64) = 0;
                    v19 = v19 - 8;
                } while (-v17 != v19);
            }
        }
        free(v14) /* likely */;
    }
    sub_1400fccc0(&local_168);
    VCALL(a1, 5)(a1, &local_c8, &local_68) /* likely */;
    sub_1400a1ae0((void *)a1 + 32, &local_98);
    a1->f0x18_32 = 0;
    local_68 = (uint64_t)&g_141fff7e0;
    v21 = local_58;
    v22 = local_50;
    v23 = v21 < v22 ? v21 : v22;
    v24 = (void *)local_48;
    if (v23 != 0) {
        v25 = v24 + (v23 << 3);
        v26 = v23 & 7;
        if (v26 == 0) {
            v27 = v23;
        } else {
            v28 = 0;
            do {
                v25 = v25 - 8;
                *(uint64_u *)v25 = 0;
                v28 = v28 + 1;
            } while (v26 != v28);
            v27 = v23 - v28;
        }
        if (v23 - 1 >= 7) {
            v29 = 0;
            do {
                v30 = v25 + (v29 << 3);
                *(uint64_u *)(v30 - 8) = 0;
                *(uint64_u *)(v30 - 16) = 0;
                *(uint64_u *)(v30 - 24) = 0;
                *(uint64_u *)(v30 - 32) = 0;
                *(uint64_u *)(v30 - 40) = 0;
                *(uint64_u *)(v30 - 48) = 0;
                *(uint64_u *)(v30 - 56) = 0;
                *(uint64_u *)(v30 - 64) = 0;
                v29 = v29 - 8;
            } while (-v27 != v29);
        }
    }
    free(v24) /* likely */;
    local_98 = (uint64_t)&g_141fff7e0;
    v31 = local_88;
    v32 = local_80;
    v33 = v31 < v32 ? v31 : v32;
    v34 = (void *)local_78;
    if (v33 != 0) {
        v35 = v34 + (v33 << 3);
        v36 = v33 & 7;
        if (v36 == 0) {
            v37 = v33;
        } else {
            v38 = 0;
            do {
                v35 = v35 - 8;
                *(uint64_u *)v35 = 0;
                v38 = v38 + 1;
            } while (v36 != v38);
            v37 = v33 - v38;
        }
        if (v33 - 1 >= 7) {
            v39 = 0;
            do {
                v40 = v35 + (v39 << 3);
                *(uint64_u *)(v40 - 8) = 0;
                *(uint64_u *)(v40 - 16) = 0;
                *(uint64_u *)(v40 - 24) = 0;
                *(uint64_u *)(v40 - 32) = 0;
                *(uint64_u *)(v40 - 40) = 0;
                *(uint64_u *)(v40 - 48) = 0;
                *(uint64_u *)(v40 - 56) = 0;
                *(uint64_u *)(v40 - 64) = 0;
                v39 = v39 - 8;
            } while (-v37 != v39);
        }
    }
    free(v34) /* likely */;
    local_c8 = (uint64_t)&g_141fff7e0;
    v41 = local_b8;
    v42 = local_b0;
    v43 = v41 < v42 ? v41 : v42;
    v44 = (void *)local_a8;
    if (v43 != 0) {
        v45 = v44 + (v43 << 3);
        v46 = v43 & 7;
        if (v46 == 0) {
            v47 = v43;
        } else {
            v48 = 0;
            do {
                v45 = v45 - 8;
                *(uint64_u *)v45 = 0;
                v48 = v48 + 1;
            } while (v46 != v48);
            v47 = v43 - v48;
        }
        if (v43 - 1 >= 7) {
            v49 = 0;
            do {
                v50 = v45 + (v49 << 3);
                *(uint64_u *)(v50 - 8) = 0;
                *(uint64_u *)(v50 - 16) = 0;
                *(uint64_u *)(v50 - 24) = 0;
                *(uint64_u *)(v50 - 32) = 0;
                *(uint64_u *)(v50 - 40) = 0;
                *(uint64_u *)(v50 - 48) = 0;
                *(uint64_u *)(v50 - 56) = 0;
                *(uint64_u *)(v50 - 64) = 0;
                v49 = v49 - 8;
            } while (-v47 != v49);
        }
    }
    free(v44) /* likely */;
    sub_1400fe630(&local_168);
    return;
}
