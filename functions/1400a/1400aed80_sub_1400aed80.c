/* sub_1400aed80 @ 0x1400aed80
 * 851 bytes, 44 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400af0e0, unwind sub_1400af1d0
 * calls:
 *   0x1400aee0a sub_1400c49b0
 *   0x1400aee16 sub_140092130
 *   0x1400aee36 memcpy (import)
 *   0x1400aeee4 free (import)
 *   0x1400aef03 memset (import)
 *   0x1400aef6a class_141fff7e0::class_141fff7e0 (2)
 *   0x1400aef96 sub_1400a1ae0
 *   0x1400af061 free (import)
 * structure: 26 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251de80 g_14251de80 arg
 * interface:
 *   signature: i64@rax sub_1400aed80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400aed80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aed80_0) == 44, "");

// 0x1400aed80 sub_1400aed80 (851 bytes)
// likely: the result (heuristic)
struct s_1400aed80_0 *sub_1400aed80(struct s_1400aed80_0 *a1)
{
    uint64_t v1, v3, v4, v7, v10, v11, v12, v13, v14, v17, v18, v19, v21, v24, v25, v26, v27, v28, v30,
        v31, v32, v33, v35;
    void *v2, *v6, *v9, *v15, *v16, *v20, *v23, *v29, *v34;
    uint32_t v5, v8, v22;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint64_u *)v2;
    if (a1->f0x28_32 != 1) {
        *(uint64_u *)v2 = v3 - 1;
        if (v3 != 0) {
            return a1;
        }
        if (v1 >= 2) {
            v4 = 1;
            v5 = 2;
            do {
                v6 = v2 + (v4 << 3);
                v7 = *(uint64_u *)v6;
                *(uint64_u *)v6 = v7 - 1;
                if (v7 != 0) {
                    return a1;
                }
                v4 = v5;
                v5 = v5 + 1;
            } while (v1 > v4);
        }
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_70, &g_14251de80);
        v8 = local_48;
        if (v8 == 1) {
            local_48 = 1 - v8;
        } else {
            v9 = (void *)local_50;
            if (*(uint64_u *)v9 == 0) {
                v10 = local_58;
                while (v10 != 0) {
                    v11 = v10 - 1;
                    if (*(uint64_u *)(v9 + (v10 << 3) - 8) != 0) {
                        if ((uint32_t)v11 == -1) break;
                        local_48 = 1 - v8;
                        break;
                    }
                    v10 = v11;
                }
            } else {
                local_48 = 1 - v8;
            }
        }
        sub_1400a1ae0(a1, &local_70);
        local_70 = (uint64_t)&g_141fff7e0;
        v12 = local_60;
        v13 = local_58;
        v14 = v12 < v13 ? v12 : v13;
        v15 = (void *)local_50;
        if (v14 == 0) {
            v16 = (void *)__clobbered_rdx;
            free(v15, v16, v13) /* likely */;
            return a1;
        }
        v16 = v15 + (v14 << 3);
        v13 = v14 - 1;
        v17 = v14 & 7;
        if (v17 != 0) {
            v18 = 0;
            do {
                v16 = v16 - 8;
                *(uint64_u *)v16 = 0;
                v18 = v18 + 1;
            } while (v17 != v18);
            v14 = v14 - v18;
        }
        if (v13 >= 7) {
            v19 = 0;
            do {
                v20 = v16 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v14 != v19);
        }
        free(v15, v16, v13) /* likely */;
    } else {
        *(uint64_u *)v2 = v3 + 1;
        if (v3 != -1) {
            return a1;
        }
        if (v1 >= 2) {
            v21 = 1;
            v22 = 2;
            do {
                v23 = v2 + (v21 << 3);
                v24 = *(uint64_u *)v23;
                *(uint64_u *)v23 = v24 + 1;
                if (v24 != -1) {
                    return a1;
                }
                v21 = v22;
                v22 = v22 + 1;
            } while (v1 > v21);
        }
        v25 = a1->f0x18_64;
        v26 = v25 << 1;
        if (v25 >= v26) {
            v26 = v25;
        } else {
            sub_1400c49b0(v26);
            v27 = sub_140092130(v25 << 4) /* likely */;
            v28 = v25 << 3;
            if (v28 != 0 && v27 != 0) {
                memcpy(v27, v2, v28) /* likely */;
            }
            if (v25 != 0) {
                v29 = v2 + v28;
                v30 = v25 & 7;
                if (v30 == 0) {
                    v31 = v25;
                } else {
                    v32 = 0;
                    do {
                        v29 = v29 - 8;
                        *(uint64_u *)v29 = 0;
                        v32 = v32 + 1;
                    } while (v30 != v32);
                    v31 = v25 - v32;
                }
                if (v25 - 1 >= 7) {
                    v33 = 0;
                    do {
                        v34 = v29 + (v33 << 3);
                        *(uint64_u *)(v34 - 8) = 0;
                        *(uint64_u *)(v34 - 16) = 0;
                        *(uint64_u *)(v34 - 24) = 0;
                        *(uint64_u *)(v34 - 32) = 0;
                        *(uint64_u *)(v34 - 40) = 0;
                        *(uint64_u *)(v34 - 48) = 0;
                        *(uint64_u *)(v34 - 56) = 0;
                        *(uint64_u *)(v34 - 64) = 0;
                        v33 = v33 - 8;
                    } while (-v31 != v33);
                }
            }
            free(v2) /* likely */;
            a1->f0x20_64 = v27;
            v35 = a1->f0x18_64;
            memset(v27 + (v35 << 3), 0, (v26 - v35) << 3) /* likely */;
            a1->f0x18_64 = v26;
            v2 = (void *)a1->f0x20_64;
        }
        a1->f0x10_64 = 0x1fffffffffffffff;
        *(uint64_u *)(v2 + ((v26 & 0x3ffffffffffffffe) << 2)) = 1;
    }
    return a1;
}
