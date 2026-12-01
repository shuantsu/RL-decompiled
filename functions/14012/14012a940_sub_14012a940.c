/* sub_14012a940 @ 0x14012a940
 * 920 bytes, 33 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012ace0, unwind sub_14012add0, unwind sub_14012ae00, unwind sub_14012aef0
 * calls:
 *   0x14012a976 (indirect)
 *   0x14012a987 (indirect)
 *   0x14012a990 sub_14012d600
 *   0x14012a99e (indirect)
 *   0x14012a9aa (indirect)
 *   0x14012a9b9 (indirect)
 *   0x14012a9c8 sub_14012d600
 *   0x14012aa71 free (import)
 *   0x14012aa7e sub_140092130
 *   0x14012aaa1 (indirect)
 *   0x14012aab7 class_141fff7e0::class_141fff7e0 (7)
 *   0x14012aac9 (indirect)
 *   0x14012ab91 free (import)
 *   0x14012ab9a sub_1400a7890
 *   0x14012aba4 sub_14012d600
 *   0x14012abb0 sub_1400ad5a0
 *   0x14012abbc sub_1400a1ae0
 *   0x14012abd0 sub_1400a7eb0
 *   0x14012aca1 free (import)
 *   0x14012acc2 class_141ffeeb0::class_141ffeeb0 (14)
 *   0x14012acd1 _CxxThrowException (import)
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142218bd8 g_142218bd8 arg
 * interface:
 *   signature: void sub_14012a940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140129e50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14012a940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a940_1) == 72, "");

struct s_14012a940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a940_0) == 24, "");

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x14012a940 sub_14012a940 (920 bytes)
// likely: that there is no result (heuristic)
void sub_14012a940(struct s_14012a940_0 *a1, struct s_14012a940_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v8, *v13, *v14, *v18, *v19, *v24, *v29, *v30, *v35;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27,
        v28, v31, v32, v33, v34;
    uint8_t local_f8[64];
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    VCALL(a1, 17)(a1, local_b8) /* likely */;
    v1 = (void *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
    v2 = sub_14012d600(a1);
    v3 = (void *)VCALL(a2, 19)(a2) /* likely */;
    v4 = VCALL(v3, 8)(v3) /* likely */;
    if (v2 < VCALL(v1, 1)(v1, local_b0, (uint32_t)v4) /* likely */) {
        class_141ffeeb0__ctor_14((struct class_141ffeeb0 *)local_f8);
        _CxxThrowException(local_f8, &g_142218bd8) /* likely */;
        __trap("ud");
    }
    v5 = (sub_14012d600(a1) + 7) >> 3;
    v6 = a2->f0x38_64;
    v7 = a2->f0x40_64;
    if (v6 != v5) {
        if (v6 != 0) {
            v8 = (void *)(v7 + v6);
            v9 = v6 & 7;
            if (v9 == 0) {
                v10 = v6;
            } else {
                v11 = 0;
                do {
                    v8 = v8 - 1;
                    *(uint8_t *)v8 = 0;
                    v11 = v11 + 1;
                } while (v9 != v11);
                v10 = v6 - v11;
            }
            if (v6 - 1 >= 7) {
                v12 = 0;
                do {
                    v13 = v8 + v12;
                    *(uint8_t *)(v13 - 1) = 0;
                    *(uint8_t *)(v13 - 2) = 0;
                    *(uint8_t *)(v13 - 3) = 0;
                    *(uint8_t *)(v13 - 4) = 0;
                    *(uint8_t *)(v13 - 5) = 0;
                    *(uint8_t *)(v13 - 6) = 0;
                    *(uint8_t *)(v13 - 7) = 0;
                    *(uint8_t *)(v13 - 8) = 0;
                    v12 = v12 - 8;
                } while (-v10 != v12);
            }
        }
        free(v7) /* likely */;
        if (v5 == 0) {
            v7 = 0;
        } else {
            v7 = sub_140092130(v5) /* likely */;
        }
    }
    a2->f0x40_64 = v7;
    a2->f0x38_64 = v5;
    a2->f0x30_64 = 0xffffffffffffffff;
    v14 = (void *)VCALL(&a1->f0x10_64, 2)((void *)a1 + 16) /* likely */;
    class_141fff7e0__ctor_7((struct class_141fff7e0 *)&local_a8, a3, a4, 0);
    VCALL(v14, 7)(v14, &local_78, &local_a8) /* likely */;
    local_a8 = (uint64_t)&g_141fff7e0;
    v15 = local_98;
    v16 = local_90;
    v17 = v15 < v16 ? v15 : v16;
    v18 = (void *)local_88;
    if (v17 != 0) {
        v19 = v18 + (v17 << 3);
        v20 = v17 & 7;
        if (v20 == 0) {
            v21 = v17;
        } else {
            v22 = 0;
            do {
                v19 = v19 - 8;
                *(uint64_u *)v19 = 0;
                v22 = v22 + 1;
            } while (v20 != v22);
            v21 = v17 - v22;
        }
        if (v17 - 1 >= 7) {
            v23 = 0;
            do {
                v24 = v19 + (v23 << 3);
                *(uint64_u *)(v24 - 8) = 0;
                *(uint64_u *)(v24 - 16) = 0;
                *(uint64_u *)(v24 - 24) = 0;
                *(uint64_u *)(v24 - 32) = 0;
                *(uint64_u *)(v24 - 40) = 0;
                *(uint64_u *)(v24 - 48) = 0;
                *(uint64_u *)(v24 - 56) = 0;
                *(uint64_u *)(v24 - 64) = 0;
                v23 = v23 - 8;
            } while (-v21 != v23);
        }
    }
    free(v18) /* likely */;
    v25 = sub_1400a7890(&local_78);
    if (sub_14012d600(a1) < (uint32_t)v25) {
        sub_1400a1ae0(&local_78, sub_1400ad5a0());
    }
    sub_1400a7eb0(&local_78, a2->f0x40_64, a2->f0x38_64, 0);
    local_78 = (uint64_t)&g_141fff7e0;
    v26 = local_68;
    v27 = local_60;
    v28 = v26 < v27 ? v26 : v27;
    v29 = (void *)local_58;
    if (v28 == 0) {
        free(v29) /* likely */;
        return;
    }
    v30 = v29 + (v28 << 3);
    v31 = v28 & 7;
    if (v31 == 0) {
        v32 = v28;
    } else {
        v33 = 0;
        do {
            v30 = v30 - 8;
            *(uint64_u *)v30 = 0;
            v33 = v33 + 1;
        } while (v31 != v33);
        v32 = v28 - v33;
    }
    if (v28 - 1 >= 7) {
        v34 = 0;
        do {
            v35 = v30 + (v34 << 3);
            *(uint64_u *)(v35 - 8) = 0;
            *(uint64_u *)(v35 - 16) = 0;
            *(uint64_u *)(v35 - 24) = 0;
            *(uint64_u *)(v35 - 32) = 0;
            *(uint64_u *)(v35 - 40) = 0;
            *(uint64_u *)(v35 - 48) = 0;
            *(uint64_u *)(v35 - 56) = 0;
            *(uint64_u *)(v35 - 64) = 0;
            v34 = v34 - 8;
        } while (-v32 != v34);
    }
    free(v29) /* likely */;
    return;
}
