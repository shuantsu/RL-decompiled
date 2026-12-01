/* sub_14065d6c0 @ 0x14065d6c0
 * 453 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065d786 memmove (import)
 *   0x14065d79a sub_1402d7bd0
 *   0x14065d7bc sub_140324c10
 *   0x14065d7cf sub_140565960
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14065d6c0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036db10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14065d6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d6c0_0) == 16, "");

// 0x14065d6c0 sub_14065d6c0 (453 bytes)
// likely: the result (heuristic)
int32_t sub_14065d6c0(struct s_14065d6c0_0 *a1, uint64_t a2, uint128_t a3)
{
    int32_t v1, v16, v17;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7, v8, v14, v18, v20, v21, v22, v23, v24;
    uint32_t v9, v11, v12, v13, v15;
    uint8_t v10;
    int64_t v19;
    uint8_t local_78[16];

    if ((int32_t)a2 < 0) {
        return a2;
    }
    v1 = a1->f0x8_32;
    if ((int32_t)a2 >= v1) {
        return a2;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)(int32_t)a2 * 68;
    v4 = v2 + v3;
    v5 = *(uint64_u *)(v4 + 4);
    v6 = *(uint64_u *)(v4 + 16);
    v7 = *(uint64_u *)(v4 + 28);
    v8 = *(uint64_u *)(v4 + 40);
    v9 = *(uint32_u *)(v4 + 12);
    v10 = *(uint8_t *)(v4 + 64);
    v11 = *(uint32_u *)(v4 + 24);
    v12 = *(uint32_u *)(v4 + 36);
    v13 = *(uint32_u *)(v4 + 48);
    v14 = *(uint64_u *)(v4 + 52);
    v15 = *(uint32_u *)(v4 + 60);
    v16 = ~(uint32_t)a2 + v1;
    if (v16 != 0) {
        memmove(v4, v2 + (int64_t)(int32_t)(a2 + 1) * 68, (int64_t)v16 * 68, v2, v5, v9) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    v17 = (uint32_t)sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 68);
    if ((uint32_t)v17 != a1->f0xc_32) {
        a1->f0xc_32 = v17;
        v18 = a1->f0x0_64;
        if (v18 != 0 || v17 >= 1) {
            a1->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 * 68), 8) /* likely */;
        }
    }
    v19 = sub_140565960(a1, a3, local_78);
    v20 = (int64_t)(int32_t)v19 * 68;
    *(uint8_t *)(v20 + a1->f0x0_64 + 64) = v10;
    v21 = v20 + a1->f0x0_64;
    *(uint64_u *)(v21 + 16) = v6;
    *(uint32_u *)(v21 + 24) = v11;
    v22 = v20 + a1->f0x0_64;
    *(uint64_u *)(v22 + 28) = v7;
    *(uint32_u *)(v22 + 36) = v12;
    v23 = v3 + a1->f0x0_64;
    *(uint64_u *)(v23 + 40) = v8;
    *(uint32_u *)(v23 + 48) = v13;
    v24 = v3 + a1->f0x0_64;
    *(uint64_u *)(v24 + 52) = v14;
    *(uint32_u *)(v24 + 60) = v15;
    return v19;
}
