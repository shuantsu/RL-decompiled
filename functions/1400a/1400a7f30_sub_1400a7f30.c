/* sub_1400a7f30 @ 0x1400a7f30
 * 907 bytes, 46 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a82d0, unwind sub_1400a83c0, unwind sub_1400a83e0, unwind sub_1400a84d0, unwind sub_1400a85d0
 * calls:
 *   0x1400a804c (indirect)
 *   0x1400a8088 class_141fff7e0::class_141fff7e0 (12)
 *   0x1400a8096 sub_1400a1870
 *   0x1400a80a6 sub_1400b03f0
 *   0x1400a8171 free (import)
 *   0x1400a81d0 (indirect)
 *   0x1400a82b1 free (import)
 * structure: 23 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400a7f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a7f30_0) == 44, "");

// 0x1400a7f30 sub_1400a7f30 (907 bytes)
// likely: that there is no result (heuristic)
void sub_1400a7f30(struct s_1400a7f30_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v9, v10, v12, v13, v16, v17, v18, v19, v20, v23, v24, v25, v27, v28, v30, v31,
        v32, v35, v36, v37, v38;
    uint8_t v3, v29;
    void *v5, *v21, *v22, *v26, *v33, *v34, *v39;
    uint32_t v6, v7, v8, v11, v14, v15;
    uint8_t local_98[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_68[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a4 == 0 || a1->f0x28_32 != 1) {
        if (a3 == 0) {
            return;
        }
        v1 = a3 - 1;
        v2 = (a3 << 3) - 8;
        do {
            if (v1 >> 3 >= a1->f0x18_64) {
                v3 = 0;
            } else {
                v3 = *(uint64_u *)(a1->f0x20_64 + (v1 & 0xfffffffffffffff8)) >> ((uint8_t)v2 & 0x38);
            }
            *(uint8_t *)local_98 = v3;
            VCALL(a2, 6)(a2, local_98, 1, 0, 1) /* likely */;
            v1 = v1 - 1;
            v2 = v2 - 8;
        } while (v1 != -1);
    } else {
        v4 = a1->f0x18_64;
        v5 = (void *)a1->f0x20_64;
        v6 = -(uint32_t)(v4 << 3);
        for (;;) {
            if (v4 == 0) {
                v7 = 0;
                break;
            }
            v8 = v6 + 8;
            v9 = v4 - 1;
            if (*(uint64_u *)(v5 + (v4 << 3) - 8) != 0) {
                if ((uint32_t)v9 == -1) {
                    v7 = 0;
                    break;
                }
                v10 = *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v9 << 3));
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v12 = 0;
                    v13 = 64;
                    do {
                        v14 = v12 + v13;
                        v15 = v14 >> 1;
                        if (v10 >> ((uint8_t)(v14 >> 1) & 0x3f) == 0) {
                            v13 = v15;
                        } else {
                            v12 = v15;
                        }
                    } while ((uint32_t)v13 - (uint32_t)v12 > 8);
                    v11 = (uint32_t)v13 >> 3;
                }
                v7 = v11 - v8;
                break;
            }
            v4 = v9;
            v6 = v8;
        }
        v16 = v7;
        v17 = (v16 < a3 ? a3 : v16) << 3;
        class_141fff7e0__ctor_12((struct class_141fff7e0 *)local_68, 0, (v17 + 64) >> 6);
        sub_1400a1870(local_68, v17, 1);
        sub_1400b03f0(local_68, local_98, a1);
        *(ptr_u *)local_68 = (void *)&g_141fff7e0;
        v18 = local_58;
        v19 = local_50;
        v20 = v18 < v19 ? v18 : v19;
        v21 = (void *)local_48;
        if (v20 == 0) {
            v22 = (void *)__clobbered_rdx;
        } else {
            v22 = v21 + (v20 << 3);
            v19 = v20 - 1;
            v23 = v20 & 7;
            if (v23 != 0) {
                v24 = 0;
                do {
                    v22 = v22 - 8;
                    *(uint64_u *)v22 = 0;
                    v24 = v24 + 1;
                } while (v23 != v24);
                v20 = v20 - v24;
            }
            if (v19 >= 7) {
                v25 = 0;
                do {
                    v26 = v22 + (v25 << 3);
                    *(uint64_u *)(v26 - 8) = 0;
                    *(uint64_u *)(v26 - 16) = 0;
                    *(uint64_u *)(v26 - 24) = 0;
                    *(uint64_u *)(v26 - 32) = 0;
                    *(uint64_u *)(v26 - 40) = 0;
                    *(uint64_u *)(v26 - 48) = 0;
                    *(uint64_u *)(v26 - 56) = 0;
                    *(uint64_u *)(v26 - 64) = 0;
                    v25 = v25 - 8;
                } while (-v20 != v25);
            }
        }
        free(v21, v22, v19) /* likely */;
        if (a3 != 0) {
            v27 = a3 - 1;
            v28 = (a3 << 3) - 8;
            do {
                if (v27 >> 3 >= local_80) {
                    v29 = 0;
                } else {
                    v29 = *(uint64_u *)(local_78 + (v27 & 0xfffffffffffffff8)) >> ((uint8_t)v28 & 0x38);
                }
                *(uint8_t *)local_68 = v29;
                VCALL(a2, 6)(a2, local_68, 1, 0, 1) /* likely */;
                v27 = v27 - 1;
                v28 = v28 - 8;
            } while (v27 != -1);
        }
        *(ptr_u *)local_98 = (void *)&g_141fff7e0;
        v30 = local_88;
        v31 = local_80;
        v32 = v30 < v31 ? v30 : v31;
        v33 = (void *)local_78;
        if (v32 == 0) {
            free(v33) /* likely */;
            return;
        }
        v34 = v33 + (v32 << 3);
        v35 = v32 & 7;
        if (v35 == 0) {
            v36 = v32;
        } else {
            v37 = 0;
            do {
                v34 = v34 - 8;
                *(uint64_u *)v34 = 0;
                v37 = v37 + 1;
            } while (v35 != v37);
            v36 = v32 - v37;
        }
        if (v32 - 1 >= 7) {
            v38 = 0;
            do {
                v39 = v34 + (v38 << 3);
                *(uint64_u *)(v39 - 8) = 0;
                *(uint64_u *)(v39 - 16) = 0;
                *(uint64_u *)(v39 - 24) = 0;
                *(uint64_u *)(v39 - 32) = 0;
                *(uint64_u *)(v39 - 40) = 0;
                *(uint64_u *)(v39 - 48) = 0;
                *(uint64_u *)(v39 - 56) = 0;
                *(uint64_u *)(v39 - 64) = 0;
                v38 = v38 - 8;
            } while (-v36 != v38);
        }
        free(v33) /* likely */;
    }
    return;
}
