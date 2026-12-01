/* sub_14012a230 @ 0x14012a230
 * 993 bytes, 30 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012a620, unwind sub_14012a710, unwind sub_14012a800, unwind sub_14012a8b0, unwind sub_14012a8e0, unwind sub_14012a910
 * calls:
 *   0x14012a26d (indirect)
 *   0x14012a27b (indirect)
 *   0x14012a284 sub_14012d600
 *   0x14012a292 (indirect)
 *   0x14012a29e (indirect)
 *   0x14012a2ae (indirect)
 *   0x14012a2bd sub_14012d600
 *   0x14012a2dd sub_140092130
 *   0x14012a2f0 sub_14012d600
 *   0x14012a30d (indirect)
 *   0x14012a351 (indirect)
 *   0x14012a36f class_141fff7e0::class_141fff7e0 (7)
 *   0x14012a37a (indirect)
 *   0x14012a387 (indirect)
 *   0x14012a39f (indirect)
 *   0x14012a3b3 sub_1400a7eb0
 *   0x14012a481 free (import)
 *   0x14012a551 free (import)
 *   0x14012a5d8 free (import)
 *   0x14012a5fb class_141ffeeb0::class_141ffeeb0 (14)
 *   0x14012a60a _CxxThrowException (import)
 * structure: 17 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142218bd8 g_142218bd8 arg
 * interface:
 *   signature: i64@rax sub_14012a230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140129e50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14012a230_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[192];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a230_2) == 233, "");

struct s_14012a230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a230_0) == 24, "");

// 0x14012a230 sub_14012a230 (993 bytes)
// likely: the result (heuristic)
uint64_t sub_14012a230(struct s_14012a230_0 *a1, uint64_t a2, struct s_14012a230_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v11, *v15, *v16, *v21, *v25, *v26, *v31, *v33, *v38;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v12, v13, v14, v17, v18, v19, v20, v22, v23, v24, v27, v28,
        v29, v30, v32, v34, v35, v36, v37;
    uint8_t v8;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_60 = a2;
    VCALL(a1, 15)(a1, local_d8) /* likely */;
    v1 = (void *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
    v2 = sub_14012d600(a1);
    v3 = (void *)VCALL(a3, 19)(a3) /* likely */;
    v4 = VCALL(v3, 8)(v3) /* likely */;
    if (v2 < VCALL(v1, 1)(v1, *(uint32_u *)&local_d8[8], (uint32_t)v4) /* likely */) {
        class_141ffeeb0__ctor_14((struct class_141ffeeb0 *)local_128);
        _CxxThrowException(local_128, &g_142218bd8) /* likely */;
        __trap("ud");
    }
    v5 = (sub_14012d600(a1) + 7) >> 3;
    local_58 = v5;
    local_68 = a4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = sub_140092130(v5) /* likely */;
    }
    local_50 = v6;
    v7 = sub_14012d600(a1);
    v8 = a3->f0xe8_8;
    local_e8 = *(uint128_u *)local_d8;
    v9 = VCALL(a3, 19)(a3) /* likely */;
    VCALL(v1, 6)(v1, local_60, a3->f0x20_64, a3->f0x18_64, v9, &local_e8, v8, local_50, v7) /* likely */;
    a3->f0xe8_8 = 1;
    class_141fff7e0__ctor_7((struct class_141fff7e0 *)&local_c8, local_50, local_58, 0);
    v10 = VCALL(a1, 1)(a1) /* likely */;
    v11 = (void *)VCALL(&a1->f0x10_64, 2)((void *)a1 + 16) /* likely */;
    VCALL(v11, 1)(v11, &local_98, local_60, &local_c8) /* likely */;
    sub_1400a7eb0(&local_98, local_68, v10, 0);
    local_98 = (uint64_t)&g_141fff7e0;
    v12 = local_88;
    v13 = local_80;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_78;
    if (v14 != 0) {
        v16 = v15 + (v14 << 3);
        v17 = v14 & 7;
        if (v17 == 0) {
            v18 = v14;
        } else {
            v19 = 0;
            do {
                v16 = v16 - 8;
                *(uint64_u *)v16 = 0;
                v19 = v19 + 1;
            } while (v17 != v19);
            v18 = v14 - v19;
        }
        if (v14 - 1 >= 7) {
            v20 = 0;
            do {
                v21 = v16 + (v20 << 3);
                *(uint64_u *)(v21 - 8) = 0;
                *(uint64_u *)(v21 - 16) = 0;
                *(uint64_u *)(v21 - 24) = 0;
                *(uint64_u *)(v21 - 32) = 0;
                *(uint64_u *)(v21 - 40) = 0;
                *(uint64_u *)(v21 - 48) = 0;
                *(uint64_u *)(v21 - 56) = 0;
                *(uint64_u *)(v21 - 64) = 0;
                v20 = v20 - 8;
            } while (-v18 != v20);
        }
    }
    free(v15) /* likely */;
    local_c8 = (uint64_t)&g_141fff7e0;
    v22 = local_b8;
    v23 = local_b0;
    v24 = v22 < v23 ? v22 : v23;
    v25 = (void *)local_a8;
    if (v24 != 0) {
        v26 = v25 + (v24 << 3);
        v27 = v24 & 7;
        if (v27 == 0) {
            v28 = v24;
        } else {
            v29 = 0;
            do {
                v26 = v26 - 8;
                *(uint64_u *)v26 = 0;
                v29 = v29 + 1;
            } while (v27 != v29);
            v28 = v24 - v29;
        }
        if (v24 - 1 >= 7) {
            v30 = 0;
            do {
                v31 = v26 + (v30 << 3);
                *(uint64_u *)(v31 - 8) = 0;
                *(uint64_u *)(v31 - 16) = 0;
                *(uint64_u *)(v31 - 24) = 0;
                *(uint64_u *)(v31 - 32) = 0;
                *(uint64_u *)(v31 - 40) = 0;
                *(uint64_u *)(v31 - 48) = 0;
                *(uint64_u *)(v31 - 56) = 0;
                *(uint64_u *)(v31 - 64) = 0;
                v30 = v30 - 8;
            } while (-v28 != v30);
        }
    }
    free(v25) /* likely */;
    v32 = local_58;
    if (v32 == 0) {
        free(local_50) /* likely */;
        return v10;
    }
    v33 = (void *)(local_50 + v32);
    v34 = v32 & 7;
    if (v34 == 0) {
        v35 = v32;
    } else {
        v36 = 0;
        do {
            v33 = v33 - 1;
            *(uint8_t *)v33 = 0;
            v36 = v36 + 1;
        } while (v34 != v36);
        v35 = v32 - v36;
    }
    if (v32 - 1 >= 7) {
        v37 = 0;
        do {
            v38 = v33 + v37;
            *(uint8_t *)(v38 - 1) = 0;
            *(uint8_t *)(v38 - 2) = 0;
            *(uint8_t *)(v38 - 3) = 0;
            *(uint8_t *)(v38 - 4) = 0;
            *(uint8_t *)(v38 - 5) = 0;
            *(uint8_t *)(v38 - 6) = 0;
            *(uint8_t *)(v38 - 7) = 0;
            *(uint8_t *)(v38 - 8) = 0;
            v37 = v37 - 8;
        } while (-v35 != v37);
    }
    free(local_50) /* likely */;
    return v10;
}
