/* sub_1400a7920 @ 0x1400a7920
 * 823 bytes, 44 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a7c70, unwind sub_1400a7d60, unwind sub_1400a7e50, unwind sub_1400a7e80
 * calls:
 *   0x1400a79f6 class_141fff7e0::class_141fff7e0 (12)
 *   0x1400a7a04 sub_1400a1870
 *   0x1400a7a11 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400a7a76 sub_1400b4cb0
 *   0x1400a7b44 free (import)
 *   0x1400a7c11 free (import)
 * structure: 24 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_1400a7920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a7920_0) == 44, "");

// 0x1400a7920 sub_1400a7920 (823 bytes)
// likely: the result (heuristic)
int32_t sub_1400a7920(struct s_1400a7920_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v7, v8, v10, v11, v16, v17, v20, v21, v22, v23, v24, v25, v27, v28, v30, v31,
        v32, v35, v36, v37;
    void *v2, *v19, *v26, *v29, *v33, *v34, *v38;
    uint32_t v4, v6, v9, v12, v13, v14, v15, v18;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = v1;
    v4 = -(uint32_t)(v1 << 3);
    for (;;) {
        if (v3 == 0) {
            v5 = 1;
            break;
        }
        v6 = v4 + 8;
        v7 = v3 - 1;
        if (*(uint64_u *)(v2 + (v3 << 3) - 8) != 0) {
            if ((uint32_t)v7 == -1) {
                v5 = 1;
                break;
            }
            v8 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v7 << 3));
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = 0;
                v11 = 64;
                do {
                    v12 = v10 + v11;
                    v13 = v12 >> 1;
                    if (v8 >> ((uint8_t)(v12 >> 1) & 0x3f) == 0) {
                        v11 = v13;
                    } else {
                        v10 = v13;
                    }
                } while ((uint32_t)v11 - (uint32_t)v10 > 8);
                v9 = (uint32_t)v11 >> 3;
            }
            v14 = v9 - v6;
            v5 = v14 > 1 ? v14 : 1;
            break;
        }
        v3 = v7;
        v4 = v6;
    }
    if (a2 == 0) {
        return v5;
    }
    if (a1->f0x28_32 != 1) {
        v15 = v5 - 1;
        v16 = v15;
        if (v16 >> 3 < v1) {
            v5 = (((uint32_t)(*(uint64_u *)(v2 + (v16 & 0xfffffffffffffff8)) >> (((uint8_t)v15 << 3) & 0x38)) >> 7) & 1) + (uint32_t)v5;
        }
    } else {
        v17 = (uint32_t)((v5 << 3) - 1);
        class_141fff7e0__ctor_12((struct class_141fff7e0 *)&local_70, 0, (v17 + 64) >> 6);
        sub_1400a1870(&local_70, v17, 1);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_a0, &local_70);
        v18 = local_78;
        if (v18 != 1) {
            v19 = (void *)local_80;
            if (*(uint64_u *)v19 == 0) {
                v20 = local_88;
                v21 = v20;
                while (v21 != 0) {
                    v22 = v21 - 1;
                    if (*(uint64_u *)(v19 + (v21 << 3) - 8) != 0) {
                        if ((uint32_t)v22 != -1) {
                            local_78 = 1 - v18;
                            v20 = local_88;
                            break;
                        }
                        break;
                    }
                    v21 = v22;
                }
            } else {
                local_78 = 1 - v18;
                v20 = local_88;
            }
        } else {
            v19 = (void *)local_80;
            local_78 = 1 - v18;
            v20 = local_88;
        }
        v23 = sub_1400b4cb0(a1, &local_a0);
        local_a0 = (uint64_t)&g_141fff7e0;
        v24 = local_90;
        v25 = v24 < v20 ? v24 : v20;
        if (v25 != 0) {
            v26 = v19 + (v25 << 3);
            v24 = v25 & 7;
            if (v24 == 0) {
                v27 = v25;
            } else {
                v28 = 0;
                do {
                    v26 = v26 - 8;
                    *(uint64_u *)v26 = 0;
                    v28 = v28 + 1;
                } while (v24 != v28);
                v27 = v25 - v28;
            }
            if (v25 - 1 >= 7) {
                v24 = 0;
                do {
                    v29 = v26 + (v24 << 3);
                    *(uint64_u *)(v29 - 8) = 0;
                    *(uint64_u *)(v29 - 16) = 0;
                    *(uint64_u *)(v29 - 24) = 0;
                    *(uint64_u *)(v29 - 32) = 0;
                    *(uint64_u *)(v29 - 40) = 0;
                    *(uint64_u *)(v29 - 48) = 0;
                    *(uint64_u *)(v29 - 56) = 0;
                    *(uint64_u *)(v29 - 64) = 0;
                    v24 = v24 - 8;
                } while (-v27 != v24);
            }
        }
        free(v19, v24) /* likely */;
        local_70 = (uint64_t)&g_141fff7e0;
        v30 = local_60;
        v31 = local_58;
        v32 = v30 < v31 ? v30 : v31;
        v33 = (void *)local_50;
        if (v32 == 0) {
            v34 = (void *)__clobbered_rdx;
            free(v33, v34, v31) /* likely */;
            return (uint64_t)(((uint32_t)v23 >> 31) + (uint32_t)v5);
        }
        v34 = v33 + (v32 << 3);
        v31 = v32 - 1;
        v35 = v32 & 7;
        if (v35 != 0) {
            v36 = 0;
            do {
                v34 = v34 - 8;
                *(uint64_u *)v34 = 0;
                v36 = v36 + 1;
            } while (v35 != v36);
            v32 = v32 - v36;
        }
        if (v31 >= 7) {
            v37 = 0;
            do {
                v38 = v34 + (v37 << 3);
                *(uint64_u *)(v38 - 8) = 0;
                *(uint64_u *)(v38 - 16) = 0;
                *(uint64_u *)(v38 - 24) = 0;
                *(uint64_u *)(v38 - 32) = 0;
                *(uint64_u *)(v38 - 40) = 0;
                *(uint64_u *)(v38 - 48) = 0;
                *(uint64_u *)(v38 - 56) = 0;
                *(uint64_u *)(v38 - 64) = 0;
                v37 = v37 - 8;
            } while (-v32 != v37);
        }
        free(v33, v34, v31) /* likely */;
        v5 = ((uint32_t)v23 >> 31) + (uint32_t)v5;
    }
    return v5;
}
